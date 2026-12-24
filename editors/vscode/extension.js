// Honk support for VS Code: diagnostics, definitions, references, hover,
// symbols and call hierarchy from the language server (`honk lsp`; with
// honk.lsp off, diagnostics from `honk check`), formatting with `honk fmt`,
// completion from `honk symbols`, and running programs.
'use strict';

const vscode = require('vscode');
const cp = require('child_process');
const fs = require('fs');
const path = require('path');

let diagnostics;
let client; // the language client, when honk.lsp is on
// project root -> the files that got diagnostics from its last check
const reported = new Map();
// module directory -> parsed `honk symbols` output
const symbolCache = new Map();

const KEYWORDS = ['module', 'import', 'func', 'struct', 'enum', 'interface', 'let', 'mut', 'if', 'else', 'for',
    'break', 'continue', 'return', 'is', 'own', 'go', 'select', 'asm', 'true', 'false', 'nil'];
const TYPES = ['i8', 'i16', 'i32', 'i64', 'u8', 'u16', 'u32', 'u64', 'f32', 'f64', 'bool', 'rune', 'string',
    'error', 'any', 'chan', 'map'];
const BUILTINS = {
    len: 'len(x) i64', append: 'append(mut xs, v)', truncate: 'truncate(mut xs, n)', make: 'make([]T, n) / make(chan T, n)',
    new: 'new(v) *T', clone: 'clone(x) T', take: 'take(mut x) T', unbox: 'unbox(own p) T', substr: 'substr(s, i, j) string',
    concat: 'concat(a, b) string', str: 'str(x) string', str_base: 'str_base(n, base) string', format: 'format("{}", ...) string',
    decode_rune: 'decode_rune(s, i) (rune, i64)', append_rune: 'append_rune(mut s, r)', bytes: 'bytes(s) []u8',
    wrap: 'wrap(own err, msg) error', send: 'send(ch, v)', recv: 'recv(ch) (T, bool)', close: 'close(ch)',
    wrap_add: 'wrap_add(a, b)', wrap_sub: 'wrap_sub(a, b)', wrap_mul: 'wrap_mul(a, b)',
};

function config() {
    return vscode.workspace.getConfiguration('honk');
}

function honkPath() {
    const p = config().get('path') || 'honk';
    const ws = vscode.workspace.workspaceFolders;
    // a relative path (./honk) is the workspace's: the compiler's own tree
    if (p.startsWith('./') && ws && ws.length > 0) {
        return path.join(ws[0].uri.fsPath, p);
    }
    return p;
}

function honkEnv() {
    const env = Object.assign({}, process.env);
    const clang = config().get('clang');
    if (clang) {
        env.HONK_CC = clang;
    }
    const verifier = config().get('verifier');
    if (verifier) {
        const ws = vscode.workspace.workspaceFolders;
        env.HONK_VERIFIER = verifier.startsWith('./') && ws && ws.length > 0 ? path.join(ws[0].uri.fsPath, verifier) : verifier;
    }
    return env;
}

// projectRoot returns the nearest directory at or above dir holding honk.mod.
function projectRoot(dir) {
    let d = dir;
    for (;;) {
        if (fs.existsSync(path.join(d, 'honk.mod'))) {
            return d;
        }
        const up = path.dirname(d);
        if (up === d) {
            return undefined;
        }
        d = up;
    }
}

// ---------- diagnostics ----------

// parse turns honk's "file:line:col: message" lines into diagnostics per
// file (paths are relative to the project root). Lines without a position
// go to fallback.
function parse(text, root, fallback) {
    const byFile = new Map();
    const add = (file, diag) => {
        if (!byFile.has(file)) {
            byFile.set(file, []);
        }
        byFile.get(file).push(diag);
    };
    for (const line of text.split(/\r?\n/)) {
        if (line.trim() === '') {
            continue;
        }
        const m = /^(.*?):(\d+):(\d+): (.*)$/.exec(line);
        if (m && Number(m[2]) > 0) {
            const file = path.resolve(root, m[1]);
            const ln = Number(m[2]) - 1;
            const col = Math.max(Number(m[3]) - 1, 0);
            add(file, new vscode.Diagnostic(wordRange(file, ln, col), m[4], vscode.DiagnosticSeverity.Error));
        } else {
            const msg = m ? m[4] : line;
            add(fallback, new vscode.Diagnostic(new vscode.Range(0, 0, 0, 0), msg, vscode.DiagnosticSeverity.Error));
        }
    }
    return byFile;
}

// wordRange covers the word at line:col of an open document, else one character.
function wordRange(file, line, col) {
    const doc = vscode.workspace.textDocuments.find((d) => d.uri.fsPath === file);
    const pos = new vscode.Position(line, col);
    if (doc) {
        const r = doc.getWordRangeAtPosition(pos);
        if (r) {
            return r;
        }
    }
    return new vscode.Range(pos, pos.translate(0, 1));
}

// check runs honk check on the module holding doc and shows its errors.
function check(doc, explicit) {
    if (doc.languageId !== 'honk' || doc.uri.scheme !== 'file') {
        return;
    }
    const dir = path.dirname(doc.uri.fsPath);
    const root = projectRoot(dir);
    if (!root) {
        diagnostics.set(doc.uri, [new vscode.Diagnostic(new vscode.Range(0, 0, 0, 0),
            'no honk.mod in this directory or above it: not part of a Honk project', vscode.DiagnosticSeverity.Warning)]);
        return;
    }
    cp.execFile(honkPath(), ['check', dir], { cwd: root, env: honkEnv() }, (err, stdout, stderr) => {
        if (err && err.code === 'ENOENT') {
            vscode.window.showErrorMessage(`Honk: cannot run ${honkPath()} (set honk.path)`);
            return;
        }
        for (const f of reported.get(root) || []) {
            diagnostics.delete(vscode.Uri.file(f));
        }
        const byFile = parse(stderr + stdout, root, doc.uri.fsPath);
        for (const [file, list] of byFile) {
            diagnostics.set(vscode.Uri.file(file), list);
        }
        reported.set(root, [...byFile.keys()]);
        if (explicit) {
            const n = [...byFile.values()].reduce((a, l) => a + l.length, 0);
            vscode.window.setStatusBarMessage(n === 0 ? 'Honk: no errors' : `Honk: ${n} error(s)`, 4000);
        }
    });
}

// ---------- formatting ----------

// format pipes the document through honk fmt.
function format(doc) {
    return new Promise((resolve) => {
        const child = cp.execFile(honkPath(), ['fmt'], { env: honkEnv(), maxBuffer: 64 * 1024 * 1024 }, (err, stdout, stderr) => {
            if (err) {
                const msg = (stderr || String(err)).trim().replace(/^<stdin>:/, `${path.basename(doc.uri.fsPath)}:`);
                vscode.window.setStatusBarMessage(`Honk fmt: ${msg}`, 6000);
                resolve([]);
                return;
            }
            if (stdout === doc.getText()) {
                resolve([]);
                return;
            }
            const all = new vscode.Range(doc.positionAt(0), doc.positionAt(doc.getText().length));
            resolve([vscode.TextEdit.replace(all, stdout)]);
        });
        child.stdin.end(doc.getText());
    });
}

// ---------- completion ----------

// parseSymbols reads `honk symbols` output (see check/symbols.hk).
function parseSymbols(text) {
    const s = { mods: new Map(), members: new Map(), fields: new Map(), methods: new Map(), imports: new Map(), locals: [], std: [], deps: [] };
    const list = (map, key) => {
        if (!map.has(key)) {
            map.set(key, []);
        }
        return map.get(key);
    };
    for (const line of text.split(/\r?\n/)) {
        const f = line.split('\t');
        switch (f[0]) {
            case 'this': s.this = f[1]; break;
            case 'mod': s.mods.set(f[1], f[2]); break;
            case 'member': list(s.members, f[1]).push({ kind: f[2], name: f[3], detail: f[4] }); break;
            case 'field': list(s.fields, f[1]).push({ name: f[2], type: f[3] }); break;
            case 'method': list(s.methods, f[1]).push({ name: f[2], detail: f[3] }); break;
            case 'import': list(s.imports, f[1]).push({ name: f[2], path: f[3] }); break;
            case 'local': s.locals.push({ file: f[1], name: f[2], type: f[3], key: f[4], line: Number(f[5]), end: Number(f[6]) }); break;
            case 'stdmod': s.std.push(f[1]); break;
            case 'depmod': s.deps.push({ path: f[1], owner: f[2] }); break;
        }
    }
    return s;
}

// refreshSymbols runs honk symbols on the module of doc.
function refreshSymbols(doc) {
    if (doc.languageId !== 'honk' || doc.uri.scheme !== 'file') {
        return;
    }
    const dir = path.dirname(doc.uri.fsPath);
    const root = projectRoot(dir);
    if (!root) {
        return;
    }
    cp.execFile(honkPath(), ['symbols', dir], { cwd: root, env: honkEnv(), maxBuffer: 64 * 1024 * 1024 }, (err, stdout) => {
        if (!err || stdout) {
            const s = parseSymbols(stdout);
            s.root = root;
            symbolCache.set(dir, s);
        }
    });
}

function item(label, kind, detail) {
    const it = new vscode.CompletionItem(label, kind);
    if (detail) {
        it.detail = detail;
    }
    return it;
}

const K = () => vscode.CompletionItemKind;

function memberItem(m) {
    const kinds = { func: K().Function, type: K().Struct, const: K().Constant, variant: K().EnumMember };
    return item(m.name, kinds[m.kind] || K().Value, m.detail);
}

// typeKeyOf resolves a type as written ("Item", "*geo.Shape", "[]Item") to
// a typekey, through pointers; elem drops one level of [].
function typeKeyOf(s, text, modPath, fileImports, elem) {
    let t = text.trim();
    if (elem) {
        if (!t.startsWith('[]')) {
            return '';
        }
        t = t.slice(2);
    }
    t = t.replace(/^\*+/, '');
    if (!/^[A-Za-z_][\w.]*$/.test(t)) {
        return '';
    }
    const dot = t.indexOf('.');
    if (dot < 0) {
        return `${modPath}.${t}`;
    }
    const name = t.slice(0, dot);
    const imp = fileImports.find((i) => i.name === name);
    let p = imp ? imp.path : '';
    if (!p) {
        for (const [mp, mn] of s.mods) {
            if (mn === name) {
                p = mp;
            }
        }
    }
    return p ? `${p}.${t.slice(dot + 1)}` : '';
}

function provideCompletion(doc, pos) {
    const before = doc.lineAt(pos.line).text.slice(0, pos.character);
    const dir = path.dirname(doc.uri.fsPath);
    const s = symbolCache.get(dir);
    const root = (s && s.root) || projectRoot(dir);

    // import "…"
    const imp = /^\s*import\s+(?:\w+\s+)?"([^"]*)$/.exec(before);
    if (imp) {
        const items = [];
        for (const m of (s && s.std) || []) {
            items.push(item(m, K().Module, 'standard library'));
        }
        for (const d of (s && s.deps) || []) {
            items.push(item(d.path, K().Module, d.owner));
        }
        if (root) {
            for (const d of projectDirs(root)) {
                items.push(item(d, K().Folder, 'project module'));
            }
        }
        return items;
    }

    if (!s) {
        refreshSymbols(doc);
        return basicItems(doc, pos, null);
    }
    const file = path.relative(s.root, doc.uri.fsPath).split(path.sep).join('/');
    const fileImports = s.imports.get(file) || [];
    const modPath = s.this || '';

    // a.b[i].c. — complete members of the chain's last value
    const sel = /([A-Za-z_]\w*(?:\[[^\]]*\])*(?:\.[A-Za-z_]\w*(?:\[[^\]]*\])*)*)\.\w*$/.exec(before);
    if (sel) {
        const parts = sel[1].split('.');
        const head = /^([A-Za-z_]\w*)((?:\[[^\]]*\])*)$/.exec(parts[0]);
        if (!head) {
            return [];
        }
        // a module: its exported declarations
        const im = fileImports.find((i) => i.name === head[1]);
        if (im && parts.length === 1 && !head[2]) {
            return (s.members.get(im.path) || []).map(memberItem);
        }
        // a variable: walk its type through fields and indexes
        const line = pos.line + 1;
        const vars = s.locals.filter((l) => l.file === file && l.name === head[1] && l.line <= line && line <= l.end);
        let typeText = vars.length ? vars[vars.length - 1].type : '';
        if (!typeText) {
            // a type name: its methods (T.m(recv, ...))
            const key = typeKeyOf(s, head[1], modPath, fileImports, false);
            return (s.methods.get(key) || []).map((m) => item(m.name, K().Method, m.detail));
        }
        for (let n = (head[2].match(/\[/g) || []).length; n > 0; n--) {
            typeText = typeText.startsWith('[]') ? typeText.slice(2) : '';
        }
        for (const part of parts.slice(1)) {
            const m = /^([A-Za-z_]\w*)((?:\[[^\]]*\])*)$/.exec(part);
            const key = typeKeyOf(s, typeText, modPath, fileImports, false);
            const fld = (s.fields.get(key) || []).find((f) => f.name === (m && m[1]));
            if (!fld) {
                return [];
            }
            typeText = fld.type;
            const idx = m ? (m[2].match(/\[/g) || []).length : 0;
            for (let n = 0; n < idx; n++) {
                typeText = typeText.startsWith('[]') ? typeText.slice(2) : '';
            }
        }
        const key = typeKeyOf(s, typeText, modPath, fileImports, false);
        const items = (s.fields.get(key) || []).map((f) => item(f.name, K().Field, f.type));
        for (const m of s.methods.get(key) || []) {
            items.push(item(m.name, K().Method, m.detail));
        }
        return items;
    }
    return basicItems(doc, pos, s, file, fileImports, modPath);
}

// basicItems: keywords, types, built-ins, the variables in scope, the
// module's declarations and the imported modules.
function basicItems(doc, pos, s, file, fileImports, modPath) {
    const seen = new Set();
    const items = [];
    const add = (it) => {
        const key = typeof it.label === 'string' ? it.label : it.label.label;
        if (!seen.has(key)) {
            seen.add(key);
            items.push(it);
        }
    };
    if (s) {
        const line = pos.line + 1;
        for (const l of s.locals) {
            if (l.file === file && l.line <= line && line <= l.end) {
                add(item(l.name, K().Variable, l.type));
            }
        }
        for (const i of fileImports) {
            add(item(i.name, K().Module, i.path.replace(/^std\//, '')));
        }
        for (const m of s.members.get(modPath) || []) {
            add(memberItem(m));
        }
    }
    // names declared in the unsaved text above the cursor
    const text = doc.getText(new vscode.Range(new vscode.Position(0, 0), pos));
    const decl = /\blet\s+(?:mut\s+)?([A-Za-z_]\w*(?:\s*,\s*\??[A-Za-z_]\w*)*)|\bfunc\s+(?:\([^)]*\)\s*)?([A-Za-z_]\w*)|[(,]\s*([A-Za-z_]\w*)\s+(?:mut\s+|own\s+)?(?:\.\.\.)?[\[*A-Za-z]/g;
    let m;
    while ((m = decl.exec(text)) !== null) {
        const names = (m[1] || m[2] || m[3] || '').split(',').map((x) => x.trim().replace(/^\?/, ''));
        for (const n of names) {
            if (n && n !== '_') {
                add(item(n, m[2] ? K().Function : K().Variable));
            }
        }
    }
    for (const k of KEYWORDS) {
        add(item(k, K().Keyword));
    }
    for (const t of TYPES) {
        add(item(t, K().TypeParameter, 'built-in type'));
    }
    for (const [b, sig] of Object.entries(BUILTINS)) {
        add(item(b, K().Function, sig));
    }
    return items;
}

// projectDirs lists the project's directories that hold .hk files (import paths).
function projectDirs(root) {
    const out = [];
    const walk = (dir, rel, depth) => {
        if (depth > 6) {
            return;
        }
        let entries;
        try {
            entries = fs.readdirSync(dir, { withFileTypes: true });
        } catch (e) {
            return;
        }
        if (rel && entries.some((e) => e.isFile() && e.name.endsWith('.hk'))) {
            out.push(rel);
        }
        for (const e of entries) {
            if (e.isDirectory() && !e.name.startsWith('.') && e.name !== 'node_modules') {
                if (fs.existsSync(path.join(dir, e.name, 'honk.mod'))) {
                    continue; // another project
                }
                walk(path.join(dir, e.name), rel ? `${rel}/${e.name}` : e.name, depth + 1);
            }
        }
    };
    walk(root, '', 0);
    return out;
}

// ---------- running ----------

// shellCommand quotes the honk command for the terminal's shell.
function shellCommand(args) {
    const exe = honkPath();
    const shell = (vscode.env.shell || '').toLowerCase();
    if (shell.includes('powershell') || shell.includes('pwsh')) {
        return `& "${exe}" ${args}`;
    }
    if (shell.includes('cmd.exe')) {
        return `"${exe}" ${args}`;
    }
    return `"${exe}" ${args}`;
}

// run builds and runs the program whose main module holds the active file
// (or uri), in a terminal.
function run(uri) {
    let file = uri && uri.fsPath;
    if (!file) {
        const ed = vscode.window.activeTextEditor;
        if (!ed || ed.document.languageId !== 'honk') {
            vscode.window.showWarningMessage('Honk: open a .hk file of the program to run');
            return;
        }
        file = ed.document.uri.fsPath;
    }
    const doc = vscode.workspace.textDocuments.find((d) => d.uri.fsPath === file);
    const save = doc && doc.isDirty ? doc.save() : Promise.resolve(true);
    save.then(() => {
        const dir = path.dirname(file);
        let term = vscode.window.terminals.find((t) => t.name === 'Honk');
        if (term) {
            term.dispose();
        }
        term = vscode.window.createTerminal({ name: 'Honk', cwd: dir, env: honkEnv() });
        term.show();
        term.sendText(shellCommand('run .'));
    });
}

// mainLens puts "Run" and "Check" above func main().
const mainLens = {
    provideCodeLenses(doc) {
        const lenses = [];
        for (let i = 0; i < doc.lineCount; i++) {
            if (/^func\s+main\s*\(\s*\)/.test(doc.lineAt(i).text)) {
                const r = new vscode.Range(i, 0, i, 0);
                lenses.push(new vscode.CodeLens(r, { title: '▶ Run', command: 'honk.run', arguments: [doc.uri] }));
                lenses.push(new vscode.CodeLens(r, { title: 'Check', command: 'honk.check' }));
            }
        }
        return lenses;
    },
};

// taskProvider offers honk run, build and check for the active file's module.
const taskProvider = {
    provideTasks() {
        return ['run', 'build', 'check'].map((cmd) => makeTask(cmd));
    },
    resolveTask(task) {
        return task.definition.command ? makeTask(task.definition.command) : undefined;
    },
};

function makeTask(cmd) {
    const exec = new vscode.ShellExecution(honkPath(), [cmd, '.'], { cwd: '${fileDirname}', env: honkEnv() });
    const t = new vscode.Task({ type: 'honk', command: cmd }, vscode.TaskScope.Workspace, cmd, 'honk', exec, ['$honk']);
    if (cmd === 'build') {
        t.group = vscode.TaskGroup.Build;
    }
    return t;
}

// ---------- activation ----------

function activate(context) {
    diagnostics = vscode.languages.createDiagnosticCollection('honk');
    context.subscriptions.push(diagnostics);
    context.subscriptions.push(vscode.languages.registerDocumentFormattingEditProvider('honk', {
        provideDocumentFormattingEdits: format,
    }));
    if (!config().get('lsp')) {
        // the language server completes itself
        context.subscriptions.push(vscode.languages.registerCompletionItemProvider('honk', {
            provideCompletionItems: provideCompletion,
        }, '.', '"'));
    }
    context.subscriptions.push(vscode.languages.registerCodeLensProvider('honk', mainLens));
    context.subscriptions.push(vscode.tasks.registerTaskProvider('honk', taskProvider));
    if (config().get('lsp')) {
        startClient(context);
    }
    const onDoc = (doc) => {
        if (doc.languageId !== 'honk') {
            return;
        }
        if (config().get('checkOnSave') && !client) {
            check(doc, false);
        }
        refreshSymbols(doc);
    };
    context.subscriptions.push(vscode.workspace.onDidSaveTextDocument(onDoc));
    context.subscriptions.push(vscode.workspace.onDidOpenTextDocument(onDoc));
    context.subscriptions.push(vscode.commands.registerCommand('honk.check', () => {
        const ed = vscode.window.activeTextEditor;
        if (ed) {
            check(ed.document, true);
        }
    }));
    context.subscriptions.push(vscode.commands.registerCommand('honk.run', run));
    for (const doc of vscode.workspace.textDocuments) {
        onDoc(doc);
    }
}

// startClient runs `honk lsp` for the .hk files of the workspace; it
// publishes the diagnostics, so the extension's own check stays off.
function startClient(context) {
    const { LanguageClient } = require('vscode-languageclient/node');
    const server = { command: honkPath(), args: ['lsp'], options: { env: honkEnv() } };
    client = new LanguageClient('honk', 'Honk', server, {
        documentSelector: [{ scheme: 'file', language: 'honk' }],
    });
    client.start().catch((err) => {
        vscode.window.showWarningMessage(`honk lsp did not start (${err.message}): falling back to honk check`);
        client = undefined;
    });
    context.subscriptions.push({ dispose: () => client && client.stop() });
}

function deactivate() {
    return client ? client.stop() : undefined;
}

module.exports = { activate, deactivate, parse, parseSymbols, typeKeyOf, projectDirs, _test: { symbolCache, provideCompletion } };

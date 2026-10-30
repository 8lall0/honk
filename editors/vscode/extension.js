// Honk support for VS Code: diagnostics from `honk check`, formatting with
// `honk fmt`, and commands to check and run the current program.
'use strict';

const vscode = require('vscode');
const cp = require('child_process');
const fs = require('fs');
const path = require('path');

let diagnostics;
// project root -> the files that got diagnostics from its last check
const reported = new Map();

function config() {
    return vscode.workspace.getConfiguration('honk');
}

function honkPath() {
    return config().get('path') || 'honk';
}

function honkEnv() {
    const env = Object.assign({}, process.env);
    const clang = config().get('clang');
    if (clang) {
        env.HONK_CC = clang;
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

// run builds and runs the program whose main module holds the active file.
function run() {
    const ed = vscode.window.activeTextEditor;
    if (!ed || ed.document.languageId !== 'honk') {
        vscode.window.showWarningMessage('Honk: open a .hk file of the program to run');
        return;
    }
    const dir = path.dirname(ed.document.uri.fsPath);
    const term = vscode.window.createTerminal({ name: 'Honk', cwd: dir, env: honkEnv() });
    term.show();
    term.sendText(`"${honkPath()}" run .`);
}

function activate(context) {
    diagnostics = vscode.languages.createDiagnosticCollection('honk');
    context.subscriptions.push(diagnostics);
    context.subscriptions.push(vscode.languages.registerDocumentFormattingEditProvider('honk', {
        provideDocumentFormattingEdits: format,
    }));
    context.subscriptions.push(vscode.workspace.onDidSaveTextDocument((doc) => {
        if (config().get('checkOnSave')) {
            check(doc, false);
        }
    }));
    context.subscriptions.push(vscode.workspace.onDidOpenTextDocument((doc) => {
        if (config().get('checkOnSave')) {
            check(doc, false);
        }
    }));
    context.subscriptions.push(vscode.commands.registerCommand('honk.check', () => {
        const ed = vscode.window.activeTextEditor;
        if (ed) {
            check(ed.document, true);
        }
    }));
    context.subscriptions.push(vscode.commands.registerCommand('honk.run', run));
    for (const doc of vscode.workspace.textDocuments) {
        if (config().get('checkOnSave')) {
            check(doc, false);
        }
    }
}

function deactivate() {}

module.exports = { activate, deactivate, parse };

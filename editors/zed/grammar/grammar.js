/**
 * Tree-sitter grammar for Honk (editors/zed): enough structure for
 * highlighting, the outline, brackets and indents. Declarations are parsed
 * (module, import, func with its receiver and parameters, struct, enum,
 * interface, type); bodies and signatures are a permissive sequence of
 * tokens and nested brackets, with calls, method names and fields picked
 * out, so that any program the compiler accepts parses without errors.
 * The compiler (syntax/parser.hk) remains the definition of the language.
 */

const PREC = { token: 0, selector: 2, call: 3 };

module.exports = grammar({
  name: 'honk',

  extras: $ => [/\s/, $.comment],

  word: $ => $.identifier,

  // a function without a body may be followed by another declaration:
  // func there starts a function type or the next declaration (both tried)
  conflicts: $ => [[$.function_declaration]],

  rules: {
    source_file: $ => repeat($._top),

    _top: $ => choice(
      $.module_clause,
      $.import_declaration,
      $.function_declaration,
      $.struct_declaration,
      $.enum_declaration,
      $.interface_declaration,
      $.type_declaration,
      $._top_token,
    ),

    module_clause: $ => seq('module', field('name', $.identifier)),

    import_declaration: $ => seq(
      'import',
      optional(field('alias', $.identifier)),
      field('path', choice($.string, $.raw_string)),
    ),

    // func (r T) Name[T any](params) results from a, b { body }
    function_declaration: $ => prec.dynamic(1, seq(
      'func',
      optional(field('receiver', $.parameter_list)),
      field('name', $.identifier),
      optional(field('type_parameters', $.bracket_group)),
      field('parameters', $.parameter_list),
      repeat($._result),
      optional(field('body', $.block)),
    )),

    // parameters: names, modes, types (function types too)
    parameter_list: $ => seq('(', repeat(choice($._result, $.type_keyword, $.raw_string)), ')'),

    // func(i64) bool as a result or parameter type
    function_type: $ => prec.right(seq('func', $.parameter_list)),

    // results and from clauses: types, &T, &mut T, tuples (no word that
    // starts a declaration: a function without a body ends where one does)
    _result: $ => choice(
      $.function_type,
      $.identifier,
      $.builtin_type,
      $.parameter_list,
      $.bracket_group,
      'mut', 'own', 'map', 'chan',
      '&', '*', '...', '.', ',', ':', '=', '?',
    ),

    struct_declaration: $ => seq(
      'struct',
      field('name', $.identifier),
      optional(field('type_parameters', $.bracket_group)),
      field('body', $.block),
    ),

    enum_declaration: $ => seq(
      'enum',
      field('name', $.identifier),
      optional(field('type_parameters', $.bracket_group)),
      field('body', $.block),
    ),

    interface_declaration: $ => seq(
      'interface',
      field('name', $.identifier),
      optional(field('type_parameters', $.bracket_group)),
      field('body', $.block),
    ),

    type_declaration: $ => seq('type', field('name', $.identifier)),

    block: $ => seq('{', repeat($._token), '}'),
    paren_group: $ => seq('(', repeat($._token), ')'),
    bracket_group: $ => seq('[', repeat($._token), ']'),

    // inside brackets: also struct/enum/interface types and func literals
    // (at the top level those words start declarations only)
    _token: $ => choice(
      $._top_token,
      $.function_literal,
      $.type_keyword,
    ),

    _top_token: $ => choice(
      $.call_expression,
      $.method_call,
      $.field_access,
      $.block,
      $.paren_group,
      $.bracket_group,
      $.builtin_type,
      $.identifier,
      $.number,
      $.string,
      $.raw_string,
      $.rune,
      $.boolean,
      $.nil,
      $.keyword,
      $.operator,
    ),

    function_literal: $ => prec(PREC.call, seq('func', $.parameter_list)),

    call_expression: $ => prec(PREC.call, seq(
      field('function', $.identifier),
      field('arguments', $.paren_group),
    )),

    method_call: $ => prec(PREC.call, seq(
      '.',
      field('method', $.identifier),
      field('arguments', $.paren_group),
    )),

    field_access: $ => prec(PREC.selector, seq('.', field('field', $.identifier))),

    keyword: _ => choice(
      'let', 'mut', 'own', 'if', 'else', 'for', 'break', 'continue', 'return',
      'is', 'go', 'select', 'asm', 'map', 'chan',
    ),

    type_keyword: _ => choice('struct', 'enum', 'interface'),

    boolean: _ => choice('true', 'false'),
    nil: _ => 'nil',

    builtin_type: _ => choice(
      'i8', 'i16', 'i32', 'i64', 'u8', 'u16', 'u32', 'u64',
      'f32', 'f64', 'bool', 'rune', 'string', 'error', 'any',
    ),

    operator: _ => choice(
      '...', '..', '<<=', '>>=', '<<', '>>', '==', '!=', '<=', '>=', '&&', '||',
      '+=', '-=', '*=', '/=', '%=', '&=', '|=', '^=', '++', '--',
      '+', '-', '*', '/', '%', '&', '|', '^', '!', '~', '<', '>', '=',
      '.', ',', ':', '?', ';',
      // anything else (asm bodies hold registers, #, $...)
      token(prec(-1, /[^\s\w"'`(){}\[\]]/)),
    ),

    identifier: _ => /[A-Za-z_][A-Za-z0-9_]*/,

    number: _ => token(choice(
      /0[xX][0-9a-fA-F_]+/,
      /0[bB][01_]+/,
      /0[oO][0-7_]+/,
      /[0-9][0-9_]*(\.[0-9][0-9_]*)?([eE][+-]?[0-9]+)?/,
    )),

    string: $ => seq(
      '"',
      repeat(choice($.escape_sequence, token.immediate(prec(1, /[^"\\\n]+/)))),
      '"',
    ),

    escape_sequence: _ => token.immediate(/\\(x[0-9a-fA-F]{2}|u[0-9a-fA-F]{4}|U[0-9a-fA-F]{8}|[0-7]{3}|.)/),

    raw_string: _ => /`[^`]*`/,

    rune: _ => /'(\\(x[0-9a-fA-F]{2}|u[0-9a-fA-F]{4}|U[0-9a-fA-F]{8}|[0-7]{3}|.)|[^'\\\n])+'/,

    comment: _ => token(choice(
      seq('//', /[^\n]*/),
      seq('/*', /[^*]*\*+([^/*][^*]*\*+)*/, '/'),
    )),
  },
});

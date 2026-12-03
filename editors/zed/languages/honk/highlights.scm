; Honk highlighting (editors/zed/grammar). General rules first, the
; specific ones after them.

(identifier) @variable

; exported names and types are capitalized; ALL_CAPS ones are constants
((identifier) @type
  (#match? @type "^[A-Z]"))
((identifier) @constant
  (#match? @constant "^[A-Z][A-Z0-9_]+$"))

; contextual keywords (match, type, in, from are names elsewhere)
((identifier) @keyword
  (#any-of? @keyword "match" "in" "from" "type"))

(builtin_type) @type.builtin

[
  "module"
  "import"
  "func"
  "struct"
  "enum"
  "interface"
  "type"
  "mut"
  "own"
  "map"
  "chan"
] @keyword

(keyword) @keyword
(type_keyword) @keyword

(module_clause name: (identifier) @variable.special)
(import_declaration alias: (identifier) @variable.special)

(function_declaration name: (identifier) @function)
(struct_declaration name: (identifier) @type)
(enum_declaration name: (identifier) @type)
(interface_declaration name: (identifier) @type)
(type_declaration name: (identifier) @type)

(call_expression function: (identifier) @function)
(method_call method: (identifier) @function)
(field_access field: (identifier) @property)

(number) @number
(boolean) @boolean
(nil) @constant.builtin
(string) @string
(raw_string) @string
(rune) @string.special
(escape_sequence) @string.escape
(comment) @comment

(operator) @operator
["(" ")" "[" "]" "{" "}"] @punctuation.bracket
"." @punctuation.delimiter

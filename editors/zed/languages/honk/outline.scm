(function_declaration
  "func" @context
  receiver: (parameter_list) @context
  name: (identifier) @name) @item

(function_declaration
  !receiver
  "func" @context
  name: (identifier) @name) @item

(struct_declaration "struct" @context name: (identifier) @name) @item
(enum_declaration "enum" @context name: (identifier) @name) @item
(interface_declaration "interface" @context name: (identifier) @name) @item
(type_declaration "type" @context name: (identifier) @name) @item

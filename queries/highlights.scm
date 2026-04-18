["(" ")"] @punctuation.bracket

(comment) @comment
(keyword) @keyword
(parameter) @variable.special
(variable) @variable.special
(dash) @operator
(number) @number

(domain_header
  (name) @module)

(problem_header
  (name) @module)

(requirements_section
  (keyword) @keyword)

(typed_name_group
  (type_name) @type.builtin)

(constant_name) @constant
(object_name) @constant

(predicate_definition
  (predicate_name) @function.builtin)

(function_definition
  (function_name) @function)

(action_definition
  (action_name) @function.method)

(durative_action_definition
  (action_name) @function.method)

(domain_reference_section
  (domain_name) @module)

(symbol_name) @variable
(name) @variable

/// <reference types="tree-sitter-cli/dsl" />

module.exports = grammar({
  name: "pddl",

  extras: ($) => [/\s+/, $.comment],

  word: ($) => $.name,

  conflicts: ($) => [
    [$.types_section, $.typed_name_group],
    [$.constants_section, $.typed_name_group],
    [$.objects_section, $.typed_name_group],
    [$.parameter_list, $.typed_name_group],
    [$.predicate_definition, $.typed_name_group],
    [$.goal_expression, $.effect_expression],
    [$.goal_expression, $.effect_expression, $._definition],
    [$.goal_and_expression, $.effect_and_expression],
    [$.goal_expression, $.negated_atomic_formula],
    [$._definition, $.atomic_formula],
    [$._definition, $.function_call],
    [$._definition, $.precondition_clause],
    [$._definition, $.effect_clause],
  ],

  rules: {
    source_file: ($) => repeat(choice($.comment, $._definition)),

    comment: () => token(seq(";", /.*/)),

    _definition: ($) =>
      choice(
        $.define,
        $.requirements_section,
        $.types_section,
        $.constants_section,
        $.objects_section,
        $.domain_reference_section,
        $.init_section,
        $.goal_section,
        $.predicates_section,
        $.functions_section,
        $.action_definition,
        $.durative_action_definition,
        $.derived_definition,
        $.parameters_clause,
        $.precondition_clause,
        $.effect_clause,
        $.duration_clause,
        $.goal_expression,
        $.effect_expression,
        $.list,
        $.keyword,
        $.variable,
        $.number,
        $.dash,
        $.name,
      ),

    define: ($) =>
      seq(
        "(",
        field("keyword", "define"),
        field("header", choice($.domain_header, $.problem_header)),
        repeat(field("body", $._definition)),
        ")",
      ),

    domain_header: ($) => seq("(", "domain", field("name", $.name), ")"),

    problem_header: ($) => seq("(", "problem", field("name", $.name), ")"),

    requirements_section: ($) =>
      seq(
        "(",
        field("keyword", ":requirements"),
        repeat(field("requirement", $.keyword)),
        ")",
      ),

    types_section: ($) =>
      seq(
        "(",
        field("keyword", ":types"),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.symbol_name)))),
        ")",
      ),

    constants_section: ($) =>
      seq(
        "(",
        field("keyword", ":constants"),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.constant_name)))),
        ")",
      ),

    objects_section: ($) =>
      seq(
        "(",
        field("keyword", ":objects"),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.object_name)))),
        ")",
      ),

    domain_reference_section: ($) =>
      seq(
        "(",
        field("keyword", ":domain"),
        field("name", alias($.name, $.domain_name)),
        ")",
      ),

    init_section: ($) =>
      seq(
        "(",
        field("keyword", ":init"),
        repeat(field("entry", $._definition)),
        ")",
      ),

    goal_section: ($) =>
      seq(
        "(",
        field("keyword", ":goal"),
        field("goal", choice($.empty_list, $.goal_expression)),
        ")",
      ),

    predicates_section: ($) =>
      seq(
        "(",
        field("keyword", ":predicates"),
        repeat(field("predicate", $.predicate_definition)),
        ")",
      ),

    functions_section: ($) =>
      seq(
        "(",
        field("keyword", ":functions"),
        repeat(field("function", $.function_definition)),
        ")",
      ),

    predicate_definition: ($) =>
      seq(
        "(",
        field("name", alias($.name, $.predicate_name)),
        repeat(field("parameter", choice($.typed_name_group, alias($.variable, $.parameter), alias($.name, $.symbol_name)))),
        ")",
      ),

    function_definition: ($) =>
      seq(
        "(",
        field("name", alias($.name, $.function_name)),
        repeat(field("parameter", choice($.typed_name_group, alias($.variable, $.parameter), alias($.name, $.symbol_name)))),
        ")",
        optional(seq(field("separator", $.dash), field("return_type", alias($.name, $.type_name)))),
      ),

    action_definition: ($) =>
      seq(
        "(",
        field("keyword", ":action"),
        field("name", alias($.name, $.action_name)),
        repeat(field("clause", $._action_clause)),
        ")",
      ),

    durative_action_definition: ($) =>
      seq(
        "(",
        field("keyword", ":durative-action"),
        field("name", alias($.name, $.action_name)),
        repeat(field("clause", choice(
          $.parameters_clause,
          $.duration_clause,
          $.precondition_clause,
          $.effect_clause,
          $.list,
          $.keyword,
          $.variable,
          $.number,
          $.dash,
          $.name,
        ))),
        ")",
      ),

    derived_definition: ($) =>
      seq(
        "(",
        field("keyword", ":derived"),
        field("signature", $.predicate_definition),
        field("body", $._definition),
        ")",
      ),

    parameter_list: ($) =>
      seq(
        "(",
        repeat(choice($.typed_name_group, alias($.variable, $.parameter), alias($.name, $.symbol_name))),
        ")",
      ),

    parameters_clause: ($) =>
      seq(
        field("keyword", ":parameters"),
        field("parameters", $.parameter_list),
      ),

    precondition_clause: ($) =>
      seq(
        field("keyword", ":precondition"),
        field("precondition", choice($.empty_list, $.goal_expression)),
      ),

    effect_clause: ($) =>
      seq(
        field("keyword", ":effect"),
        field("effect", choice($.empty_list, $.effect_expression)),
      ),

    duration_clause: ($) =>
      seq(
        field("keyword", ":duration"),
        field("duration", $._definition),
      ),

    _action_clause: ($) =>
      choice(
        $.parameters_clause,
        $.precondition_clause,
        $.effect_clause,
        $.duration_clause,
        $.list,
        $.keyword,
        $.variable,
        $.number,
        $.dash,
        $.name,
      ),

    _typed_entry_item: ($) =>
      choice(
        $.name,
        $.variable,
        $.dash,
        $.number,
      ),

    typed_name_group: ($) =>
      seq(
        repeat1(field("name", choice(alias($.name, $.symbol_name), alias($.variable, $.parameter)))),
        field("separator", $.dash),
        field("type", alias($.name, $.type_name)),
      ),

    empty_list: () => seq("(", ")"),

    goal_expression: ($) =>
      choice(
        $.atomic_formula,
        $.goal_and_expression,
        $.goal_or_expression,
        $.goal_not_expression,
        $.imply_expression,
        $.exists_expression,
        $.forall_goal_expression,
        $.comparison_expression,
      ),

    effect_expression: ($) =>
      choice(
        $.atomic_formula,
        $.effect_and_expression,
        $.negated_atomic_formula,
        $.forall_effect_expression,
        $.when_expression,
        $.assign_effect,
      ),

    goal_and_expression: ($) =>
      seq(
        "(",
        field("operator", "and"),
        repeat(field("argument", $.goal_expression)),
        ")",
      ),

    effect_and_expression: ($) =>
      seq(
        "(",
        field("operator", "and"),
        repeat(field("argument", $.effect_expression)),
        ")",
      ),

    goal_or_expression: ($) =>
      seq(
        "(",
        field("operator", "or"),
        repeat1(field("argument", $.goal_expression)),
        ")",
      ),

    goal_not_expression: ($) =>
      seq(
        "(",
        field("operator", "not"),
        field("argument", $.goal_expression),
        ")",
      ),

    negated_atomic_formula: ($) =>
      seq(
        "(",
        field("operator", "not"),
        field("argument", $.atomic_formula),
        ")",
      ),

    imply_expression: ($) =>
      seq(
        "(",
        field("operator", "imply"),
        field("left", $.goal_expression),
        field("right", $.goal_expression),
        ")",
      ),

    exists_expression: ($) =>
      seq(
        "(",
        field("operator", "exists"),
        field("parameters", $.parameter_list),
        field("body", $.goal_expression),
        ")",
      ),

    forall_goal_expression: ($) =>
      seq(
        "(",
        field("operator", "forall"),
        field("parameters", $.parameter_list),
        field("body", $.goal_expression),
        ")",
      ),

    forall_effect_expression: ($) =>
      seq(
        "(",
        field("operator", "forall"),
        field("parameters", $.parameter_list),
        field("body", $.effect_expression),
        ")",
      ),

    when_expression: ($) =>
      seq(
        "(",
        field("operator", "when"),
        field("condition", $.goal_expression),
        field("effect", $.effect_expression),
        ")",
      ),

    comparison_expression: ($) =>
      seq(
        "(",
        field("operator", choice(">", "<", "=", ">=", "<=")),
        field("left", $.arithmetic_expression),
        field("right", $.arithmetic_expression),
        ")",
      ),

    assign_effect: ($) =>
      seq(
        "(",
        field("operator", choice("assign", "increase", "decrease", "scale-up", "scale-down")),
        field("target", $.function_call),
        field("value", $.arithmetic_expression),
        ")",
      ),

    arithmetic_expression: ($) =>
      choice(
        $.number,
        $.variable,
        $.function_call,
        $.name,
        $.list,
      ),

    atomic_formula: ($) =>
      seq(
        "(",
        field("name", alias($.name, $.predicate_name)),
        repeat(field("argument", choice(alias($.name, $.symbol_name), alias($.variable, $.parameter), $.number))),
        ")",
      ),

    function_call: ($) =>
      seq(
        "(",
        field("name", alias($.name, $.function_name)),
        repeat(field("argument", choice(alias($.name, $.symbol_name), alias($.variable, $.parameter), $.number))),
        ")",
      ),

    list: ($) =>
      seq(
        "(",
        repeat($._definition),
        ")",
      ),

    keyword: () => /:[A-Za-z][A-Za-z0-9_-]*/,
    variable: () => /\?[A-Za-z][A-Za-z0-9_-]*/,
    number: () => /-?[0-9]+(\.[0-9]+)?/,
    dash: () => "-",
    name: () => /[A-Za-z_][A-Za-z0-9_-]*/,
  },
});

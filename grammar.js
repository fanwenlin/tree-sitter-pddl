/// <reference types="tree-sitter-cli/dsl" />

function ci(text) {
  const pattern = text
    .split("")
    .map((char) => {
      if (/[A-Za-z]/.test(char)) {
        return `[${char.toLowerCase()}${char.toUpperCase()}]`;
      }
      return char.replace(/[.*+?^${}()|[\]\\]/g, "\\$&");
    })
    .join("");
  return new RegExp(pattern);
}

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
    [$.timed_initial_literal, $._predicate_identifier],
    [$._definition, $._predicate_identifier],
    [$.goal_and_expression, $.effect_and_expression],
    [$.goal_and_expression, $.effect_and_expression, $.durative_condition_and_expression, $.constraint_and_expression],
    [$.goal_and_expression, $.durative_condition_and_expression, $.constraint_and_expression],
    [$.goal_and_expression, $.durative_condition_and_expression],
    [$.at_end_constraint, $.time_specifier],
    [$.arithmetic_expression, $.simple_duration_constraint],
    [$.arithmetic_expression, $.init_assignment],
    [$.goal_expression, $.negated_atomic_formula],
    [$._definition, $.function_call],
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
        $.constraints_section,
        $.metric_section,
        $.predicates_section,
        $.functions_section,
        $.action_definition,
        $.durative_action_definition,
        $.derived_definition,
        $.parameters_clause,
        $.precondition_clause,
        $.condition_clause,
        $.effect_clause,
        $.duration_clause,
        $.init_assignment,
        $.timed_initial_literal,
        $.constraint_expression,
        $.durative_condition_expression,
        $.goal_expression,
        $.effect_expression,
        $.duration_constraint,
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
        field("keyword", ci("define")),
        field("header", choice($.domain_header, $.problem_header)),
        repeat(field("body", $._definition)),
        ")",
      ),

    domain_header: ($) => seq("(", ci("domain"), field("name", $.name), ")"),

    problem_header: ($) => seq("(", ci("problem"), field("name", $.name), ")"),

    requirements_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":requirements")),
        repeat(field("requirement", $.keyword)),
        ")",
      ),

    types_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":types")),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.symbol_name)))),
        ")",
      ),

    constants_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":constants")),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.constant_name)))),
        ")",
      ),

    objects_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":objects")),
        repeat(field("entry", choice($.typed_name_group, alias($.name, $.object_name)))),
        ")",
      ),

    domain_reference_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":domain")),
        field("name", alias($.name, $.domain_name)),
        ")",
      ),

    init_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":init")),
        repeat(field("entry", choice($.init_assignment, $.timed_initial_literal, $.goal_expression, $.effect_expression, $.list))),
        ")",
      ),

    goal_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":goal")),
        field("goal", choice($.empty_list, $.goal_expression)),
        ")",
      ),

    predicates_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":predicates")),
        repeat(field("predicate", $.predicate_definition)),
        ")",
      ),

    functions_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":functions")),
        repeat(field("function", $.function_definition)),
        ")",
      ),

    constraints_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":constraints")),
        field("constraint", choice($.empty_list, $.constraint_expression)),
        ")",
      ),

    metric_section: ($) =>
      seq(
        "(",
        field("keyword", ci(":metric")),
        field("optimization", $.optimization),
        field("expression", $.metric_expression),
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
        field("keyword", ci(":action")),
        field("name", alias($.name, $.action_name)),
        repeat(field("clause", $._action_clause)),
        ")",
      ),

    durative_action_definition: ($) =>
      seq(
        "(",
        field("keyword", ci(":durative-action")),
        field("name", alias($.name, $.action_name)),
        repeat(field("clause", choice(
          $.parameters_clause,
          $.duration_clause,
          $.condition_clause,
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
        field("keyword", ci(":derived")),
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
        field("keyword", ci(":parameters")),
        field("parameters", $.parameter_list),
      ),

    precondition_clause: ($) =>
      seq(
        field("keyword", ci(":precondition")),
        field("precondition", choice($.empty_list, $.goal_expression)),
      ),

    effect_clause: ($) =>
      seq(
        field("keyword", ci(":effect")),
        field("effect", choice($.empty_list, $.effect_expression)),
      ),

    duration_clause: ($) =>
      seq(
        field("keyword", ci(":duration")),
        field("duration", choice($.empty_list, $.duration_constraint)),
      ),

    condition_clause: ($) =>
      seq(
        field("keyword", ci(":condition")),
        field("condition", choice($.empty_list, $.durative_condition_expression)),
      ),

    _action_clause: ($) =>
      choice(
        $.parameters_clause,
        $.precondition_clause,
        $.condition_clause,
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
        field("type", $._type_reference),
      ),

    _type_reference: ($) => choice(alias($.name, $.type_name), $.either_type),

    either_type: ($) =>
      seq(
        "(",
        field("operator", ci("either")),
        repeat1(field("type", alias($.name, $.type_name))),
        ")",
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
        $.preference_goal_expression,
      ),

    effect_expression: ($) =>
      choice(
        $.timed_effect_expression,
        $.atomic_formula,
        $.effect_and_expression,
        $.negated_atomic_formula,
        $.forall_effect_expression,
        $.durative_when_effect,
        $.when_expression,
        $.assign_effect,
      ),

    goal_and_expression: ($) =>
      seq(
        "(",
        field("operator", ci("and")),
        repeat(field("argument", $.goal_expression)),
        ")",
      ),

    effect_and_expression: ($) =>
      seq(
        "(",
        field("operator", ci("and")),
        repeat(field("argument", $.effect_expression)),
        ")",
      ),

    goal_or_expression: ($) =>
      seq(
        "(",
        field("operator", ci("or")),
        repeat1(field("argument", $.goal_expression)),
        ")",
      ),

    goal_not_expression: ($) =>
      seq(
        "(",
        field("operator", ci("not")),
        field("argument", $.goal_expression),
        ")",
      ),

    negated_atomic_formula: ($) =>
      seq(
        "(",
        field("operator", ci("not")),
        field("argument", $.atomic_formula),
        ")",
      ),

    imply_expression: ($) =>
      seq(
        "(",
        field("operator", ci("imply")),
        field("left", $.goal_expression),
        field("right", $.goal_expression),
        ")",
      ),

    exists_expression: ($) =>
      seq(
        "(",
        field("operator", ci("exists")),
        field("parameters", $.parameter_list),
        field("body", $.goal_expression),
        ")",
      ),

    forall_goal_expression: ($) =>
      seq(
        "(",
        field("operator", ci("forall")),
        field("parameters", $.parameter_list),
        field("body", $.goal_expression),
        ")",
      ),

    forall_effect_expression: ($) =>
      seq(
        "(",
        field("operator", ci("forall")),
        field("parameters", $.parameter_list),
        field("body", $.effect_expression),
        ")",
      ),

    when_expression: ($) =>
      seq(
        "(",
        field("operator", ci("when")),
        field("condition", $.goal_expression),
        field("effect", $.effect_expression),
        ")",
      ),

    durative_when_effect: ($) =>
      seq(
        "(",
        field("operator", ci("when")),
        field("condition", $.durative_condition_expression),
        field("effect", $.effect_expression),
        ")",
      ),

    preference_goal_expression: ($) =>
      seq(
        "(",
        field("operator", ci("preference")),
        optional(field("name", $.name)),
        field("body", $.goal_expression),
        ")",
      ),

    durative_condition_expression: ($) =>
      choice(
        $.timed_goal_expression,
        $.over_all_expression,
        $.durative_condition_and_expression,
        $.forall_durative_condition_expression,
        $.preference_timed_goal_expression,
      ),

    durative_condition_and_expression: ($) =>
      seq(
        "(",
        field("operator", ci("and")),
        repeat(field("argument", $.durative_condition_expression)),
        ")",
      ),

    timed_goal_expression: ($) =>
      seq(
        "(",
        field("operator", ci("at")),
        field("time", $.time_specifier),
        field("goal", $.goal_expression),
        ")",
      ),

    over_all_expression: ($) =>
      seq(
        "(",
        field("operator", ci("over")),
        field("interval", ci("all")),
        field("goal", $.goal_expression),
        ")",
      ),

    forall_durative_condition_expression: ($) =>
      seq(
        "(",
        field("operator", ci("forall")),
        field("parameters", $.parameter_list),
        field("body", $.durative_condition_expression),
        ")",
      ),

    preference_timed_goal_expression: ($) =>
      seq(
        "(",
        field("operator", ci("preference")),
        optional(field("name", $.name)),
        field("body", $.durative_condition_expression),
        ")",
      ),

    timed_effect_expression: ($) =>
      seq(
        "(",
        field("operator", ci("at")),
        field("time", $.time_specifier),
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
        field("operator", choice(ci("assign"), ci("increase"), ci("decrease"), ci("scale-up"), ci("scale-down"))),
        field("target", $.function_call),
        field("value", $.arithmetic_expression),
        ")",
      ),

    arithmetic_expression: ($) =>
      choice(
        $.number,
        $.variable,
        $.duration_variable,
        $.arithmetic_operation,
        $.unary_minus_expression,
        $.function_call,
        $.name,
        $.list,
      ),

    arithmetic_operation: ($) =>
      seq(
        "(",
        field("operator", choice("+", "-", "*", "/")),
        field("left", $.arithmetic_expression),
        field("right", $.arithmetic_expression),
        repeat(field("extra", $.arithmetic_expression)),
        ")",
      ),

    unary_minus_expression: ($) =>
      prec(
        1,
        seq(
          "(",
          field("operator", "-"),
          field("value", $.arithmetic_expression),
          ")",
        ),
      ),

    duration_constraint: ($) =>
      choice(
        $.simple_duration_constraint,
        $.duration_and_expression,
        $.timed_duration_constraint,
      ),

    duration_and_expression: ($) =>
      seq(
        "(",
        field("operator", ci("and")),
        repeat1(field("constraint", $.simple_duration_constraint)),
        ")",
      ),

    simple_duration_constraint: ($) =>
      seq(
        "(",
        field("operator", choice("<=", ">=", "=")),
        field("left", $.duration_variable),
        field("right", $.arithmetic_expression),
        ")",
      ),

    timed_duration_constraint: ($) =>
      seq(
        "(",
        field("operator", ci("at")),
        field("time", $.time_specifier),
        field("constraint", $.simple_duration_constraint),
        ")",
      ),

    constraint_expression: ($) =>
      choice(
        $.constraint_and_expression,
        $.forall_constraint,
        $.preference_constraint,
        $.at_end_constraint,
        $.always_constraint,
        $.sometime_constraint,
        $.within_constraint,
        $.at_most_once_constraint,
        $.sometime_after_constraint,
        $.sometime_before_constraint,
        $.always_within_constraint,
        $.hold_during_constraint,
        $.hold_after_constraint,
      ),

    constraint_and_expression: ($) =>
      seq(
        "(",
        field("operator", ci("and")),
        repeat(field("argument", $.constraint_expression)),
        ")",
      ),

    forall_constraint: ($) =>
      seq(
        "(",
        field("operator", ci("forall")),
        field("parameters", $.parameter_list),
        field("body", $.constraint_expression),
        ")",
      ),

    preference_constraint: ($) =>
      seq(
        "(",
        field("operator", ci("preference")),
        optional(field("name", $.name)),
        field("body", $.constraint_expression),
        ")",
      ),

    at_end_constraint: ($) =>
      seq("(", field("operator", ci("at")), field("time", ci("end")), field("goal", $.goal_expression), ")"),

    always_constraint: ($) =>
      seq("(", field("operator", ci("always")), field("goal", $.goal_expression), ")"),

    sometime_constraint: ($) =>
      seq("(", field("operator", ci("sometime")), field("goal", $.goal_expression), ")"),

    within_constraint: ($) =>
      seq("(", field("operator", ci("within")), field("deadline", $.number), field("goal", $.goal_expression), ")"),

    at_most_once_constraint: ($) =>
      seq("(", field("operator", ci("at-most-once")), field("goal", $.goal_expression), ")"),

    sometime_after_constraint: ($) =>
      seq("(", field("operator", ci("sometime-after")), field("before", $.goal_expression), field("after", $.goal_expression), ")"),

    sometime_before_constraint: ($) =>
      seq("(", field("operator", ci("sometime-before")), field("before", $.goal_expression), field("after", $.goal_expression), ")"),

    always_within_constraint: ($) =>
      seq("(", field("operator", ci("always-within")), field("deadline", $.number), field("before", $.goal_expression), field("after", $.goal_expression), ")"),

    hold_during_constraint: ($) =>
      seq("(", field("operator", ci("hold-during")), field("start", $.number), field("end", $.number), field("goal", $.goal_expression), ")"),

    hold_after_constraint: ($) =>
      seq("(", field("operator", ci("hold-after")), field("deadline", $.number), field("goal", $.goal_expression), ")"),

    init_assignment: ($) =>
      seq(
        "(",
        field("operator", "="),
        field("target", $.function_call),
        field("value", $.arithmetic_expression),
        ")",
      ),

    timed_initial_literal: ($) =>
      seq(
        "(",
        field("operator", ci("at")),
        field("time", $.number),
        field("literal", choice($.goal_expression, $.negated_atomic_formula)),
        ")",
      ),

    metric_expression: ($) =>
      choice(
        $.metric_operation,
        $.metric_unary_minus_expression,
        $.number,
        $.function_call,
        $.total_time,
        $.violated_preference,
        alias($.name, $.function_name),
      ),

    metric_operation: ($) =>
      seq(
        "(",
        field("operator", choice("+", "-", "*", "/")),
        repeat1(field("argument", $.metric_expression)),
        ")",
      ),

    metric_unary_minus_expression: ($) =>
      prec(
        1,
        seq(
          "(",
          field("operator", "-"),
          field("value", $.metric_expression),
          ")",
        ),
      ),

    total_time: () => ci("total-time"),

    violated_preference: ($) =>
      seq(
        "(",
        field("operator", ci("is-violated")),
        field("name", $.name),
        ")",
      ),

    atomic_formula: ($) =>
      seq(
        "(",
        field("name", $._predicate_identifier),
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

    _predicate_identifier: ($) =>
      choice(
        alias($.name, $.predicate_name),
        alias(ci("at"), $.predicate_name),
      ),

    optimization: () => choice(ci("minimize"), ci("maximize")),
    time_specifier: () => choice(ci("start"), ci("end")),
    duration_variable: () => /\?[dD][uU][rR][aA][tT][iI][oO][nN]/,
    keyword: () => /:[A-Za-z][A-Za-z0-9_-]*/,
    variable: () => /\?[A-Za-z][A-Za-z0-9_-]*/,
    number: () => /-?[0-9]+(\.[0-9]+)?/,
    dash: () => "-",
    name: () => /[A-Za-z_][A-Za-z0-9_-]*/,
  },
});

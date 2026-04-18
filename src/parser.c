#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 202
#define LARGE_STATE_COUNT 4
#define SYMBOL_COUNT 70
#define ALIAS_COUNT 9
#define TOKEN_COUNT 28
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 19
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 49

enum ts_symbol_identifiers {
  sym_name = 1,
  sym_comment = 2,
  anon_sym_LPAREN = 3,
  anon_sym_define = 4,
  anon_sym_RPAREN = 5,
  anon_sym_domain = 6,
  anon_sym_problem = 7,
  anon_sym_COLONrequirements = 8,
  anon_sym_COLONtypes = 9,
  anon_sym_COLONconstants = 10,
  anon_sym_COLONobjects = 11,
  anon_sym_COLONdomain = 12,
  anon_sym_COLONinit = 13,
  anon_sym_COLONgoal = 14,
  anon_sym_COLONpredicates = 15,
  anon_sym_COLONfunctions = 16,
  anon_sym_COLONaction = 17,
  anon_sym_COLONdurative_DASHaction = 18,
  anon_sym_COLONderived = 19,
  anon_sym_COLONparameters = 20,
  anon_sym_COLONprecondition = 21,
  anon_sym_COLONeffect = 22,
  anon_sym_COLONduration = 23,
  sym_keyword = 24,
  sym_variable = 25,
  sym_number = 26,
  sym_dash = 27,
  sym_source_file = 28,
  sym__definition = 29,
  sym_define = 30,
  sym_domain_header = 31,
  sym_problem_header = 32,
  sym_requirements_section = 33,
  sym_types_section = 34,
  sym_constants_section = 35,
  sym_objects_section = 36,
  sym_domain_reference_section = 37,
  sym_init_section = 38,
  sym_goal_section = 39,
  sym_predicates_section = 40,
  sym_functions_section = 41,
  sym_predicate_definition = 42,
  sym_function_definition = 43,
  sym_action_definition = 44,
  sym_durative_action_definition = 45,
  sym_derived_definition = 46,
  sym_parameter_list = 47,
  sym_parameters_clause = 48,
  sym_precondition_clause = 49,
  sym_effect_clause = 50,
  sym_duration_clause = 51,
  sym__action_clause = 52,
  sym_typed_name_group = 53,
  sym_list = 54,
  aux_sym_source_file_repeat1 = 55,
  aux_sym_define_repeat1 = 56,
  aux_sym_requirements_section_repeat1 = 57,
  aux_sym_types_section_repeat1 = 58,
  aux_sym_constants_section_repeat1 = 59,
  aux_sym_objects_section_repeat1 = 60,
  aux_sym_init_section_repeat1 = 61,
  aux_sym_predicates_section_repeat1 = 62,
  aux_sym_functions_section_repeat1 = 63,
  aux_sym_predicate_definition_repeat1 = 64,
  aux_sym_action_definition_repeat1 = 65,
  aux_sym_durative_action_definition_repeat1 = 66,
  aux_sym_parameter_list_repeat1 = 67,
  aux_sym_typed_name_group_repeat1 = 68,
  aux_sym_list_repeat1 = 69,
  alias_sym_action_name = 70,
  alias_sym_constant_name = 71,
  alias_sym_domain_name = 72,
  alias_sym_function_name = 73,
  alias_sym_object_name = 74,
  alias_sym_parameter = 75,
  alias_sym_predicate_name = 76,
  alias_sym_symbol_name = 77,
  alias_sym_type_name = 78,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_name] = "name",
  [sym_comment] = "comment",
  [anon_sym_LPAREN] = "(",
  [anon_sym_define] = "define",
  [anon_sym_RPAREN] = ")",
  [anon_sym_domain] = "domain",
  [anon_sym_problem] = "problem",
  [anon_sym_COLONrequirements] = ":requirements",
  [anon_sym_COLONtypes] = ":types",
  [anon_sym_COLONconstants] = ":constants",
  [anon_sym_COLONobjects] = ":objects",
  [anon_sym_COLONdomain] = ":domain",
  [anon_sym_COLONinit] = ":init",
  [anon_sym_COLONgoal] = ":goal",
  [anon_sym_COLONpredicates] = ":predicates",
  [anon_sym_COLONfunctions] = ":functions",
  [anon_sym_COLONaction] = ":action",
  [anon_sym_COLONdurative_DASHaction] = ":durative-action",
  [anon_sym_COLONderived] = ":derived",
  [anon_sym_COLONparameters] = ":parameters",
  [anon_sym_COLONprecondition] = ":precondition",
  [anon_sym_COLONeffect] = ":effect",
  [anon_sym_COLONduration] = ":duration",
  [sym_keyword] = "keyword",
  [sym_variable] = "variable",
  [sym_number] = "number",
  [sym_dash] = "dash",
  [sym_source_file] = "source_file",
  [sym__definition] = "_definition",
  [sym_define] = "define",
  [sym_domain_header] = "domain_header",
  [sym_problem_header] = "problem_header",
  [sym_requirements_section] = "requirements_section",
  [sym_types_section] = "types_section",
  [sym_constants_section] = "constants_section",
  [sym_objects_section] = "objects_section",
  [sym_domain_reference_section] = "domain_reference_section",
  [sym_init_section] = "init_section",
  [sym_goal_section] = "goal_section",
  [sym_predicates_section] = "predicates_section",
  [sym_functions_section] = "functions_section",
  [sym_predicate_definition] = "predicate_definition",
  [sym_function_definition] = "function_definition",
  [sym_action_definition] = "action_definition",
  [sym_durative_action_definition] = "durative_action_definition",
  [sym_derived_definition] = "derived_definition",
  [sym_parameter_list] = "parameter_list",
  [sym_parameters_clause] = "parameters_clause",
  [sym_precondition_clause] = "precondition_clause",
  [sym_effect_clause] = "effect_clause",
  [sym_duration_clause] = "duration_clause",
  [sym__action_clause] = "_action_clause",
  [sym_typed_name_group] = "typed_name_group",
  [sym_list] = "list",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_define_repeat1] = "define_repeat1",
  [aux_sym_requirements_section_repeat1] = "requirements_section_repeat1",
  [aux_sym_types_section_repeat1] = "types_section_repeat1",
  [aux_sym_constants_section_repeat1] = "constants_section_repeat1",
  [aux_sym_objects_section_repeat1] = "objects_section_repeat1",
  [aux_sym_init_section_repeat1] = "init_section_repeat1",
  [aux_sym_predicates_section_repeat1] = "predicates_section_repeat1",
  [aux_sym_functions_section_repeat1] = "functions_section_repeat1",
  [aux_sym_predicate_definition_repeat1] = "predicate_definition_repeat1",
  [aux_sym_action_definition_repeat1] = "action_definition_repeat1",
  [aux_sym_durative_action_definition_repeat1] = "durative_action_definition_repeat1",
  [aux_sym_parameter_list_repeat1] = "parameter_list_repeat1",
  [aux_sym_typed_name_group_repeat1] = "typed_name_group_repeat1",
  [aux_sym_list_repeat1] = "list_repeat1",
  [alias_sym_action_name] = "action_name",
  [alias_sym_constant_name] = "constant_name",
  [alias_sym_domain_name] = "domain_name",
  [alias_sym_function_name] = "function_name",
  [alias_sym_object_name] = "object_name",
  [alias_sym_parameter] = "parameter",
  [alias_sym_predicate_name] = "predicate_name",
  [alias_sym_symbol_name] = "symbol_name",
  [alias_sym_type_name] = "type_name",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_name] = sym_name,
  [sym_comment] = sym_comment,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_define] = anon_sym_define,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_domain] = anon_sym_domain,
  [anon_sym_problem] = anon_sym_problem,
  [anon_sym_COLONrequirements] = anon_sym_COLONrequirements,
  [anon_sym_COLONtypes] = anon_sym_COLONtypes,
  [anon_sym_COLONconstants] = anon_sym_COLONconstants,
  [anon_sym_COLONobjects] = anon_sym_COLONobjects,
  [anon_sym_COLONdomain] = anon_sym_COLONdomain,
  [anon_sym_COLONinit] = anon_sym_COLONinit,
  [anon_sym_COLONgoal] = anon_sym_COLONgoal,
  [anon_sym_COLONpredicates] = anon_sym_COLONpredicates,
  [anon_sym_COLONfunctions] = anon_sym_COLONfunctions,
  [anon_sym_COLONaction] = anon_sym_COLONaction,
  [anon_sym_COLONdurative_DASHaction] = anon_sym_COLONdurative_DASHaction,
  [anon_sym_COLONderived] = anon_sym_COLONderived,
  [anon_sym_COLONparameters] = anon_sym_COLONparameters,
  [anon_sym_COLONprecondition] = anon_sym_COLONprecondition,
  [anon_sym_COLONeffect] = anon_sym_COLONeffect,
  [anon_sym_COLONduration] = anon_sym_COLONduration,
  [sym_keyword] = sym_keyword,
  [sym_variable] = sym_variable,
  [sym_number] = sym_number,
  [sym_dash] = sym_dash,
  [sym_source_file] = sym_source_file,
  [sym__definition] = sym__definition,
  [sym_define] = sym_define,
  [sym_domain_header] = sym_domain_header,
  [sym_problem_header] = sym_problem_header,
  [sym_requirements_section] = sym_requirements_section,
  [sym_types_section] = sym_types_section,
  [sym_constants_section] = sym_constants_section,
  [sym_objects_section] = sym_objects_section,
  [sym_domain_reference_section] = sym_domain_reference_section,
  [sym_init_section] = sym_init_section,
  [sym_goal_section] = sym_goal_section,
  [sym_predicates_section] = sym_predicates_section,
  [sym_functions_section] = sym_functions_section,
  [sym_predicate_definition] = sym_predicate_definition,
  [sym_function_definition] = sym_function_definition,
  [sym_action_definition] = sym_action_definition,
  [sym_durative_action_definition] = sym_durative_action_definition,
  [sym_derived_definition] = sym_derived_definition,
  [sym_parameter_list] = sym_parameter_list,
  [sym_parameters_clause] = sym_parameters_clause,
  [sym_precondition_clause] = sym_precondition_clause,
  [sym_effect_clause] = sym_effect_clause,
  [sym_duration_clause] = sym_duration_clause,
  [sym__action_clause] = sym__action_clause,
  [sym_typed_name_group] = sym_typed_name_group,
  [sym_list] = sym_list,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_define_repeat1] = aux_sym_define_repeat1,
  [aux_sym_requirements_section_repeat1] = aux_sym_requirements_section_repeat1,
  [aux_sym_types_section_repeat1] = aux_sym_types_section_repeat1,
  [aux_sym_constants_section_repeat1] = aux_sym_constants_section_repeat1,
  [aux_sym_objects_section_repeat1] = aux_sym_objects_section_repeat1,
  [aux_sym_init_section_repeat1] = aux_sym_init_section_repeat1,
  [aux_sym_predicates_section_repeat1] = aux_sym_predicates_section_repeat1,
  [aux_sym_functions_section_repeat1] = aux_sym_functions_section_repeat1,
  [aux_sym_predicate_definition_repeat1] = aux_sym_predicate_definition_repeat1,
  [aux_sym_action_definition_repeat1] = aux_sym_action_definition_repeat1,
  [aux_sym_durative_action_definition_repeat1] = aux_sym_durative_action_definition_repeat1,
  [aux_sym_parameter_list_repeat1] = aux_sym_parameter_list_repeat1,
  [aux_sym_typed_name_group_repeat1] = aux_sym_typed_name_group_repeat1,
  [aux_sym_list_repeat1] = aux_sym_list_repeat1,
  [alias_sym_action_name] = alias_sym_action_name,
  [alias_sym_constant_name] = alias_sym_constant_name,
  [alias_sym_domain_name] = alias_sym_domain_name,
  [alias_sym_function_name] = alias_sym_function_name,
  [alias_sym_object_name] = alias_sym_object_name,
  [alias_sym_parameter] = alias_sym_parameter,
  [alias_sym_predicate_name] = alias_sym_predicate_name,
  [alias_sym_symbol_name] = alias_sym_symbol_name,
  [alias_sym_type_name] = alias_sym_type_name,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_name] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_define] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_domain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_problem] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONrequirements] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONtypes] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONconstants] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONobjects] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONdomain] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONinit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONgoal] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONpredicates] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONfunctions] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONaction] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONdurative_DASHaction] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONderived] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONparameters] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONprecondition] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONeffect] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLONduration] = {
    .visible = true,
    .named = false,
  },
  [sym_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_dash] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__definition] = {
    .visible = false,
    .named = true,
  },
  [sym_define] = {
    .visible = true,
    .named = true,
  },
  [sym_domain_header] = {
    .visible = true,
    .named = true,
  },
  [sym_problem_header] = {
    .visible = true,
    .named = true,
  },
  [sym_requirements_section] = {
    .visible = true,
    .named = true,
  },
  [sym_types_section] = {
    .visible = true,
    .named = true,
  },
  [sym_constants_section] = {
    .visible = true,
    .named = true,
  },
  [sym_objects_section] = {
    .visible = true,
    .named = true,
  },
  [sym_domain_reference_section] = {
    .visible = true,
    .named = true,
  },
  [sym_init_section] = {
    .visible = true,
    .named = true,
  },
  [sym_goal_section] = {
    .visible = true,
    .named = true,
  },
  [sym_predicates_section] = {
    .visible = true,
    .named = true,
  },
  [sym_functions_section] = {
    .visible = true,
    .named = true,
  },
  [sym_predicate_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_function_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_action_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_durative_action_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_derived_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym_parameters_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_precondition_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_effect_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_duration_clause] = {
    .visible = true,
    .named = true,
  },
  [sym__action_clause] = {
    .visible = false,
    .named = true,
  },
  [sym_typed_name_group] = {
    .visible = true,
    .named = true,
  },
  [sym_list] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_define_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_requirements_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_types_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_constants_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_objects_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_init_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_predicates_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_functions_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_predicate_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_action_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_durative_action_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_typed_name_group_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_action_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_constant_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_domain_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_function_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_object_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_parameter] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_predicate_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_symbol_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_type_name] = {
    .visible = true,
    .named = true,
  },
};

enum ts_field_identifiers {
  field_body = 1,
  field_clause = 2,
  field_duration = 3,
  field_effect = 4,
  field_entry = 5,
  field_function = 6,
  field_goal = 7,
  field_header = 8,
  field_keyword = 9,
  field_name = 10,
  field_parameter = 11,
  field_parameters = 12,
  field_precondition = 13,
  field_predicate = 14,
  field_requirement = 15,
  field_return_type = 16,
  field_separator = 17,
  field_signature = 18,
  field_type = 19,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_body] = "body",
  [field_clause] = "clause",
  [field_duration] = "duration",
  [field_effect] = "effect",
  [field_entry] = "entry",
  [field_function] = "function",
  [field_goal] = "goal",
  [field_header] = "header",
  [field_keyword] = "keyword",
  [field_name] = "name",
  [field_parameter] = "parameter",
  [field_parameters] = "parameters",
  [field_precondition] = "precondition",
  [field_predicate] = "predicate",
  [field_requirement] = "requirement",
  [field_return_type] = "return_type",
  [field_separator] = "separator",
  [field_signature] = "signature",
  [field_type] = "type",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 2},
  [2] = {.index = 2, .length = 2},
  [3] = {.index = 4, .length = 2},
  [4] = {.index = 6, .length = 2},
  [5] = {.index = 8, .length = 1},
  [6] = {.index = 9, .length = 1},
  [7] = {.index = 10, .length = 1},
  [8] = {.index = 11, .length = 1},
  [9] = {.index = 10, .length = 1},
  [10] = {.index = 11, .length = 1},
  [11] = {.index = 11, .length = 1},
  [12] = {.index = 11, .length = 1},
  [13] = {.index = 12, .length = 1},
  [14] = {.index = 13, .length = 1},
  [17] = {.index = 14, .length = 2},
  [18] = {.index = 16, .length = 1},
  [19] = {.index = 17, .length = 2},
  [20] = {.index = 19, .length = 2},
  [21] = {.index = 21, .length = 2},
  [22] = {.index = 23, .length = 2},
  [23] = {.index = 25, .length = 2},
  [24] = {.index = 27, .length = 2},
  [25] = {.index = 29, .length = 2},
  [26] = {.index = 31, .length = 2},
  [27] = {.index = 33, .length = 2},
  [28] = {.index = 35, .length = 2},
  [29] = {.index = 37, .length = 2},
  [30] = {.index = 27, .length = 2},
  [31] = {.index = 39, .length = 1},
  [32] = {.index = 40, .length = 3},
  [33] = {.index = 43, .length = 2},
  [34] = {.index = 45, .length = 3},
  [35] = {.index = 48, .length = 1},
  [36] = {.index = 49, .length = 1},
  [37] = {.index = 49, .length = 1},
  [38] = {.index = 49, .length = 1},
  [39] = {.index = 48, .length = 1},
  [40] = {.index = 50, .length = 3},
  [41] = {.index = 53, .length = 2},
  [42] = {.index = 55, .length = 3},
  [43] = {.index = 58, .length = 1},
  [44] = {.index = 59, .length = 2},
  [45] = {.index = 61, .length = 2},
  [46] = {.index = 59, .length = 2},
  [47] = {.index = 63, .length = 3},
  [48] = {.index = 66, .length = 4},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_keyword, 0},
    {field_parameters, 1},
  [2] =
    {field_keyword, 0},
    {field_precondition, 1},
  [4] =
    {field_effect, 1},
    {field_keyword, 0},
  [6] =
    {field_duration, 1},
    {field_keyword, 0},
  [8] =
    {field_keyword, 1},
  [9] =
    {field_requirement, 0},
  [10] =
    {field_name, 0},
  [11] =
    {field_entry, 0},
  [12] =
    {field_predicate, 0},
  [13] =
    {field_function, 0},
  [14] =
    {field_header, 2},
    {field_keyword, 1},
  [16] =
    {field_body, 0},
  [17] =
    {field_keyword, 1},
    {field_requirement, 2, .inherited = true},
  [19] =
    {field_requirement, 0, .inherited = true},
    {field_requirement, 1, .inherited = true},
  [21] =
    {field_entry, 2, .inherited = true},
    {field_keyword, 1},
  [23] =
    {field_entry, 0, .inherited = true},
    {field_entry, 1, .inherited = true},
  [25] =
    {field_name, 0, .inherited = true},
    {field_name, 1, .inherited = true},
  [27] =
    {field_keyword, 1},
    {field_name, 2},
  [29] =
    {field_goal, 2},
    {field_keyword, 1},
  [31] =
    {field_keyword, 1},
    {field_predicate, 2, .inherited = true},
  [33] =
    {field_predicate, 0, .inherited = true},
    {field_predicate, 1, .inherited = true},
  [35] =
    {field_function, 2, .inherited = true},
    {field_keyword, 1},
  [37] =
    {field_function, 0, .inherited = true},
    {field_function, 1, .inherited = true},
  [39] =
    {field_clause, 0},
  [40] =
    {field_body, 3, .inherited = true},
    {field_header, 2},
    {field_keyword, 1},
  [43] =
    {field_body, 0, .inherited = true},
    {field_body, 1, .inherited = true},
  [45] =
    {field_name, 0, .inherited = true},
    {field_separator, 1},
    {field_type, 2},
  [48] =
    {field_name, 1},
  [49] =
    {field_parameter, 0},
  [50] =
    {field_clause, 3, .inherited = true},
    {field_keyword, 1},
    {field_name, 2},
  [53] =
    {field_clause, 0, .inherited = true},
    {field_clause, 1, .inherited = true},
  [55] =
    {field_body, 3},
    {field_keyword, 1},
    {field_signature, 2},
  [58] =
    {field_name, 2},
  [59] =
    {field_name, 1},
    {field_parameter, 2, .inherited = true},
  [61] =
    {field_parameter, 0, .inherited = true},
    {field_parameter, 1, .inherited = true},
  [63] =
    {field_name, 1},
    {field_return_type, 4},
    {field_separator, 3},
  [66] =
    {field_name, 1},
    {field_parameter, 2, .inherited = true},
    {field_return_type, 5},
    {field_separator, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [7] = {
    [0] = alias_sym_parameter,
  },
  [8] = {
    [0] = alias_sym_symbol_name,
  },
  [9] = {
    [0] = alias_sym_symbol_name,
  },
  [11] = {
    [0] = alias_sym_constant_name,
  },
  [12] = {
    [0] = alias_sym_object_name,
  },
  [15] = {
    [0] = alias_sym_parameter,
  },
  [16] = {
    [0] = alias_sym_symbol_name,
  },
  [24] = {
    [2] = alias_sym_domain_name,
  },
  [30] = {
    [2] = alias_sym_action_name,
  },
  [34] = {
    [2] = alias_sym_type_name,
  },
  [35] = {
    [1] = alias_sym_predicate_name,
  },
  [36] = {
    [0] = alias_sym_parameter,
  },
  [37] = {
    [0] = alias_sym_symbol_name,
  },
  [39] = {
    [1] = alias_sym_function_name,
  },
  [40] = {
    [2] = alias_sym_action_name,
  },
  [44] = {
    [1] = alias_sym_predicate_name,
  },
  [46] = {
    [1] = alias_sym_function_name,
  },
  [47] = {
    [1] = alias_sym_function_name,
    [4] = alias_sym_type_name,
  },
  [48] = {
    [1] = alias_sym_function_name,
    [5] = alias_sym_type_name,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 2,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 10,
  [13] = 13,
  [14] = 7,
  [15] = 8,
  [16] = 16,
  [17] = 17,
  [18] = 17,
  [19] = 16,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 24,
  [26] = 23,
  [27] = 20,
  [28] = 21,
  [29] = 22,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 31,
  [34] = 32,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 36,
  [39] = 37,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 41,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 70,
  [72] = 69,
  [73] = 68,
  [74] = 64,
  [75] = 60,
  [76] = 55,
  [77] = 51,
  [78] = 67,
  [79] = 79,
  [80] = 66,
  [81] = 45,
  [82] = 65,
  [83] = 42,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 63,
  [88] = 44,
  [89] = 62,
  [90] = 43,
  [91] = 59,
  [92] = 58,
  [93] = 57,
  [94] = 94,
  [95] = 56,
  [96] = 96,
  [97] = 97,
  [98] = 54,
  [99] = 46,
  [100] = 53,
  [101] = 52,
  [102] = 102,
  [103] = 86,
  [104] = 85,
  [105] = 50,
  [106] = 48,
  [107] = 107,
  [108] = 84,
  [109] = 49,
  [110] = 110,
  [111] = 111,
  [112] = 110,
  [113] = 113,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 120,
  [121] = 121,
  [122] = 114,
  [123] = 113,
  [124] = 124,
  [125] = 111,
  [126] = 126,
  [127] = 127,
  [128] = 121,
  [129] = 120,
  [130] = 117,
  [131] = 115,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 139,
  [140] = 139,
  [141] = 138,
  [142] = 142,
  [143] = 143,
  [144] = 144,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 147,
  [149] = 145,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 162,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 154,
  [169] = 155,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 174,
  [176] = 173,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 180,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 183,
  [193] = 193,
  [194] = 181,
  [195] = 195,
  [196] = 184,
  [197] = 197,
  [198] = 182,
  [199] = 188,
  [200] = 200,
  [201] = 201,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(8);
      if (lookahead == '(') ADVANCE(10);
      if (lookahead == ')') ADVANCE(11);
      if (lookahead == '-') ADVANCE(144);
      if (lookahead == ':') ADVANCE(2);
      if (lookahead == ';') ADVANCE(9);
      if (lookahead == '?') ADVANCE(6);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(141);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    case 1:
      if (lookahead == '(') ADVANCE(10);
      if (lookahead == ')') ADVANCE(11);
      if (lookahead == '-') ADVANCE(143);
      if (lookahead == ':') ADVANCE(5);
      if (lookahead == ';') ADVANCE(9);
      if (lookahead == '?') ADVANCE(6);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        'a', 40,
        'c', 96,
        'd', 50,
        'e', 64,
        'f', 134,
        'g', 95,
        'i', 83,
        'o', 39,
        'p', 34,
        'r', 51,
        't', 138,
      );
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 3:
      if (lookahead == 'd') ADVANCE(136);
      if (lookahead == 'e') ADVANCE(64);
      if (lookahead == 'p') ADVANCE(35);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 4:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(142);
      END_STATE();
    case 5:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 6:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(140);
      END_STATE();
    case 7:
      if (eof) ADVANCE(8);
      if (lookahead == '(') ADVANCE(10);
      if (lookahead == ')') ADVANCE(11);
      if (lookahead == '-') ADVANCE(144);
      if (lookahead == ':') ADVANCE(3);
      if (lookahead == ';') ADVANCE(9);
      if (lookahead == '?') ADVANCE(6);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(7);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(141);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    case 8:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(9);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(anon_sym_COLONrequirements);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(anon_sym_COLONtypes);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(anon_sym_COLONconstants);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_COLONobjects);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(anon_sym_COLONdomain);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_COLONinit);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_COLONgoal);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_COLONpredicates);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(anon_sym_COLONfunctions);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_COLONaction);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(anon_sym_COLONdurative_DASHaction);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(anon_sym_COLONderived);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(anon_sym_COLONparameters);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_COLONprecondition);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(anon_sym_COLONeffect);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_COLONduration);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == '-') ADVANCE(38);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(79);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(81);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(71);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(92);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(126);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(108);
      if (lookahead == 'r') ADVANCE(52);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(108);
      if (lookahead == 'r') ADVANCE(56);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(129);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(133);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'a') ADVANCE(47);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'b') ADVANCE(78);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(122);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(121);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(123);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(36);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(98);
      if (lookahead == 'd') ADVANCE(68);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(98);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(130);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'c') ADVANCE(132);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'd') ADVANCE(23);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'd') ADVANCE(77);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(107);
      if (lookahead == 'o') ADVANCE(80);
      if (lookahead == 'u') ADVANCE(106);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(105);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(44);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(48);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(28);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(112);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(45);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(109);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(128);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(117);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(41);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(82);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(93);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'e') ADVANCE(42);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'f') ADVANCE(65);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'f') ADVANCE(60);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(99);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(43);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(120);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(110);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(86);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(97);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(101);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(102);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(103);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(100);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'i') ADVANCE(131);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'j') ADVANCE(63);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'l') ADVANCE(18);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'm') ADVANCE(31);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'm') ADVANCE(58);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'm') ADVANCE(62);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(69);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(119);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(21);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(16);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(27);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(25);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(22);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(49);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(115);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(124);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(127);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'n') ADVANCE(46);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(29);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(84);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(85);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(90);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(87);
      if (lookahead == 'v') ADVANCE(54);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(87);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(91);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(88);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'o') ADVANCE(89);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'p') ADVANCE(55);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'q') ADVANCE(135);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(33);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(66);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(30);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(116);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(61);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'r') ADVANCE(37);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(13);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(15);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(14);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(20);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(24);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(19);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(12);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 's') ADVANCE(125);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(17);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(26);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(72);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(113);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(114);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(32);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(67);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(118);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(57);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(59);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(73);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(74);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(75);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 't') ADVANCE(76);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'u') ADVANCE(94);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'u') ADVANCE(70);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'u') ADVANCE(111);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'v') ADVANCE(53);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == 'y') ADVANCE(104);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(139);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_variable);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(140);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(141);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(142);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_dash);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_dash);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(141);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(145);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (lookahead == 'd') ADVANCE(1);
      if (lookahead == 'p') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'e') ADVANCE(3);
      if (lookahead == 'o') ADVANCE(4);
      END_STATE();
    case 2:
      if (lookahead == 'r') ADVANCE(5);
      END_STATE();
    case 3:
      if (lookahead == 'f') ADVANCE(6);
      END_STATE();
    case 4:
      if (lookahead == 'm') ADVANCE(7);
      END_STATE();
    case 5:
      if (lookahead == 'o') ADVANCE(8);
      END_STATE();
    case 6:
      if (lookahead == 'i') ADVANCE(9);
      END_STATE();
    case 7:
      if (lookahead == 'a') ADVANCE(10);
      END_STATE();
    case 8:
      if (lookahead == 'b') ADVANCE(11);
      END_STATE();
    case 9:
      if (lookahead == 'n') ADVANCE(12);
      END_STATE();
    case 10:
      if (lookahead == 'i') ADVANCE(13);
      END_STATE();
    case 11:
      if (lookahead == 'l') ADVANCE(14);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(15);
      END_STATE();
    case 13:
      if (lookahead == 'n') ADVANCE(16);
      END_STATE();
    case 14:
      if (lookahead == 'e') ADVANCE(17);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_define);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(anon_sym_domain);
      END_STATE();
    case 17:
      if (lookahead == 'm') ADVANCE(18);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_problem);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 7},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 7},
  [5] = {.lex_state = 7},
  [6] = {.lex_state = 7},
  [7] = {.lex_state = 7},
  [8] = {.lex_state = 7},
  [9] = {.lex_state = 7},
  [10] = {.lex_state = 7},
  [11] = {.lex_state = 7},
  [12] = {.lex_state = 7},
  [13] = {.lex_state = 7},
  [14] = {.lex_state = 7},
  [15] = {.lex_state = 7},
  [16] = {.lex_state = 7},
  [17] = {.lex_state = 7},
  [18] = {.lex_state = 7},
  [19] = {.lex_state = 7},
  [20] = {.lex_state = 7},
  [21] = {.lex_state = 7},
  [22] = {.lex_state = 7},
  [23] = {.lex_state = 7},
  [24] = {.lex_state = 7},
  [25] = {.lex_state = 7},
  [26] = {.lex_state = 7},
  [27] = {.lex_state = 7},
  [28] = {.lex_state = 7},
  [29] = {.lex_state = 7},
  [30] = {.lex_state = 7},
  [31] = {.lex_state = 7},
  [32] = {.lex_state = 7},
  [33] = {.lex_state = 7},
  [34] = {.lex_state = 7},
  [35] = {.lex_state = 7},
  [36] = {.lex_state = 7},
  [37] = {.lex_state = 7},
  [38] = {.lex_state = 7},
  [39] = {.lex_state = 7},
  [40] = {.lex_state = 7},
  [41] = {.lex_state = 7},
  [42] = {.lex_state = 7},
  [43] = {.lex_state = 7},
  [44] = {.lex_state = 7},
  [45] = {.lex_state = 7},
  [46] = {.lex_state = 7},
  [47] = {.lex_state = 7},
  [48] = {.lex_state = 7},
  [49] = {.lex_state = 7},
  [50] = {.lex_state = 7},
  [51] = {.lex_state = 7},
  [52] = {.lex_state = 7},
  [53] = {.lex_state = 7},
  [54] = {.lex_state = 7},
  [55] = {.lex_state = 7},
  [56] = {.lex_state = 7},
  [57] = {.lex_state = 7},
  [58] = {.lex_state = 7},
  [59] = {.lex_state = 7},
  [60] = {.lex_state = 7},
  [61] = {.lex_state = 7},
  [62] = {.lex_state = 7},
  [63] = {.lex_state = 7},
  [64] = {.lex_state = 7},
  [65] = {.lex_state = 7},
  [66] = {.lex_state = 7},
  [67] = {.lex_state = 7},
  [68] = {.lex_state = 7},
  [69] = {.lex_state = 7},
  [70] = {.lex_state = 7},
  [71] = {.lex_state = 7},
  [72] = {.lex_state = 7},
  [73] = {.lex_state = 7},
  [74] = {.lex_state = 7},
  [75] = {.lex_state = 7},
  [76] = {.lex_state = 7},
  [77] = {.lex_state = 7},
  [78] = {.lex_state = 7},
  [79] = {.lex_state = 7},
  [80] = {.lex_state = 7},
  [81] = {.lex_state = 7},
  [82] = {.lex_state = 7},
  [83] = {.lex_state = 7},
  [84] = {.lex_state = 7},
  [85] = {.lex_state = 7},
  [86] = {.lex_state = 7},
  [87] = {.lex_state = 7},
  [88] = {.lex_state = 7},
  [89] = {.lex_state = 7},
  [90] = {.lex_state = 7},
  [91] = {.lex_state = 7},
  [92] = {.lex_state = 7},
  [93] = {.lex_state = 7},
  [94] = {.lex_state = 7},
  [95] = {.lex_state = 7},
  [96] = {.lex_state = 7},
  [97] = {.lex_state = 7},
  [98] = {.lex_state = 7},
  [99] = {.lex_state = 7},
  [100] = {.lex_state = 7},
  [101] = {.lex_state = 7},
  [102] = {.lex_state = 7},
  [103] = {.lex_state = 7},
  [104] = {.lex_state = 7},
  [105] = {.lex_state = 7},
  [106] = {.lex_state = 7},
  [107] = {.lex_state = 7},
  [108] = {.lex_state = 7},
  [109] = {.lex_state = 7},
  [110] = {.lex_state = 0},
  [111] = {.lex_state = 0},
  [112] = {.lex_state = 0},
  [113] = {.lex_state = 0},
  [114] = {.lex_state = 0},
  [115] = {.lex_state = 0},
  [116] = {.lex_state = 0},
  [117] = {.lex_state = 0},
  [118] = {.lex_state = 0},
  [119] = {.lex_state = 0},
  [120] = {.lex_state = 0},
  [121] = {.lex_state = 0},
  [122] = {.lex_state = 0},
  [123] = {.lex_state = 0},
  [124] = {.lex_state = 0},
  [125] = {.lex_state = 0},
  [126] = {.lex_state = 0},
  [127] = {.lex_state = 0},
  [128] = {.lex_state = 0},
  [129] = {.lex_state = 0},
  [130] = {.lex_state = 0},
  [131] = {.lex_state = 0},
  [132] = {.lex_state = 0},
  [133] = {.lex_state = 0},
  [134] = {.lex_state = 0},
  [135] = {.lex_state = 1},
  [136] = {.lex_state = 1},
  [137] = {.lex_state = 1},
  [138] = {.lex_state = 0},
  [139] = {.lex_state = 0},
  [140] = {.lex_state = 0},
  [141] = {.lex_state = 0},
  [142] = {.lex_state = 0},
  [143] = {.lex_state = 1},
  [144] = {.lex_state = 1},
  [145] = {.lex_state = 0},
  [146] = {.lex_state = 0},
  [147] = {.lex_state = 0},
  [148] = {.lex_state = 0},
  [149] = {.lex_state = 0},
  [150] = {.lex_state = 1},
  [151] = {.lex_state = 1},
  [152] = {.lex_state = 1},
  [153] = {.lex_state = 1},
  [154] = {.lex_state = 1},
  [155] = {.lex_state = 0},
  [156] = {.lex_state = 0},
  [157] = {.lex_state = 0},
  [158] = {.lex_state = 1},
  [159] = {.lex_state = 0},
  [160] = {.lex_state = 1},
  [161] = {.lex_state = 0},
  [162] = {.lex_state = 1},
  [163] = {.lex_state = 1},
  [164] = {.lex_state = 1},
  [165] = {.lex_state = 1},
  [166] = {.lex_state = 1},
  [167] = {.lex_state = 0},
  [168] = {.lex_state = 1},
  [169] = {.lex_state = 0},
  [170] = {.lex_state = 1},
  [171] = {.lex_state = 0},
  [172] = {.lex_state = 0},
  [173] = {.lex_state = 0},
  [174] = {.lex_state = 0},
  [175] = {.lex_state = 0},
  [176] = {.lex_state = 0},
  [177] = {.lex_state = 0},
  [178] = {.lex_state = 0},
  [179] = {.lex_state = 0},
  [180] = {.lex_state = 0},
  [181] = {.lex_state = 0},
  [182] = {.lex_state = 0},
  [183] = {.lex_state = 0},
  [184] = {.lex_state = 0},
  [185] = {.lex_state = 0},
  [186] = {.lex_state = 0},
  [187] = {.lex_state = 0},
  [188] = {.lex_state = 0},
  [189] = {.lex_state = 0},
  [190] = {.lex_state = 0},
  [191] = {.lex_state = 0},
  [192] = {.lex_state = 0},
  [193] = {.lex_state = 0},
  [194] = {.lex_state = 0},
  [195] = {.lex_state = 0},
  [196] = {.lex_state = 0},
  [197] = {.lex_state = 0},
  [198] = {.lex_state = 0},
  [199] = {.lex_state = 0},
  [200] = {.lex_state = 0},
  [201] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_name] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_define] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_domain] = ACTIONS(1),
    [anon_sym_problem] = ACTIONS(1),
    [anon_sym_COLONrequirements] = ACTIONS(1),
    [anon_sym_COLONtypes] = ACTIONS(1),
    [anon_sym_COLONconstants] = ACTIONS(1),
    [anon_sym_COLONobjects] = ACTIONS(1),
    [anon_sym_COLONdomain] = ACTIONS(1),
    [anon_sym_COLONinit] = ACTIONS(1),
    [anon_sym_COLONgoal] = ACTIONS(1),
    [anon_sym_COLONpredicates] = ACTIONS(1),
    [anon_sym_COLONfunctions] = ACTIONS(1),
    [anon_sym_COLONaction] = ACTIONS(1),
    [anon_sym_COLONdurative_DASHaction] = ACTIONS(1),
    [anon_sym_COLONderived] = ACTIONS(1),
    [anon_sym_COLONparameters] = ACTIONS(1),
    [anon_sym_COLONprecondition] = ACTIONS(1),
    [anon_sym_COLONeffect] = ACTIONS(1),
    [anon_sym_COLONduration] = ACTIONS(1),
    [sym_keyword] = ACTIONS(1),
    [sym_variable] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_dash] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(200),
    [sym__definition] = STATE(9),
    [sym_define] = STATE(9),
    [sym_requirements_section] = STATE(9),
    [sym_types_section] = STATE(9),
    [sym_constants_section] = STATE(9),
    [sym_objects_section] = STATE(9),
    [sym_domain_reference_section] = STATE(9),
    [sym_init_section] = STATE(9),
    [sym_goal_section] = STATE(9),
    [sym_predicates_section] = STATE(9),
    [sym_functions_section] = STATE(9),
    [sym_action_definition] = STATE(9),
    [sym_durative_action_definition] = STATE(9),
    [sym_derived_definition] = STATE(9),
    [sym_parameters_clause] = STATE(9),
    [sym_precondition_clause] = STATE(9),
    [sym_effect_clause] = STATE(9),
    [sym_duration_clause] = STATE(9),
    [sym_list] = STATE(9),
    [aux_sym_source_file_repeat1] = STATE(9),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_name] = ACTIONS(7),
    [sym_comment] = ACTIONS(7),
    [anon_sym_LPAREN] = ACTIONS(9),
    [anon_sym_COLONparameters] = ACTIONS(11),
    [anon_sym_COLONprecondition] = ACTIONS(13),
    [anon_sym_COLONeffect] = ACTIONS(15),
    [anon_sym_COLONduration] = ACTIONS(17),
    [sym_keyword] = ACTIONS(19),
    [sym_variable] = ACTIONS(7),
    [sym_number] = ACTIONS(7),
    [sym_dash] = ACTIONS(19),
  },
  [2] = {
    [sym__definition] = STATE(17),
    [sym_define] = STATE(17),
    [sym_requirements_section] = STATE(17),
    [sym_types_section] = STATE(17),
    [sym_constants_section] = STATE(17),
    [sym_objects_section] = STATE(17),
    [sym_domain_reference_section] = STATE(17),
    [sym_init_section] = STATE(17),
    [sym_goal_section] = STATE(17),
    [sym_predicates_section] = STATE(17),
    [sym_functions_section] = STATE(17),
    [sym_action_definition] = STATE(17),
    [sym_durative_action_definition] = STATE(17),
    [sym_derived_definition] = STATE(17),
    [sym_parameters_clause] = STATE(17),
    [sym_precondition_clause] = STATE(17),
    [sym_effect_clause] = STATE(17),
    [sym_duration_clause] = STATE(17),
    [sym_list] = STATE(17),
    [aux_sym_list_repeat1] = STATE(17),
    [sym_name] = ACTIONS(21),
    [sym_comment] = ACTIONS(3),
    [anon_sym_LPAREN] = ACTIONS(23),
    [anon_sym_define] = ACTIONS(25),
    [anon_sym_RPAREN] = ACTIONS(27),
    [anon_sym_COLONrequirements] = ACTIONS(29),
    [anon_sym_COLONtypes] = ACTIONS(31),
    [anon_sym_COLONconstants] = ACTIONS(33),
    [anon_sym_COLONobjects] = ACTIONS(35),
    [anon_sym_COLONdomain] = ACTIONS(37),
    [anon_sym_COLONinit] = ACTIONS(39),
    [anon_sym_COLONgoal] = ACTIONS(41),
    [anon_sym_COLONpredicates] = ACTIONS(43),
    [anon_sym_COLONfunctions] = ACTIONS(45),
    [anon_sym_COLONaction] = ACTIONS(47),
    [anon_sym_COLONdurative_DASHaction] = ACTIONS(49),
    [anon_sym_COLONderived] = ACTIONS(51),
    [anon_sym_COLONparameters] = ACTIONS(53),
    [anon_sym_COLONprecondition] = ACTIONS(55),
    [anon_sym_COLONeffect] = ACTIONS(57),
    [anon_sym_COLONduration] = ACTIONS(59),
    [sym_keyword] = ACTIONS(21),
    [sym_variable] = ACTIONS(61),
    [sym_number] = ACTIONS(61),
    [sym_dash] = ACTIONS(21),
  },
  [3] = {
    [sym__definition] = STATE(18),
    [sym_define] = STATE(18),
    [sym_requirements_section] = STATE(18),
    [sym_types_section] = STATE(18),
    [sym_constants_section] = STATE(18),
    [sym_objects_section] = STATE(18),
    [sym_domain_reference_section] = STATE(18),
    [sym_init_section] = STATE(18),
    [sym_goal_section] = STATE(18),
    [sym_predicates_section] = STATE(18),
    [sym_functions_section] = STATE(18),
    [sym_action_definition] = STATE(18),
    [sym_durative_action_definition] = STATE(18),
    [sym_derived_definition] = STATE(18),
    [sym_parameters_clause] = STATE(18),
    [sym_precondition_clause] = STATE(18),
    [sym_effect_clause] = STATE(18),
    [sym_duration_clause] = STATE(18),
    [sym_list] = STATE(18),
    [aux_sym_list_repeat1] = STATE(18),
    [sym_name] = ACTIONS(63),
    [sym_comment] = ACTIONS(3),
    [anon_sym_LPAREN] = ACTIONS(23),
    [anon_sym_define] = ACTIONS(65),
    [anon_sym_RPAREN] = ACTIONS(67),
    [anon_sym_COLONrequirements] = ACTIONS(69),
    [anon_sym_COLONtypes] = ACTIONS(71),
    [anon_sym_COLONconstants] = ACTIONS(73),
    [anon_sym_COLONobjects] = ACTIONS(75),
    [anon_sym_COLONdomain] = ACTIONS(77),
    [anon_sym_COLONinit] = ACTIONS(79),
    [anon_sym_COLONgoal] = ACTIONS(81),
    [anon_sym_COLONpredicates] = ACTIONS(83),
    [anon_sym_COLONfunctions] = ACTIONS(85),
    [anon_sym_COLONaction] = ACTIONS(87),
    [anon_sym_COLONdurative_DASHaction] = ACTIONS(89),
    [anon_sym_COLONderived] = ACTIONS(91),
    [anon_sym_COLONparameters] = ACTIONS(53),
    [anon_sym_COLONprecondition] = ACTIONS(55),
    [anon_sym_COLONeffect] = ACTIONS(57),
    [anon_sym_COLONduration] = ACTIONS(59),
    [sym_keyword] = ACTIONS(63),
    [sym_variable] = ACTIONS(93),
    [sym_number] = ACTIONS(93),
    [sym_dash] = ACTIONS(63),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(67), 1,
      anon_sym_RPAREN,
    ACTIONS(63), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(93), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(18), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_list_repeat1,
  [53] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(98), 1,
      anon_sym_LPAREN,
    ACTIONS(101), 1,
      anon_sym_RPAREN,
    ACTIONS(103), 1,
      anon_sym_COLONparameters,
    ACTIONS(106), 1,
      anon_sym_COLONprecondition,
    ACTIONS(109), 1,
      anon_sym_COLONeffect,
    ACTIONS(112), 1,
      anon_sym_COLONduration,
    STATE(5), 1,
      aux_sym_init_section_repeat1,
    ACTIONS(115), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(95), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(61), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [108] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(121), 1,
      anon_sym_LPAREN,
    ACTIONS(124), 1,
      anon_sym_RPAREN,
    ACTIONS(126), 1,
      anon_sym_COLONparameters,
    ACTIONS(129), 1,
      anon_sym_COLONprecondition,
    ACTIONS(132), 1,
      anon_sym_COLONeffect,
    ACTIONS(135), 1,
      anon_sym_COLONduration,
    ACTIONS(138), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(118), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(6), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_list_repeat1,
  [161] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(143), 1,
      anon_sym_RPAREN,
    STATE(5), 1,
      aux_sym_init_section_repeat1,
    ACTIONS(145), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(141), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(61), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [216] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(149), 1,
      anon_sym_RPAREN,
    STATE(10), 1,
      aux_sym_define_repeat1,
    ACTIONS(151), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(147), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(79), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [271] = 9,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_COLONparameters,
    ACTIONS(13), 1,
      anon_sym_COLONprecondition,
    ACTIONS(15), 1,
      anon_sym_COLONeffect,
    ACTIONS(17), 1,
      anon_sym_COLONduration,
    ACTIONS(153), 1,
      ts_builtin_sym_end,
    ACTIONS(157), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(155), 4,
      sym_comment,
      sym_variable,
      sym_number,
      sym_name,
    STATE(11), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_source_file_repeat1,
  [322] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(159), 1,
      anon_sym_RPAREN,
    STATE(13), 1,
      aux_sym_define_repeat1,
    ACTIONS(151), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(147), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(79), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [377] = 9,
    ACTIONS(161), 1,
      ts_builtin_sym_end,
    ACTIONS(166), 1,
      anon_sym_LPAREN,
    ACTIONS(169), 1,
      anon_sym_COLONparameters,
    ACTIONS(172), 1,
      anon_sym_COLONprecondition,
    ACTIONS(175), 1,
      anon_sym_COLONeffect,
    ACTIONS(178), 1,
      anon_sym_COLONduration,
    ACTIONS(181), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(163), 4,
      sym_comment,
      sym_variable,
      sym_number,
      sym_name,
    STATE(11), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_source_file_repeat1,
  [428] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(184), 1,
      anon_sym_RPAREN,
    STATE(13), 1,
      aux_sym_define_repeat1,
    ACTIONS(151), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(147), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(79), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [483] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(189), 1,
      anon_sym_LPAREN,
    ACTIONS(192), 1,
      anon_sym_RPAREN,
    ACTIONS(194), 1,
      anon_sym_COLONparameters,
    ACTIONS(197), 1,
      anon_sym_COLONprecondition,
    ACTIONS(200), 1,
      anon_sym_COLONeffect,
    ACTIONS(203), 1,
      anon_sym_COLONduration,
    STATE(13), 1,
      aux_sym_define_repeat1,
    ACTIONS(206), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(186), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(79), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [538] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(209), 1,
      anon_sym_RPAREN,
    STATE(5), 1,
      aux_sym_init_section_repeat1,
    ACTIONS(145), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(141), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(61), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [593] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(211), 1,
      anon_sym_RPAREN,
    STATE(12), 1,
      aux_sym_define_repeat1,
    ACTIONS(151), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(147), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(79), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [648] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(213), 1,
      anon_sym_RPAREN,
    STATE(7), 1,
      aux_sym_init_section_repeat1,
    ACTIONS(145), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(141), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(61), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [703] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(217), 1,
      anon_sym_RPAREN,
    ACTIONS(219), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(215), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(6), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_list_repeat1,
  [756] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(221), 1,
      anon_sym_RPAREN,
    ACTIONS(219), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(215), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(6), 20,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
      aux_sym_list_repeat1,
  [809] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(223), 1,
      anon_sym_RPAREN,
    STATE(14), 1,
      aux_sym_init_section_repeat1,
    ACTIONS(145), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(141), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(61), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [864] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(227), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(225), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(84), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [913] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(231), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(229), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(85), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [962] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(235), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(233), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(86), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1011] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(239), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(237), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(194), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1060] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(243), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(241), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(180), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1109] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(247), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(245), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(185), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1158] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(23), 1,
      anon_sym_LPAREN,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(251), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(249), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(181), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1207] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_COLONparameters,
    ACTIONS(13), 1,
      anon_sym_COLONprecondition,
    ACTIONS(15), 1,
      anon_sym_COLONeffect,
    ACTIONS(17), 1,
      anon_sym_COLONduration,
    ACTIONS(255), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(253), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(108), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1256] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_COLONparameters,
    ACTIONS(13), 1,
      anon_sym_COLONprecondition,
    ACTIONS(15), 1,
      anon_sym_COLONeffect,
    ACTIONS(17), 1,
      anon_sym_COLONduration,
    ACTIONS(259), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(257), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(104), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1305] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(9), 1,
      anon_sym_LPAREN,
    ACTIONS(11), 1,
      anon_sym_COLONparameters,
    ACTIONS(13), 1,
      anon_sym_COLONprecondition,
    ACTIONS(15), 1,
      anon_sym_COLONeffect,
    ACTIONS(17), 1,
      anon_sym_COLONduration,
    ACTIONS(263), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(261), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(103), 19,
      sym__definition,
      sym_define,
      sym_requirements_section,
      sym_types_section,
      sym_constants_section,
      sym_objects_section,
      sym_domain_reference_section,
      sym_init_section,
      sym_goal_section,
      sym_predicates_section,
      sym_functions_section,
      sym_action_definition,
      sym_durative_action_definition,
      sym_derived_definition,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1354] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(268), 1,
      anon_sym_LPAREN,
    ACTIONS(271), 1,
      anon_sym_RPAREN,
    ACTIONS(273), 1,
      anon_sym_COLONparameters,
    ACTIONS(276), 1,
      anon_sym_COLONprecondition,
    ACTIONS(279), 1,
      anon_sym_COLONeffect,
    ACTIONS(282), 1,
      anon_sym_COLONduration,
    STATE(30), 1,
      aux_sym_action_definition_repeat1,
    ACTIONS(285), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(265), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(40), 6,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym__action_clause,
      sym_list,
  [1396] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(292), 1,
      anon_sym_RPAREN,
    STATE(32), 1,
      aux_sym_action_definition_repeat1,
    ACTIONS(294), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(288), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(40), 6,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym__action_clause,
      sym_list,
  [1438] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(296), 1,
      anon_sym_RPAREN,
    STATE(30), 1,
      aux_sym_action_definition_repeat1,
    ACTIONS(294), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(288), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(40), 6,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym__action_clause,
      sym_list,
  [1480] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(298), 1,
      anon_sym_RPAREN,
    STATE(34), 1,
      aux_sym_action_definition_repeat1,
    ACTIONS(294), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(288), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(40), 6,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym__action_clause,
      sym_list,
  [1522] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(300), 1,
      anon_sym_RPAREN,
    STATE(30), 1,
      aux_sym_action_definition_repeat1,
    ACTIONS(294), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(288), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(40), 6,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym__action_clause,
      sym_list,
  [1564] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(305), 1,
      anon_sym_LPAREN,
    ACTIONS(308), 1,
      anon_sym_RPAREN,
    ACTIONS(310), 1,
      anon_sym_COLONparameters,
    ACTIONS(313), 1,
      anon_sym_COLONprecondition,
    ACTIONS(316), 1,
      anon_sym_COLONeffect,
    ACTIONS(319), 1,
      anon_sym_COLONduration,
    STATE(35), 1,
      aux_sym_durative_action_definition_repeat1,
    ACTIONS(322), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(302), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(102), 5,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1605] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(327), 1,
      anon_sym_RPAREN,
    STATE(35), 1,
      aux_sym_durative_action_definition_repeat1,
    ACTIONS(329), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(325), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(102), 5,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1646] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(331), 1,
      anon_sym_RPAREN,
    STATE(38), 1,
      aux_sym_durative_action_definition_repeat1,
    ACTIONS(329), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(325), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(102), 5,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1687] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(333), 1,
      anon_sym_RPAREN,
    STATE(35), 1,
      aux_sym_durative_action_definition_repeat1,
    ACTIONS(329), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(325), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(102), 5,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1728] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(53), 1,
      anon_sym_COLONparameters,
    ACTIONS(55), 1,
      anon_sym_COLONprecondition,
    ACTIONS(57), 1,
      anon_sym_COLONeffect,
    ACTIONS(59), 1,
      anon_sym_COLONduration,
    ACTIONS(290), 1,
      anon_sym_LPAREN,
    ACTIONS(335), 1,
      anon_sym_RPAREN,
    STATE(36), 1,
      aux_sym_durative_action_definition_repeat1,
    ACTIONS(329), 2,
      sym_keyword,
      sym_dash,
    ACTIONS(325), 3,
      sym_variable,
      sym_number,
      sym_name,
    STATE(102), 5,
      sym_parameters_clause,
      sym_precondition_clause,
      sym_effect_clause,
      sym_duration_clause,
      sym_list,
  [1769] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(337), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(339), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1788] = 2,
    ACTIONS(341), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(343), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1805] = 2,
    ACTIONS(345), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(347), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1822] = 2,
    ACTIONS(349), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(351), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1839] = 2,
    ACTIONS(353), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(355), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1856] = 2,
    ACTIONS(357), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(359), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1873] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(361), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(363), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1892] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(341), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(343), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1911] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(365), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(367), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1930] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(369), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(371), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1949] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(373), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(375), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1968] = 2,
    ACTIONS(377), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(379), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [1985] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(381), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(383), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2004] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(387), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2023] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(391), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2042] = 2,
    ACTIONS(393), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(395), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2059] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(397), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(399), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2078] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(403), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2097] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(407), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2116] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(409), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(411), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2135] = 2,
    ACTIONS(413), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(415), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2152] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(419), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2171] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(421), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(423), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2190] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(425), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(427), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2209] = 2,
    ACTIONS(429), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(431), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2226] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(433), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(435), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2245] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(439), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2264] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(441), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(443), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2283] = 2,
    ACTIONS(445), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(447), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2300] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(449), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(451), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2319] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(453), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(455), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2338] = 2,
    ACTIONS(453), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(455), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2355] = 2,
    ACTIONS(449), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(451), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2372] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(447), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2391] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(429), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(431), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2410] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(413), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(415), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2429] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(393), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(395), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2448] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(377), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(379), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2467] = 2,
    ACTIONS(441), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(443), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2484] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(459), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2503] = 2,
    ACTIONS(437), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(439), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2520] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(357), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(359), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2539] = 2,
    ACTIONS(433), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(435), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2556] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(345), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(347), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2575] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(461), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(463), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2594] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(465), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(467), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2613] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(471), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2632] = 2,
    ACTIONS(425), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(427), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2649] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(353), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(355), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2668] = 2,
    ACTIONS(421), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(423), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2685] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(349), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(351), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2704] = 2,
    ACTIONS(409), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(411), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2721] = 2,
    ACTIONS(405), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(407), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2738] = 2,
    ACTIONS(401), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(403), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2755] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(475), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2774] = 2,
    ACTIONS(397), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(399), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2791] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(477), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(479), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2810] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(481), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(483), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2829] = 2,
    ACTIONS(389), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(391), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2846] = 2,
    ACTIONS(361), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(363), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2863] = 2,
    ACTIONS(385), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(387), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2880] = 2,
    ACTIONS(381), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(383), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2897] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(485), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(487), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2916] = 2,
    ACTIONS(469), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(471), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2933] = 2,
    ACTIONS(465), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(467), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2950] = 2,
    ACTIONS(373), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(375), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2967] = 2,
    ACTIONS(365), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(367), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [2984] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 5,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(491), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [3003] = 2,
    ACTIONS(461), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(463), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [3020] = 2,
    ACTIONS(369), 6,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_LPAREN,
      sym_variable,
      sym_number,
      sym_name,
    ACTIONS(371), 6,
      anon_sym_COLONparameters,
      anon_sym_COLONprecondition,
      anon_sym_COLONeffect,
      anon_sym_COLONduration,
      sym_keyword,
      sym_dash,
  [3037] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(493), 1,
      sym_name,
    ACTIONS(495), 1,
      anon_sym_RPAREN,
    ACTIONS(497), 1,
      sym_variable,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(119), 2,
      sym_typed_name_group,
      aux_sym_parameter_list_repeat1,
  [3057] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 1,
      sym_name,
    ACTIONS(501), 1,
      anon_sym_RPAREN,
    ACTIONS(503), 1,
      sym_variable,
    STATE(129), 1,
      aux_sym_types_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(161), 1,
      sym_typed_name_group,
  [3079] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(493), 1,
      sym_name,
    ACTIONS(497), 1,
      sym_variable,
    ACTIONS(505), 1,
      anon_sym_RPAREN,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(119), 2,
      sym_typed_name_group,
      aux_sym_parameter_list_repeat1,
  [3099] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(507), 1,
      sym_name,
    ACTIONS(509), 1,
      anon_sym_RPAREN,
    STATE(130), 1,
      aux_sym_constants_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(157), 1,
      sym_typed_name_group,
  [3121] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(511), 1,
      sym_name,
    ACTIONS(513), 1,
      anon_sym_RPAREN,
    STATE(131), 1,
      aux_sym_objects_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(167), 1,
      sym_typed_name_group,
  [3143] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(511), 1,
      sym_name,
    ACTIONS(515), 1,
      anon_sym_RPAREN,
    STATE(133), 1,
      aux_sym_objects_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(167), 1,
      sym_typed_name_group,
  [3165] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(517), 1,
      sym_name,
    ACTIONS(519), 1,
      anon_sym_RPAREN,
    ACTIONS(521), 1,
      sym_variable,
    STATE(127), 1,
      aux_sym_predicate_definition_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(156), 1,
      sym_typed_name_group,
  [3187] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(507), 1,
      sym_name,
    ACTIONS(523), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      aux_sym_constants_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(157), 1,
      sym_typed_name_group,
  [3209] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(517), 1,
      sym_name,
    ACTIONS(521), 1,
      sym_variable,
    ACTIONS(525), 1,
      anon_sym_RPAREN,
    STATE(127), 1,
      aux_sym_predicate_definition_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(156), 1,
      sym_typed_name_group,
  [3231] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(527), 1,
      sym_name,
    ACTIONS(530), 1,
      anon_sym_RPAREN,
    ACTIONS(532), 1,
      sym_variable,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(119), 2,
      sym_typed_name_group,
      aux_sym_parameter_list_repeat1,
  [3251] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 1,
      sym_name,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(535), 1,
      anon_sym_RPAREN,
    STATE(132), 1,
      aux_sym_types_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(161), 1,
      sym_typed_name_group,
  [3273] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(493), 1,
      sym_name,
    ACTIONS(497), 1,
      sym_variable,
    ACTIONS(537), 1,
      anon_sym_RPAREN,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(112), 2,
      sym_typed_name_group,
      aux_sym_parameter_list_repeat1,
  [3293] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(511), 1,
      sym_name,
    ACTIONS(539), 1,
      anon_sym_RPAREN,
    STATE(115), 1,
      aux_sym_objects_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(167), 1,
      sym_typed_name_group,
  [3315] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(507), 1,
      sym_name,
    ACTIONS(541), 1,
      anon_sym_RPAREN,
    STATE(117), 1,
      aux_sym_constants_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(157), 1,
      sym_typed_name_group,
  [3337] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(517), 1,
      sym_name,
    ACTIONS(521), 1,
      sym_variable,
    ACTIONS(543), 1,
      anon_sym_RPAREN,
    STATE(118), 1,
      aux_sym_predicate_definition_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(156), 1,
      sym_typed_name_group,
  [3359] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 1,
      sym_name,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(545), 1,
      anon_sym_RPAREN,
    STATE(120), 1,
      aux_sym_types_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(161), 1,
      sym_typed_name_group,
  [3381] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(517), 1,
      sym_name,
    ACTIONS(521), 1,
      sym_variable,
    ACTIONS(547), 1,
      anon_sym_RPAREN,
    STATE(116), 1,
      aux_sym_predicate_definition_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(156), 1,
      sym_typed_name_group,
  [3403] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(549), 1,
      sym_name,
    ACTIONS(552), 1,
      anon_sym_RPAREN,
    ACTIONS(554), 1,
      sym_variable,
    STATE(127), 1,
      aux_sym_predicate_definition_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(156), 1,
      sym_typed_name_group,
  [3425] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(493), 1,
      sym_name,
    ACTIONS(497), 1,
      sym_variable,
    ACTIONS(557), 1,
      anon_sym_RPAREN,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(110), 2,
      sym_typed_name_group,
      aux_sym_parameter_list_repeat1,
  [3445] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(499), 1,
      sym_name,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(559), 1,
      anon_sym_RPAREN,
    STATE(132), 1,
      aux_sym_types_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(161), 1,
      sym_typed_name_group,
  [3467] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(507), 1,
      sym_name,
    ACTIONS(561), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      aux_sym_constants_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(157), 1,
      sym_typed_name_group,
  [3489] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(511), 1,
      sym_name,
    ACTIONS(563), 1,
      anon_sym_RPAREN,
    STATE(133), 1,
      aux_sym_objects_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(167), 1,
      sym_typed_name_group,
  [3511] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(565), 1,
      sym_name,
    ACTIONS(568), 1,
      anon_sym_RPAREN,
    ACTIONS(570), 1,
      sym_variable,
    STATE(132), 1,
      aux_sym_types_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(161), 1,
      sym_typed_name_group,
  [3533] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(573), 1,
      sym_name,
    ACTIONS(576), 1,
      anon_sym_RPAREN,
    ACTIONS(578), 1,
      sym_variable,
    STATE(133), 1,
      aux_sym_objects_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(167), 1,
      sym_typed_name_group,
  [3555] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(581), 1,
      sym_name,
    ACTIONS(584), 1,
      anon_sym_RPAREN,
    ACTIONS(586), 1,
      sym_variable,
    STATE(134), 1,
      aux_sym_constants_section_repeat1,
    STATE(151), 1,
      aux_sym_typed_name_group_repeat1,
    STATE(157), 1,
      sym_typed_name_group,
  [3577] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(592), 1,
      anon_sym_RPAREN,
    ACTIONS(594), 1,
      sym_dash,
    ACTIONS(589), 2,
      sym_variable,
      sym_name,
  [3591] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(594), 1,
      sym_dash,
    ACTIONS(599), 1,
      anon_sym_RPAREN,
    ACTIONS(596), 2,
      sym_variable,
      sym_name,
  [3605] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(601), 1,
      sym_name,
    ACTIONS(604), 1,
      sym_variable,
    ACTIONS(607), 1,
      sym_dash,
    STATE(137), 1,
      aux_sym_typed_name_group_repeat1,
  [3621] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    ACTIONS(611), 1,
      anon_sym_RPAREN,
    STATE(148), 1,
      aux_sym_predicates_section_repeat1,
    STATE(172), 1,
      sym_predicate_definition,
  [3637] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(613), 1,
      anon_sym_LPAREN,
    ACTIONS(615), 1,
      anon_sym_RPAREN,
    STATE(145), 1,
      aux_sym_functions_section_repeat1,
    STATE(171), 1,
      sym_function_definition,
  [3653] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(613), 1,
      anon_sym_LPAREN,
    ACTIONS(617), 1,
      anon_sym_RPAREN,
    STATE(149), 1,
      aux_sym_functions_section_repeat1,
    STATE(171), 1,
      sym_function_definition,
  [3669] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    ACTIONS(619), 1,
      anon_sym_RPAREN,
    STATE(147), 1,
      aux_sym_predicates_section_repeat1,
    STATE(172), 1,
      sym_predicate_definition,
  [3685] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(621), 1,
      anon_sym_LPAREN,
    ACTIONS(624), 1,
      anon_sym_RPAREN,
    STATE(142), 1,
      aux_sym_functions_section_repeat1,
    STATE(171), 1,
      sym_function_definition,
  [3701] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(594), 1,
      sym_dash,
    ACTIONS(629), 1,
      anon_sym_RPAREN,
    ACTIONS(626), 2,
      sym_variable,
      sym_name,
  [3715] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(634), 1,
      anon_sym_RPAREN,
    ACTIONS(636), 1,
      sym_dash,
    ACTIONS(631), 2,
      sym_variable,
      sym_name,
  [3729] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(613), 1,
      anon_sym_LPAREN,
    ACTIONS(638), 1,
      anon_sym_RPAREN,
    STATE(142), 1,
      aux_sym_functions_section_repeat1,
    STATE(171), 1,
      sym_function_definition,
  [3745] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(640), 1,
      anon_sym_LPAREN,
    ACTIONS(643), 1,
      anon_sym_RPAREN,
    STATE(146), 1,
      aux_sym_predicates_section_repeat1,
    STATE(172), 1,
      sym_predicate_definition,
  [3761] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    ACTIONS(645), 1,
      anon_sym_RPAREN,
    STATE(146), 1,
      aux_sym_predicates_section_repeat1,
    STATE(172), 1,
      sym_predicate_definition,
  [3777] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    ACTIONS(647), 1,
      anon_sym_RPAREN,
    STATE(146), 1,
      aux_sym_predicates_section_repeat1,
    STATE(172), 1,
      sym_predicate_definition,
  [3793] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(613), 1,
      anon_sym_LPAREN,
    ACTIONS(649), 1,
      anon_sym_RPAREN,
    STATE(142), 1,
      aux_sym_functions_section_repeat1,
    STATE(171), 1,
      sym_function_definition,
  [3809] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(594), 1,
      sym_dash,
    ACTIONS(654), 1,
      anon_sym_RPAREN,
    ACTIONS(651), 2,
      sym_variable,
      sym_name,
  [3823] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(503), 1,
      sym_variable,
    ACTIONS(656), 1,
      sym_name,
    ACTIONS(658), 1,
      sym_dash,
    STATE(137), 1,
      aux_sym_typed_name_group_repeat1,
  [3839] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(636), 1,
      sym_dash,
    ACTIONS(663), 1,
      anon_sym_RPAREN,
    ACTIONS(660), 2,
      sym_variable,
      sym_name,
  [3853] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(594), 1,
      sym_dash,
    ACTIONS(668), 1,
      anon_sym_RPAREN,
    ACTIONS(665), 2,
      sym_variable,
      sym_name,
  [3867] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(670), 1,
      anon_sym_RPAREN,
    ACTIONS(672), 1,
      sym_keyword,
    STATE(162), 1,
      aux_sym_requirements_section_repeat1,
  [3880] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(674), 1,
      anon_sym_LPAREN,
    STATE(8), 2,
      sym_domain_header,
      sym_problem_header,
  [3891] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(676), 3,
      anon_sym_RPAREN,
      sym_variable,
      sym_name,
  [3900] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(678), 3,
      anon_sym_RPAREN,
      sym_variable,
      sym_name,
  [3909] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(594), 3,
      sym_variable,
      sym_dash,
      sym_name,
  [3918] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(680), 3,
      anon_sym_RPAREN,
      sym_variable,
      sym_name,
  [3927] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(684), 1,
      sym_dash,
    ACTIONS(682), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [3938] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(686), 3,
      anon_sym_RPAREN,
      sym_variable,
      sym_name,
  [3947] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(672), 1,
      sym_keyword,
    ACTIONS(688), 1,
      anon_sym_RPAREN,
    STATE(165), 1,
      aux_sym_requirements_section_repeat1,
  [3960] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(636), 3,
      sym_variable,
      sym_dash,
      sym_name,
  [3969] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(672), 1,
      sym_keyword,
    ACTIONS(690), 1,
      anon_sym_RPAREN,
    STATE(165), 1,
      aux_sym_requirements_section_repeat1,
  [3982] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(692), 1,
      anon_sym_RPAREN,
    ACTIONS(694), 1,
      sym_keyword,
    STATE(165), 1,
      aux_sym_requirements_section_repeat1,
  [3995] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(699), 1,
      sym_dash,
    ACTIONS(697), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [4006] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(701), 3,
      anon_sym_RPAREN,
      sym_variable,
      sym_name,
  [4015] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(672), 1,
      sym_keyword,
    ACTIONS(703), 1,
      anon_sym_RPAREN,
    STATE(164), 1,
      aux_sym_requirements_section_repeat1,
  [4028] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(674), 1,
      anon_sym_LPAREN,
    STATE(15), 2,
      sym_domain_header,
      sym_problem_header,
  [4039] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(705), 2,
      anon_sym_RPAREN,
      sym_keyword,
  [4047] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(707), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [4055] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(709), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [4063] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    STATE(26), 1,
      sym_predicate_definition,
  [4073] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(711), 1,
      anon_sym_LPAREN,
    STATE(88), 1,
      sym_parameter_list,
  [4083] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(713), 1,
      anon_sym_LPAREN,
    STATE(44), 1,
      sym_parameter_list,
  [4093] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(609), 1,
      anon_sym_LPAREN,
    STATE(23), 1,
      sym_predicate_definition,
  [4103] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(715), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [4111] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(717), 1,
      anon_sym_domain,
    ACTIONS(719), 1,
      anon_sym_problem,
  [4121] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(721), 2,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
  [4129] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(723), 1,
      anon_sym_RPAREN,
  [4136] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(725), 1,
      anon_sym_RPAREN,
  [4143] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(727), 1,
      sym_name,
  [4150] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(729), 1,
      anon_sym_RPAREN,
  [4157] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(731), 1,
      sym_name,
  [4164] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(733), 1,
      anon_sym_RPAREN,
  [4171] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(735), 1,
      sym_name,
  [4178] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(737), 1,
      sym_name,
  [4185] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(739), 1,
      sym_name,
  [4192] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(741), 1,
      sym_name,
  [4199] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(743), 1,
      anon_sym_RPAREN,
  [4206] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(745), 1,
      anon_sym_RPAREN,
  [4213] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(747), 1,
      anon_sym_RPAREN,
  [4220] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(749), 1,
      sym_name,
  [4227] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(751), 1,
      anon_sym_RPAREN,
  [4234] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(753), 1,
      sym_name,
  [4241] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(755), 1,
      sym_name,
  [4248] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(757), 1,
      sym_name,
  [4255] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(759), 1,
      sym_name,
  [4262] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(761), 1,
      sym_name,
  [4269] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(763), 1,
      ts_builtin_sym_end,
  [4276] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(765), 1,
      sym_name,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(4)] = 0,
  [SMALL_STATE(5)] = 53,
  [SMALL_STATE(6)] = 108,
  [SMALL_STATE(7)] = 161,
  [SMALL_STATE(8)] = 216,
  [SMALL_STATE(9)] = 271,
  [SMALL_STATE(10)] = 322,
  [SMALL_STATE(11)] = 377,
  [SMALL_STATE(12)] = 428,
  [SMALL_STATE(13)] = 483,
  [SMALL_STATE(14)] = 538,
  [SMALL_STATE(15)] = 593,
  [SMALL_STATE(16)] = 648,
  [SMALL_STATE(17)] = 703,
  [SMALL_STATE(18)] = 756,
  [SMALL_STATE(19)] = 809,
  [SMALL_STATE(20)] = 864,
  [SMALL_STATE(21)] = 913,
  [SMALL_STATE(22)] = 962,
  [SMALL_STATE(23)] = 1011,
  [SMALL_STATE(24)] = 1060,
  [SMALL_STATE(25)] = 1109,
  [SMALL_STATE(26)] = 1158,
  [SMALL_STATE(27)] = 1207,
  [SMALL_STATE(28)] = 1256,
  [SMALL_STATE(29)] = 1305,
  [SMALL_STATE(30)] = 1354,
  [SMALL_STATE(31)] = 1396,
  [SMALL_STATE(32)] = 1438,
  [SMALL_STATE(33)] = 1480,
  [SMALL_STATE(34)] = 1522,
  [SMALL_STATE(35)] = 1564,
  [SMALL_STATE(36)] = 1605,
  [SMALL_STATE(37)] = 1646,
  [SMALL_STATE(38)] = 1687,
  [SMALL_STATE(39)] = 1728,
  [SMALL_STATE(40)] = 1769,
  [SMALL_STATE(41)] = 1788,
  [SMALL_STATE(42)] = 1805,
  [SMALL_STATE(43)] = 1822,
  [SMALL_STATE(44)] = 1839,
  [SMALL_STATE(45)] = 1856,
  [SMALL_STATE(46)] = 1873,
  [SMALL_STATE(47)] = 1892,
  [SMALL_STATE(48)] = 1911,
  [SMALL_STATE(49)] = 1930,
  [SMALL_STATE(50)] = 1949,
  [SMALL_STATE(51)] = 1968,
  [SMALL_STATE(52)] = 1985,
  [SMALL_STATE(53)] = 2004,
  [SMALL_STATE(54)] = 2023,
  [SMALL_STATE(55)] = 2042,
  [SMALL_STATE(56)] = 2059,
  [SMALL_STATE(57)] = 2078,
  [SMALL_STATE(58)] = 2097,
  [SMALL_STATE(59)] = 2116,
  [SMALL_STATE(60)] = 2135,
  [SMALL_STATE(61)] = 2152,
  [SMALL_STATE(62)] = 2171,
  [SMALL_STATE(63)] = 2190,
  [SMALL_STATE(64)] = 2209,
  [SMALL_STATE(65)] = 2226,
  [SMALL_STATE(66)] = 2245,
  [SMALL_STATE(67)] = 2264,
  [SMALL_STATE(68)] = 2283,
  [SMALL_STATE(69)] = 2300,
  [SMALL_STATE(70)] = 2319,
  [SMALL_STATE(71)] = 2338,
  [SMALL_STATE(72)] = 2355,
  [SMALL_STATE(73)] = 2372,
  [SMALL_STATE(74)] = 2391,
  [SMALL_STATE(75)] = 2410,
  [SMALL_STATE(76)] = 2429,
  [SMALL_STATE(77)] = 2448,
  [SMALL_STATE(78)] = 2467,
  [SMALL_STATE(79)] = 2484,
  [SMALL_STATE(80)] = 2503,
  [SMALL_STATE(81)] = 2520,
  [SMALL_STATE(82)] = 2539,
  [SMALL_STATE(83)] = 2556,
  [SMALL_STATE(84)] = 2575,
  [SMALL_STATE(85)] = 2594,
  [SMALL_STATE(86)] = 2613,
  [SMALL_STATE(87)] = 2632,
  [SMALL_STATE(88)] = 2649,
  [SMALL_STATE(89)] = 2668,
  [SMALL_STATE(90)] = 2685,
  [SMALL_STATE(91)] = 2704,
  [SMALL_STATE(92)] = 2721,
  [SMALL_STATE(93)] = 2738,
  [SMALL_STATE(94)] = 2755,
  [SMALL_STATE(95)] = 2774,
  [SMALL_STATE(96)] = 2791,
  [SMALL_STATE(97)] = 2810,
  [SMALL_STATE(98)] = 2829,
  [SMALL_STATE(99)] = 2846,
  [SMALL_STATE(100)] = 2863,
  [SMALL_STATE(101)] = 2880,
  [SMALL_STATE(102)] = 2897,
  [SMALL_STATE(103)] = 2916,
  [SMALL_STATE(104)] = 2933,
  [SMALL_STATE(105)] = 2950,
  [SMALL_STATE(106)] = 2967,
  [SMALL_STATE(107)] = 2984,
  [SMALL_STATE(108)] = 3003,
  [SMALL_STATE(109)] = 3020,
  [SMALL_STATE(110)] = 3037,
  [SMALL_STATE(111)] = 3057,
  [SMALL_STATE(112)] = 3079,
  [SMALL_STATE(113)] = 3099,
  [SMALL_STATE(114)] = 3121,
  [SMALL_STATE(115)] = 3143,
  [SMALL_STATE(116)] = 3165,
  [SMALL_STATE(117)] = 3187,
  [SMALL_STATE(118)] = 3209,
  [SMALL_STATE(119)] = 3231,
  [SMALL_STATE(120)] = 3251,
  [SMALL_STATE(121)] = 3273,
  [SMALL_STATE(122)] = 3293,
  [SMALL_STATE(123)] = 3315,
  [SMALL_STATE(124)] = 3337,
  [SMALL_STATE(125)] = 3359,
  [SMALL_STATE(126)] = 3381,
  [SMALL_STATE(127)] = 3403,
  [SMALL_STATE(128)] = 3425,
  [SMALL_STATE(129)] = 3445,
  [SMALL_STATE(130)] = 3467,
  [SMALL_STATE(131)] = 3489,
  [SMALL_STATE(132)] = 3511,
  [SMALL_STATE(133)] = 3533,
  [SMALL_STATE(134)] = 3555,
  [SMALL_STATE(135)] = 3577,
  [SMALL_STATE(136)] = 3591,
  [SMALL_STATE(137)] = 3605,
  [SMALL_STATE(138)] = 3621,
  [SMALL_STATE(139)] = 3637,
  [SMALL_STATE(140)] = 3653,
  [SMALL_STATE(141)] = 3669,
  [SMALL_STATE(142)] = 3685,
  [SMALL_STATE(143)] = 3701,
  [SMALL_STATE(144)] = 3715,
  [SMALL_STATE(145)] = 3729,
  [SMALL_STATE(146)] = 3745,
  [SMALL_STATE(147)] = 3761,
  [SMALL_STATE(148)] = 3777,
  [SMALL_STATE(149)] = 3793,
  [SMALL_STATE(150)] = 3809,
  [SMALL_STATE(151)] = 3823,
  [SMALL_STATE(152)] = 3839,
  [SMALL_STATE(153)] = 3853,
  [SMALL_STATE(154)] = 3867,
  [SMALL_STATE(155)] = 3880,
  [SMALL_STATE(156)] = 3891,
  [SMALL_STATE(157)] = 3900,
  [SMALL_STATE(158)] = 3909,
  [SMALL_STATE(159)] = 3918,
  [SMALL_STATE(160)] = 3927,
  [SMALL_STATE(161)] = 3938,
  [SMALL_STATE(162)] = 3947,
  [SMALL_STATE(163)] = 3960,
  [SMALL_STATE(164)] = 3969,
  [SMALL_STATE(165)] = 3982,
  [SMALL_STATE(166)] = 3995,
  [SMALL_STATE(167)] = 4006,
  [SMALL_STATE(168)] = 4015,
  [SMALL_STATE(169)] = 4028,
  [SMALL_STATE(170)] = 4039,
  [SMALL_STATE(171)] = 4047,
  [SMALL_STATE(172)] = 4055,
  [SMALL_STATE(173)] = 4063,
  [SMALL_STATE(174)] = 4073,
  [SMALL_STATE(175)] = 4083,
  [SMALL_STATE(176)] = 4093,
  [SMALL_STATE(177)] = 4103,
  [SMALL_STATE(178)] = 4111,
  [SMALL_STATE(179)] = 4121,
  [SMALL_STATE(180)] = 4129,
  [SMALL_STATE(181)] = 4136,
  [SMALL_STATE(182)] = 4143,
  [SMALL_STATE(183)] = 4150,
  [SMALL_STATE(184)] = 4157,
  [SMALL_STATE(185)] = 4164,
  [SMALL_STATE(186)] = 4171,
  [SMALL_STATE(187)] = 4178,
  [SMALL_STATE(188)] = 4185,
  [SMALL_STATE(189)] = 4192,
  [SMALL_STATE(190)] = 4199,
  [SMALL_STATE(191)] = 4206,
  [SMALL_STATE(192)] = 4213,
  [SMALL_STATE(193)] = 4220,
  [SMALL_STATE(194)] = 4227,
  [SMALL_STATE(195)] = 4234,
  [SMALL_STATE(196)] = 4241,
  [SMALL_STATE(197)] = 4248,
  [SMALL_STATE(198)] = 4255,
  [SMALL_STATE(199)] = 4262,
  [SMALL_STATE(200)] = 4269,
  [SMALL_STATE(201)] = 4276,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(175),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(155),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(168),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(113),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(184),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [41] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(138),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(139),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(182),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(188),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(173),
  [53] = {.entry = {.count = 1, .reusable = false}}, SHIFT(174),
  [55] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [59] = {.entry = {.count = 1, .reusable = false}}, SHIFT(20),
  [61] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [63] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [65] = {.entry = {.count = 1, .reusable = false}}, SHIFT(169),
  [67] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [69] = {.entry = {.count = 1, .reusable = false}}, SHIFT(154),
  [71] = {.entry = {.count = 1, .reusable = false}}, SHIFT(125),
  [73] = {.entry = {.count = 1, .reusable = false}}, SHIFT(123),
  [75] = {.entry = {.count = 1, .reusable = false}}, SHIFT(122),
  [77] = {.entry = {.count = 1, .reusable = false}}, SHIFT(196),
  [79] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [81] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [83] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [85] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [87] = {.entry = {.count = 1, .reusable = false}}, SHIFT(198),
  [89] = {.entry = {.count = 1, .reusable = false}}, SHIFT(199),
  [91] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [93] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [95] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(61),
  [98] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(3),
  [101] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22),
  [103] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(174),
  [106] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(22),
  [109] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(21),
  [112] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(20),
  [115] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 2, 0, 22), SHIFT_REPEAT(61),
  [118] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [121] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [124] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0),
  [126] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(174),
  [129] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(22),
  [132] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(21),
  [135] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(20),
  [138] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_list_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [143] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [145] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [151] = {.entry = {.count = 1, .reusable = false}}, SHIFT(79),
  [153] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [157] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [163] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(11),
  [166] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [169] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(175),
  [172] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(29),
  [175] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(28),
  [178] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [181] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(11),
  [184] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [186] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(79),
  [189] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(3),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33),
  [194] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(174),
  [197] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(22),
  [200] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(21),
  [203] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(20),
  [206] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 2, 0, 33), SHIFT_REPEAT(79),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [211] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [213] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [215] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [217] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [219] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [221] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [223] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [225] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [229] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [231] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [233] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [235] = {.entry = {.count = 1, .reusable = false}}, SHIFT(86),
  [237] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [239] = {.entry = {.count = 1, .reusable = false}}, SHIFT(194),
  [241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [243] = {.entry = {.count = 1, .reusable = false}}, SHIFT(180),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [247] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [249] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [251] = {.entry = {.count = 1, .reusable = false}}, SHIFT(181),
  [253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [255] = {.entry = {.count = 1, .reusable = false}}, SHIFT(108),
  [257] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [259] = {.entry = {.count = 1, .reusable = false}}, SHIFT(104),
  [261] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [263] = {.entry = {.count = 1, .reusable = false}}, SHIFT(103),
  [265] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(40),
  [268] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(4),
  [271] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41),
  [273] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(174),
  [276] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(22),
  [279] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(21),
  [282] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(20),
  [285] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(40),
  [288] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [290] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [294] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [302] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(102),
  [305] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(4),
  [308] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41),
  [310] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(174),
  [313] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(22),
  [316] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(21),
  [319] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(20),
  [322] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 2, 0, 41), SHIFT_REPEAT(102),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [327] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [329] = {.entry = {.count = 1, .reusable = false}}, SHIFT(102),
  [331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [337] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_action_definition_repeat1, 1, 0, 31),
  [339] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_action_definition_repeat1, 1, 0, 31),
  [341] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_durative_action_definition, 5, 0, 40),
  [343] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_durative_action_definition, 5, 0, 40),
  [345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_requirements_section, 3, 0, 5),
  [347] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_requirements_section, 3, 0, 5),
  [349] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2, 0, 0),
  [351] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2, 0, 0),
  [353] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameters_clause, 2, 0, 1),
  [355] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parameters_clause, 2, 0, 1),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_types_section, 3, 0, 5),
  [359] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_types_section, 3, 0, 5),
  [361] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_derived_definition, 5, 0, 42),
  [363] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_derived_definition, 5, 0, 42),
  [365] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_action_definition, 5, 0, 40),
  [367] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_action_definition, 5, 0, 40),
  [369] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_define, 5, 0, 32),
  [371] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_define, 5, 0, 32),
  [373] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 3, 0, 0),
  [375] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parameter_list, 3, 0, 0),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constants_section, 3, 0, 5),
  [379] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_constants_section, 3, 0, 5),
  [381] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_durative_action_definition, 4, 0, 30),
  [383] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_durative_action_definition, 4, 0, 30),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_action_definition, 4, 0, 30),
  [387] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_action_definition, 4, 0, 30),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_functions_section, 4, 0, 28),
  [391] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_functions_section, 4, 0, 28),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_objects_section, 3, 0, 5),
  [395] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_objects_section, 3, 0, 5),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_predicates_section, 4, 0, 26),
  [399] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_predicates_section, 4, 0, 26),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_goal_section, 4, 0, 25),
  [403] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_goal_section, 4, 0, 25),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_init_section, 4, 0, 21),
  [407] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_init_section, 4, 0, 21),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_domain_reference_section, 4, 0, 24),
  [411] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_domain_reference_section, 4, 0, 24),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_init_section, 3, 0, 5),
  [415] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_init_section, 3, 0, 5),
  [417] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_init_section_repeat1, 1, 0, 10),
  [419] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_init_section_repeat1, 1, 0, 10),
  [421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_objects_section, 4, 0, 21),
  [423] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_objects_section, 4, 0, 21),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constants_section, 4, 0, 21),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_constants_section, 4, 0, 21),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_predicates_section, 3, 0, 5),
  [431] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_predicates_section, 3, 0, 5),
  [433] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_types_section, 4, 0, 21),
  [435] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_types_section, 4, 0, 21),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_requirements_section, 4, 0, 19),
  [439] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_requirements_section, 4, 0, 19),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_define, 4, 0, 17),
  [443] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_define, 4, 0, 17),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_functions_section, 3, 0, 5),
  [447] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_functions_section, 3, 0, 5),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parameter_list, 2, 0, 0),
  [451] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parameter_list, 2, 0, 0),
  [453] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3, 0, 0),
  [455] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3, 0, 0),
  [457] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_define_repeat1, 1, 0, 18),
  [459] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_define_repeat1, 1, 0, 18),
  [461] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_duration_clause, 2, 0, 4),
  [463] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_duration_clause, 2, 0, 4),
  [465] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_effect_clause, 2, 0, 3),
  [467] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_effect_clause, 2, 0, 3),
  [469] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_precondition_clause, 2, 0, 2),
  [471] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_precondition_clause, 2, 0, 2),
  [473] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_predicate_definition, 4, 0, 44),
  [475] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_predicate_definition, 4, 0, 44),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_problem_header, 4, 0, 43),
  [479] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_problem_header, 4, 0, 43),
  [481] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_domain_header, 4, 0, 43),
  [483] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_domain_header, 4, 0, 43),
  [485] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_durative_action_definition_repeat1, 1, 0, 31),
  [487] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_durative_action_definition_repeat1, 1, 0, 31),
  [489] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_predicate_definition, 3, 0, 35),
  [491] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_predicate_definition, 3, 0, 35),
  [493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [495] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [527] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2, 0, 0), SHIFT_REPEAT(143),
  [530] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2, 0, 0),
  [532] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 2, 0, 0), SHIFT_REPEAT(144),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [539] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [541] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [543] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [549] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 2, 0, 45), SHIFT_REPEAT(136),
  [552] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 2, 0, 45),
  [554] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 2, 0, 45), SHIFT_REPEAT(152),
  [557] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [561] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(89),
  [565] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 2, 0, 22), SHIFT_REPEAT(150),
  [568] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 2, 0, 22),
  [570] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 2, 0, 22), SHIFT_REPEAT(163),
  [573] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 2, 0, 22), SHIFT_REPEAT(135),
  [576] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 2, 0, 22),
  [578] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 2, 0, 22), SHIFT_REPEAT(163),
  [581] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 2, 0, 22), SHIFT_REPEAT(153),
  [584] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 2, 0, 22),
  [586] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 2, 0, 22), SHIFT_REPEAT(163),
  [589] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 1, 0, 12), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [592] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 1, 0, 12),
  [594] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [596] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 1, 0, 37), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [599] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 1, 0, 37),
  [601] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_typed_name_group_repeat1, 2, 0, 23), SHIFT_REPEAT(158),
  [604] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_typed_name_group_repeat1, 2, 0, 23), SHIFT_REPEAT(163),
  [607] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_typed_name_group_repeat1, 2, 0, 23),
  [609] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [611] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [613] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [615] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [617] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [619] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [621] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_functions_section_repeat1, 2, 0, 29), SHIFT_REPEAT(195),
  [624] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_functions_section_repeat1, 2, 0, 29),
  [626] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 1, 0, 16), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [629] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 1, 0, 16),
  [631] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 1, 0, 15), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 7),
  [634] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parameter_list_repeat1, 1, 0, 15),
  [636] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 7),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [640] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_predicates_section_repeat1, 2, 0, 27), SHIFT_REPEAT(193),
  [643] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicates_section_repeat1, 2, 0, 27),
  [645] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [647] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [649] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [651] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 1, 0, 8), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [654] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 1, 0, 8),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [660] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 1, 0, 36), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 7),
  [663] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 1, 0, 36),
  [665] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 1, 0, 11), REDUCE(aux_sym_typed_name_group_repeat1, 1, 0, 9),
  [668] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 1, 0, 11),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [676] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicate_definition_repeat1, 1, 0, 38),
  [678] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_constants_section_repeat1, 1, 0, 10),
  [680] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_name_group, 3, 0, 34),
  [682] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_definition, 3, 0, 39),
  [684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [686] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_types_section_repeat1, 1, 0, 10),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [692] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_requirements_section_repeat1, 2, 0, 20),
  [694] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_requirements_section_repeat1, 2, 0, 20), SHIFT_REPEAT(170),
  [697] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_definition, 4, 0, 46),
  [699] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [701] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_objects_section_repeat1, 1, 0, 10),
  [703] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [705] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_requirements_section_repeat1, 1, 0, 6),
  [707] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_functions_section_repeat1, 1, 0, 14),
  [709] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_predicates_section_repeat1, 1, 0, 13),
  [711] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [713] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [715] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_definition, 6, 0, 48),
  [717] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [719] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [721] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function_definition, 5, 0, 47),
  [723] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [725] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [727] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [729] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [731] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [733] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [735] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [737] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [739] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [741] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [743] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [745] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [747] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [749] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [751] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [753] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [755] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [757] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [759] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [761] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [763] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [765] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_pddl(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_name,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif

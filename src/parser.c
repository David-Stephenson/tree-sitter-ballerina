#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 9
#define LARGE_STATE_COUNT 8
#define SYMBOL_COUNT 165
#define ALIAS_COUNT 0
#define TOKEN_COUNT 158
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 2
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym_identifier = 1,
  sym_line_comment = 2,
  sym_doc_comment = 3,
  sym_string_literal = 4,
  sym_float_literal = 5,
  sym_int_literal = 6,
  anon_sym_true = 7,
  anon_sym_false = 8,
  sym_self = 9,
  anon_sym_abstract = 10,
  anon_sym_annotation = 11,
  anon_sym_as = 12,
  anon_sym_ascending = 13,
  anon_sym_base16 = 14,
  anon_sym_base64 = 15,
  anon_sym_break = 16,
  anon_sym_by = 17,
  anon_sym_check = 18,
  anon_sym_checkpanic = 19,
  anon_sym_class = 20,
  anon_sym_client = 21,
  anon_sym_collect = 22,
  anon_sym_commit = 23,
  anon_sym_configurable = 24,
  anon_sym_conflict = 25,
  anon_sym_const = 26,
  anon_sym_continue = 27,
  anon_sym_default = 28,
  anon_sym_descending = 29,
  anon_sym_distinct = 30,
  anon_sym_do = 31,
  anon_sym_else = 32,
  anon_sym_enum = 33,
  anon_sym_equals = 34,
  anon_sym_external = 35,
  anon_sym_fail = 36,
  anon_sym_field = 37,
  anon_sym_final = 38,
  anon_sym_flush = 39,
  anon_sym_foreach = 40,
  anon_sym_fork = 41,
  anon_sym_from = 42,
  anon_sym_function = 43,
  anon_sym_group = 44,
  anon_sym_if = 45,
  anon_sym_import = 46,
  anon_sym_in = 47,
  anon_sym_is = 48,
  anon_sym_isolated = 49,
  anon_sym_join = 50,
  anon_sym_key = 51,
  anon_sym_let = 52,
  anon_sym_limit = 53,
  anon_sym_listener = 54,
  anon_sym_lock = 55,
  anon_sym_match = 56,
  anon_sym_module = 57,
  anon_sym_new = 58,
  anon_sym_null = 59,
  anon_sym_object = 60,
  anon_sym_on = 61,
  anon_sym_order = 62,
  anon_sym_outer = 63,
  anon_sym_panic = 64,
  anon_sym_parameter = 65,
  anon_sym_private = 66,
  anon_sym_public = 67,
  anon_sym_readonly = 68,
  anon_sym_record = 69,
  anon_sym_remote = 70,
  anon_sym_resource = 71,
  anon_sym_retry = 72,
  anon_sym_return = 73,
  anon_sym_returns = 74,
  anon_sym_rollback = 75,
  anon_sym_select = 76,
  anon_sym_service = 77,
  anon_sym_source = 78,
  anon_sym_start = 79,
  anon_sym_table = 80,
  anon_sym_transaction = 81,
  anon_sym_transactional = 82,
  anon_sym_trap = 83,
  anon_sym_type = 84,
  anon_sym_typeof = 85,
  anon_sym_variable = 86,
  anon_sym_version = 87,
  anon_sym_wait = 88,
  anon_sym_where = 89,
  anon_sym_while = 90,
  anon_sym_worker = 91,
  anon_sym_xmlns = 92,
  anon_sym_any = 93,
  anon_sym_anydata = 94,
  anon_sym_boolean = 95,
  anon_sym_byte = 96,
  anon_sym_decimal = 97,
  anon_sym_error = 98,
  anon_sym_float = 99,
  anon_sym_future = 100,
  anon_sym_handle = 101,
  anon_sym_int = 102,
  anon_sym_json = 103,
  anon_sym_map = 104,
  anon_sym_never = 105,
  anon_sym_stream = 106,
  anon_sym_string = 107,
  anon_sym_typedesc = 108,
  anon_sym_var = 109,
  anon_sym_xml = 110,
  anon_sym_LBRACE_PIPE = 111,
  anon_sym_PIPE_RBRACE = 112,
  anon_sym_EQ_GT = 113,
  anon_sym_DASH_GT = 114,
  anon_sym_DOT_DOT_DOT = 115,
  anon_sym_DOT_DOT = 116,
  anon_sym_COLON_COLON = 117,
  anon_sym_EQ_EQ_EQ = 118,
  anon_sym_BANG_EQ_EQ = 119,
  anon_sym_EQ_EQ = 120,
  anon_sym_BANG_EQ = 121,
  anon_sym_LT_EQ = 122,
  anon_sym_GT_EQ = 123,
  anon_sym_LT_LT = 124,
  anon_sym_GT_GT_GT = 125,
  anon_sym_GT_GT = 126,
  anon_sym_AMP_AMP = 127,
  anon_sym_PIPE_PIPE = 128,
  anon_sym_PLUS_EQ = 129,
  anon_sym_DASH_EQ = 130,
  anon_sym_STAR_EQ = 131,
  anon_sym_SLASH_EQ = 132,
  anon_sym_LBRACE = 133,
  anon_sym_RBRACE = 134,
  anon_sym_LPAREN = 135,
  anon_sym_RPAREN = 136,
  anon_sym_LBRACK = 137,
  anon_sym_RBRACK = 138,
  anon_sym_SEMI = 139,
  anon_sym_COMMA = 140,
  anon_sym_DOT = 141,
  anon_sym_COLON = 142,
  anon_sym_EQ = 143,
  anon_sym_PLUS = 144,
  anon_sym_DASH = 145,
  anon_sym_STAR = 146,
  anon_sym_SLASH = 147,
  anon_sym_PERCENT = 148,
  anon_sym_AMP = 149,
  anon_sym_PIPE = 150,
  anon_sym_CARET = 151,
  anon_sym_TILDE = 152,
  anon_sym_BANG = 153,
  anon_sym_LT = 154,
  anon_sym_GT = 155,
  anon_sym_QMARK = 156,
  anon_sym_AT = 157,
  sym_source_file = 158,
  sym__token = 159,
  sym_boolean_literal = 160,
  sym_keyword = 161,
  sym_type_keyword = 162,
  sym_punctuation = 163,
  aux_sym_source_file_repeat1 = 164,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [sym_line_comment] = "line_comment",
  [sym_doc_comment] = "doc_comment",
  [sym_string_literal] = "string_literal",
  [sym_float_literal] = "float_literal",
  [sym_int_literal] = "int_literal",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_self] = "self",
  [anon_sym_abstract] = "abstract",
  [anon_sym_annotation] = "annotation",
  [anon_sym_as] = "as",
  [anon_sym_ascending] = "ascending",
  [anon_sym_base16] = "base16",
  [anon_sym_base64] = "base64",
  [anon_sym_break] = "break",
  [anon_sym_by] = "by",
  [anon_sym_check] = "check",
  [anon_sym_checkpanic] = "checkpanic",
  [anon_sym_class] = "class",
  [anon_sym_client] = "client",
  [anon_sym_collect] = "collect",
  [anon_sym_commit] = "commit",
  [anon_sym_configurable] = "configurable",
  [anon_sym_conflict] = "conflict",
  [anon_sym_const] = "const",
  [anon_sym_continue] = "continue",
  [anon_sym_default] = "default",
  [anon_sym_descending] = "descending",
  [anon_sym_distinct] = "distinct",
  [anon_sym_do] = "do",
  [anon_sym_else] = "else",
  [anon_sym_enum] = "enum",
  [anon_sym_equals] = "equals",
  [anon_sym_external] = "external",
  [anon_sym_fail] = "fail",
  [anon_sym_field] = "field",
  [anon_sym_final] = "final",
  [anon_sym_flush] = "flush",
  [anon_sym_foreach] = "foreach",
  [anon_sym_fork] = "fork",
  [anon_sym_from] = "from",
  [anon_sym_function] = "function",
  [anon_sym_group] = "group",
  [anon_sym_if] = "if",
  [anon_sym_import] = "import",
  [anon_sym_in] = "in",
  [anon_sym_is] = "is",
  [anon_sym_isolated] = "isolated",
  [anon_sym_join] = "join",
  [anon_sym_key] = "key",
  [anon_sym_let] = "let",
  [anon_sym_limit] = "limit",
  [anon_sym_listener] = "listener",
  [anon_sym_lock] = "lock",
  [anon_sym_match] = "match",
  [anon_sym_module] = "module",
  [anon_sym_new] = "new",
  [anon_sym_null] = "null",
  [anon_sym_object] = "object",
  [anon_sym_on] = "on",
  [anon_sym_order] = "order",
  [anon_sym_outer] = "outer",
  [anon_sym_panic] = "panic",
  [anon_sym_parameter] = "parameter",
  [anon_sym_private] = "private",
  [anon_sym_public] = "public",
  [anon_sym_readonly] = "readonly",
  [anon_sym_record] = "record",
  [anon_sym_remote] = "remote",
  [anon_sym_resource] = "resource",
  [anon_sym_retry] = "retry",
  [anon_sym_return] = "return",
  [anon_sym_returns] = "returns",
  [anon_sym_rollback] = "rollback",
  [anon_sym_select] = "select",
  [anon_sym_service] = "service",
  [anon_sym_source] = "source",
  [anon_sym_start] = "start",
  [anon_sym_table] = "table",
  [anon_sym_transaction] = "transaction",
  [anon_sym_transactional] = "transactional",
  [anon_sym_trap] = "trap",
  [anon_sym_type] = "type",
  [anon_sym_typeof] = "typeof",
  [anon_sym_variable] = "variable",
  [anon_sym_version] = "version",
  [anon_sym_wait] = "wait",
  [anon_sym_where] = "where",
  [anon_sym_while] = "while",
  [anon_sym_worker] = "worker",
  [anon_sym_xmlns] = "xmlns",
  [anon_sym_any] = "any",
  [anon_sym_anydata] = "anydata",
  [anon_sym_boolean] = "boolean",
  [anon_sym_byte] = "byte",
  [anon_sym_decimal] = "decimal",
  [anon_sym_error] = "error",
  [anon_sym_float] = "float",
  [anon_sym_future] = "future",
  [anon_sym_handle] = "handle",
  [anon_sym_int] = "int",
  [anon_sym_json] = "json",
  [anon_sym_map] = "map",
  [anon_sym_never] = "never",
  [anon_sym_stream] = "stream",
  [anon_sym_string] = "string",
  [anon_sym_typedesc] = "typedesc",
  [anon_sym_var] = "var",
  [anon_sym_xml] = "xml",
  [anon_sym_LBRACE_PIPE] = "{|",
  [anon_sym_PIPE_RBRACE] = "|}",
  [anon_sym_EQ_GT] = "=>",
  [anon_sym_DASH_GT] = "->",
  [anon_sym_DOT_DOT_DOT] = "...",
  [anon_sym_DOT_DOT] = "..",
  [anon_sym_COLON_COLON] = "::",
  [anon_sym_EQ_EQ_EQ] = "===",
  [anon_sym_BANG_EQ_EQ] = "!==",
  [anon_sym_EQ_EQ] = "==",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_LT_LT] = "<<",
  [anon_sym_GT_GT_GT] = ">>>",
  [anon_sym_GT_GT] = ">>",
  [anon_sym_AMP_AMP] = "&&",
  [anon_sym_PIPE_PIPE] = "||",
  [anon_sym_PLUS_EQ] = "+=",
  [anon_sym_DASH_EQ] = "-=",
  [anon_sym_STAR_EQ] = "*=",
  [anon_sym_SLASH_EQ] = "/=",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_SEMI] = ";",
  [anon_sym_COMMA] = ",",
  [anon_sym_DOT] = ".",
  [anon_sym_COLON] = ":",
  [anon_sym_EQ] = "=",
  [anon_sym_PLUS] = "+",
  [anon_sym_DASH] = "-",
  [anon_sym_STAR] = "*",
  [anon_sym_SLASH] = "/",
  [anon_sym_PERCENT] = "%",
  [anon_sym_AMP] = "&",
  [anon_sym_PIPE] = "|",
  [anon_sym_CARET] = "^",
  [anon_sym_TILDE] = "~",
  [anon_sym_BANG] = "!",
  [anon_sym_LT] = "<",
  [anon_sym_GT] = ">",
  [anon_sym_QMARK] = "\?",
  [anon_sym_AT] = "@",
  [sym_source_file] = "source_file",
  [sym__token] = "_token",
  [sym_boolean_literal] = "boolean_literal",
  [sym_keyword] = "keyword",
  [sym_type_keyword] = "type_keyword",
  [sym_punctuation] = "punctuation",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [sym_line_comment] = sym_line_comment,
  [sym_doc_comment] = sym_doc_comment,
  [sym_string_literal] = sym_string_literal,
  [sym_float_literal] = sym_float_literal,
  [sym_int_literal] = sym_int_literal,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_self] = sym_self,
  [anon_sym_abstract] = anon_sym_abstract,
  [anon_sym_annotation] = anon_sym_annotation,
  [anon_sym_as] = anon_sym_as,
  [anon_sym_ascending] = anon_sym_ascending,
  [anon_sym_base16] = anon_sym_base16,
  [anon_sym_base64] = anon_sym_base64,
  [anon_sym_break] = anon_sym_break,
  [anon_sym_by] = anon_sym_by,
  [anon_sym_check] = anon_sym_check,
  [anon_sym_checkpanic] = anon_sym_checkpanic,
  [anon_sym_class] = anon_sym_class,
  [anon_sym_client] = anon_sym_client,
  [anon_sym_collect] = anon_sym_collect,
  [anon_sym_commit] = anon_sym_commit,
  [anon_sym_configurable] = anon_sym_configurable,
  [anon_sym_conflict] = anon_sym_conflict,
  [anon_sym_const] = anon_sym_const,
  [anon_sym_continue] = anon_sym_continue,
  [anon_sym_default] = anon_sym_default,
  [anon_sym_descending] = anon_sym_descending,
  [anon_sym_distinct] = anon_sym_distinct,
  [anon_sym_do] = anon_sym_do,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_equals] = anon_sym_equals,
  [anon_sym_external] = anon_sym_external,
  [anon_sym_fail] = anon_sym_fail,
  [anon_sym_field] = anon_sym_field,
  [anon_sym_final] = anon_sym_final,
  [anon_sym_flush] = anon_sym_flush,
  [anon_sym_foreach] = anon_sym_foreach,
  [anon_sym_fork] = anon_sym_fork,
  [anon_sym_from] = anon_sym_from,
  [anon_sym_function] = anon_sym_function,
  [anon_sym_group] = anon_sym_group,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_import] = anon_sym_import,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_is] = anon_sym_is,
  [anon_sym_isolated] = anon_sym_isolated,
  [anon_sym_join] = anon_sym_join,
  [anon_sym_key] = anon_sym_key,
  [anon_sym_let] = anon_sym_let,
  [anon_sym_limit] = anon_sym_limit,
  [anon_sym_listener] = anon_sym_listener,
  [anon_sym_lock] = anon_sym_lock,
  [anon_sym_match] = anon_sym_match,
  [anon_sym_module] = anon_sym_module,
  [anon_sym_new] = anon_sym_new,
  [anon_sym_null] = anon_sym_null,
  [anon_sym_object] = anon_sym_object,
  [anon_sym_on] = anon_sym_on,
  [anon_sym_order] = anon_sym_order,
  [anon_sym_outer] = anon_sym_outer,
  [anon_sym_panic] = anon_sym_panic,
  [anon_sym_parameter] = anon_sym_parameter,
  [anon_sym_private] = anon_sym_private,
  [anon_sym_public] = anon_sym_public,
  [anon_sym_readonly] = anon_sym_readonly,
  [anon_sym_record] = anon_sym_record,
  [anon_sym_remote] = anon_sym_remote,
  [anon_sym_resource] = anon_sym_resource,
  [anon_sym_retry] = anon_sym_retry,
  [anon_sym_return] = anon_sym_return,
  [anon_sym_returns] = anon_sym_returns,
  [anon_sym_rollback] = anon_sym_rollback,
  [anon_sym_select] = anon_sym_select,
  [anon_sym_service] = anon_sym_service,
  [anon_sym_source] = anon_sym_source,
  [anon_sym_start] = anon_sym_start,
  [anon_sym_table] = anon_sym_table,
  [anon_sym_transaction] = anon_sym_transaction,
  [anon_sym_transactional] = anon_sym_transactional,
  [anon_sym_trap] = anon_sym_trap,
  [anon_sym_type] = anon_sym_type,
  [anon_sym_typeof] = anon_sym_typeof,
  [anon_sym_variable] = anon_sym_variable,
  [anon_sym_version] = anon_sym_version,
  [anon_sym_wait] = anon_sym_wait,
  [anon_sym_where] = anon_sym_where,
  [anon_sym_while] = anon_sym_while,
  [anon_sym_worker] = anon_sym_worker,
  [anon_sym_xmlns] = anon_sym_xmlns,
  [anon_sym_any] = anon_sym_any,
  [anon_sym_anydata] = anon_sym_anydata,
  [anon_sym_boolean] = anon_sym_boolean,
  [anon_sym_byte] = anon_sym_byte,
  [anon_sym_decimal] = anon_sym_decimal,
  [anon_sym_error] = anon_sym_error,
  [anon_sym_float] = anon_sym_float,
  [anon_sym_future] = anon_sym_future,
  [anon_sym_handle] = anon_sym_handle,
  [anon_sym_int] = anon_sym_int,
  [anon_sym_json] = anon_sym_json,
  [anon_sym_map] = anon_sym_map,
  [anon_sym_never] = anon_sym_never,
  [anon_sym_stream] = anon_sym_stream,
  [anon_sym_string] = anon_sym_string,
  [anon_sym_typedesc] = anon_sym_typedesc,
  [anon_sym_var] = anon_sym_var,
  [anon_sym_xml] = anon_sym_xml,
  [anon_sym_LBRACE_PIPE] = anon_sym_LBRACE_PIPE,
  [anon_sym_PIPE_RBRACE] = anon_sym_PIPE_RBRACE,
  [anon_sym_EQ_GT] = anon_sym_EQ_GT,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [anon_sym_DOT_DOT_DOT] = anon_sym_DOT_DOT_DOT,
  [anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [anon_sym_EQ_EQ_EQ] = anon_sym_EQ_EQ_EQ,
  [anon_sym_BANG_EQ_EQ] = anon_sym_BANG_EQ_EQ,
  [anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_LT_LT] = anon_sym_LT_LT,
  [anon_sym_GT_GT_GT] = anon_sym_GT_GT_GT,
  [anon_sym_GT_GT] = anon_sym_GT_GT,
  [anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
  [anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
  [anon_sym_PLUS_EQ] = anon_sym_PLUS_EQ,
  [anon_sym_DASH_EQ] = anon_sym_DASH_EQ,
  [anon_sym_STAR_EQ] = anon_sym_STAR_EQ,
  [anon_sym_SLASH_EQ] = anon_sym_SLASH_EQ,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_AT] = anon_sym_AT,
  [sym_source_file] = sym_source_file,
  [sym__token] = sym__token,
  [sym_boolean_literal] = sym_boolean_literal,
  [sym_keyword] = sym_keyword,
  [sym_type_keyword] = sym_type_keyword,
  [sym_punctuation] = sym_punctuation,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_line_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_doc_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_string_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_float_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_int_literal] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_self] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_abstract] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_annotation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_as] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ascending] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_base16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_base64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_break] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_by] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_check] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_checkpanic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_class] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_client] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_collect] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_commit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_configurable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_conflict] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_const] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_continue] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_default] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_descending] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_distinct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_do] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_equals] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_external] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fail] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_field] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_final] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_flush] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_foreach] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fork] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_from] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_function] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_group] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_import] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_is] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_isolated] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_join] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_key] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_let] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_limit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_listener] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lock] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_match] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_module] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_new] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_null] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_object] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_on] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_order] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_outer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_panic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_parameter] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_private] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_public] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_readonly] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_record] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_remote] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_resource] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_retry] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_return] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_returns] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_rollback] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_select] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_service] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_source] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_start] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_table] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_transaction] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_transactional] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_trap] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_type] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_typeof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_variable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_version] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_wait] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_where] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_while] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_worker] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_xmlns] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_any] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_anydata] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_boolean] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_byte] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_decimal] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_error] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_future] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_handle] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_json] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_map] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_never] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_stream] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_string] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_typedesc] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_var] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_xml] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__token] = {
    .visible = false,
    .named = true,
  },
  [sym_boolean_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_type_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_punctuation] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(6);
      ADVANCE_MAP(
        '!', 56,
        '"', 1,
        '#', 8,
        '%', 51,
        '&', 52,
        '(', 38,
        ')', 39,
        '*', 49,
        '+', 47,
        ',', 43,
        '-', 48,
        '.', 44,
        '/', 50,
        ':', 45,
        ';', 42,
        '<', 57,
        '=', 46,
        '>', 58,
        '?', 59,
        '@', 60,
        '[', 40,
        ']', 41,
        '^', 54,
        '{', 36,
        '|', 53,
        '}', 37,
        '~', 55,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(12);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(13);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(9);
      if (lookahead == '\\') ADVANCE(5);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(1);
      END_STATE();
    case 2:
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(11);
      END_STATE();
    case 3:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(10);
      END_STATE();
    case 4:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(11);
      END_STATE();
    case 5:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(1);
      END_STATE();
    case 6:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 7:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(7);
      END_STATE();
    case 8:
      ACCEPT_TOKEN(sym_doc_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(8);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(sym_string_literal);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(sym_float_literal);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(2);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(10);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(sym_float_literal);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(11);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(sym_int_literal);
      if (lookahead == '.') ADVANCE(3);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(2);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(12);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(13);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(anon_sym_LBRACE_PIPE);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_PIPE_RBRACE);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(anon_sym_EQ_GT);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      END_STATE();
    case 18:
      ACCEPT_TOKEN(anon_sym_DOT_DOT_DOT);
      END_STATE();
    case 19:
      ACCEPT_TOKEN(anon_sym_DOT_DOT);
      if (lookahead == '.') ADVANCE(18);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_EQ_EQ_EQ);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(anon_sym_BANG_EQ_EQ);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      if (lookahead == '=') ADVANCE(21);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      if (lookahead == '=') ADVANCE(22);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_LT_LT);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(anon_sym_GT_GT_GT);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(anon_sym_GT_GT);
      if (lookahead == '>') ADVANCE(28);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(anon_sym_PLUS_EQ);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(anon_sym_DASH_EQ);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(anon_sym_STAR_EQ);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_SLASH_EQ);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      if (lookahead == '|') ADVANCE(14);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead == '.') ADVANCE(19);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead == ':') ADVANCE(20);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '=') ADVANCE(23);
      if (lookahead == '>') ADVANCE(16);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '=') ADVANCE(32);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '=') ADVANCE(33);
      if (lookahead == '>') ADVANCE(17);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_STAR);
      if (lookahead == '=') ADVANCE(34);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '/') ADVANCE(7);
      if (lookahead == '=') ADVANCE(35);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(30);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_PIPE);
      if (lookahead == '|') ADVANCE(31);
      if (lookahead == '}') ADVANCE(15);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_TILDE);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(24);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '<') ADVANCE(27);
      if (lookahead == '=') ADVANCE(25);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(26);
      if (lookahead == '>') ADVANCE(29);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(anon_sym_AT);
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
      ADVANCE_MAP(
        'a', 1,
        'b', 2,
        'c', 3,
        'd', 4,
        'e', 5,
        'f', 6,
        'g', 7,
        'h', 8,
        'i', 9,
        'j', 10,
        'k', 11,
        'l', 12,
        'm', 13,
        'n', 14,
        'o', 15,
        'p', 16,
        'r', 17,
        's', 18,
        't', 19,
        'v', 20,
        'w', 21,
        'x', 22,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'b') ADVANCE(23);
      if (lookahead == 'n') ADVANCE(24);
      if (lookahead == 's') ADVANCE(25);
      END_STATE();
    case 2:
      if (lookahead == 'a') ADVANCE(26);
      if (lookahead == 'o') ADVANCE(27);
      if (lookahead == 'r') ADVANCE(28);
      if (lookahead == 'y') ADVANCE(29);
      END_STATE();
    case 3:
      if (lookahead == 'h') ADVANCE(30);
      if (lookahead == 'l') ADVANCE(31);
      if (lookahead == 'o') ADVANCE(32);
      END_STATE();
    case 4:
      if (lookahead == 'e') ADVANCE(33);
      if (lookahead == 'i') ADVANCE(34);
      if (lookahead == 'o') ADVANCE(35);
      END_STATE();
    case 5:
      if (lookahead == 'l') ADVANCE(36);
      if (lookahead == 'n') ADVANCE(37);
      if (lookahead == 'q') ADVANCE(38);
      if (lookahead == 'r') ADVANCE(39);
      if (lookahead == 'x') ADVANCE(40);
      END_STATE();
    case 6:
      if (lookahead == 'a') ADVANCE(41);
      if (lookahead == 'i') ADVANCE(42);
      if (lookahead == 'l') ADVANCE(43);
      if (lookahead == 'o') ADVANCE(44);
      if (lookahead == 'r') ADVANCE(45);
      if (lookahead == 'u') ADVANCE(46);
      END_STATE();
    case 7:
      if (lookahead == 'r') ADVANCE(47);
      END_STATE();
    case 8:
      if (lookahead == 'a') ADVANCE(48);
      END_STATE();
    case 9:
      if (lookahead == 'f') ADVANCE(49);
      if (lookahead == 'm') ADVANCE(50);
      if (lookahead == 'n') ADVANCE(51);
      if (lookahead == 's') ADVANCE(52);
      END_STATE();
    case 10:
      if (lookahead == 'o') ADVANCE(53);
      if (lookahead == 's') ADVANCE(54);
      END_STATE();
    case 11:
      if (lookahead == 'e') ADVANCE(55);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(56);
      if (lookahead == 'i') ADVANCE(57);
      if (lookahead == 'o') ADVANCE(58);
      END_STATE();
    case 13:
      if (lookahead == 'a') ADVANCE(59);
      if (lookahead == 'o') ADVANCE(60);
      END_STATE();
    case 14:
      if (lookahead == 'e') ADVANCE(61);
      if (lookahead == 'u') ADVANCE(62);
      END_STATE();
    case 15:
      if (lookahead == 'b') ADVANCE(63);
      if (lookahead == 'n') ADVANCE(64);
      if (lookahead == 'r') ADVANCE(65);
      if (lookahead == 'u') ADVANCE(66);
      END_STATE();
    case 16:
      if (lookahead == 'a') ADVANCE(67);
      if (lookahead == 'r') ADVANCE(68);
      if (lookahead == 'u') ADVANCE(69);
      END_STATE();
    case 17:
      if (lookahead == 'e') ADVANCE(70);
      if (lookahead == 'o') ADVANCE(71);
      END_STATE();
    case 18:
      if (lookahead == 'e') ADVANCE(72);
      if (lookahead == 'o') ADVANCE(73);
      if (lookahead == 't') ADVANCE(74);
      END_STATE();
    case 19:
      if (lookahead == 'a') ADVANCE(75);
      if (lookahead == 'r') ADVANCE(76);
      if (lookahead == 'y') ADVANCE(77);
      END_STATE();
    case 20:
      if (lookahead == 'a') ADVANCE(78);
      if (lookahead == 'e') ADVANCE(79);
      END_STATE();
    case 21:
      if (lookahead == 'a') ADVANCE(80);
      if (lookahead == 'h') ADVANCE(81);
      if (lookahead == 'o') ADVANCE(82);
      END_STATE();
    case 22:
      if (lookahead == 'm') ADVANCE(83);
      END_STATE();
    case 23:
      if (lookahead == 's') ADVANCE(84);
      END_STATE();
    case 24:
      if (lookahead == 'n') ADVANCE(85);
      if (lookahead == 'y') ADVANCE(86);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_as);
      if (lookahead == 'c') ADVANCE(87);
      END_STATE();
    case 26:
      if (lookahead == 's') ADVANCE(88);
      END_STATE();
    case 27:
      if (lookahead == 'o') ADVANCE(89);
      END_STATE();
    case 28:
      if (lookahead == 'e') ADVANCE(90);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(anon_sym_by);
      if (lookahead == 't') ADVANCE(91);
      END_STATE();
    case 30:
      if (lookahead == 'e') ADVANCE(92);
      END_STATE();
    case 31:
      if (lookahead == 'a') ADVANCE(93);
      if (lookahead == 'i') ADVANCE(94);
      END_STATE();
    case 32:
      if (lookahead == 'l') ADVANCE(95);
      if (lookahead == 'm') ADVANCE(96);
      if (lookahead == 'n') ADVANCE(97);
      END_STATE();
    case 33:
      if (lookahead == 'c') ADVANCE(98);
      if (lookahead == 'f') ADVANCE(99);
      if (lookahead == 's') ADVANCE(100);
      END_STATE();
    case 34:
      if (lookahead == 's') ADVANCE(101);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_do);
      END_STATE();
    case 36:
      if (lookahead == 's') ADVANCE(102);
      END_STATE();
    case 37:
      if (lookahead == 'u') ADVANCE(103);
      END_STATE();
    case 38:
      if (lookahead == 'u') ADVANCE(104);
      END_STATE();
    case 39:
      if (lookahead == 'r') ADVANCE(105);
      END_STATE();
    case 40:
      if (lookahead == 't') ADVANCE(106);
      END_STATE();
    case 41:
      if (lookahead == 'i') ADVANCE(107);
      if (lookahead == 'l') ADVANCE(108);
      END_STATE();
    case 42:
      if (lookahead == 'e') ADVANCE(109);
      if (lookahead == 'n') ADVANCE(110);
      END_STATE();
    case 43:
      if (lookahead == 'o') ADVANCE(111);
      if (lookahead == 'u') ADVANCE(112);
      END_STATE();
    case 44:
      if (lookahead == 'r') ADVANCE(113);
      END_STATE();
    case 45:
      if (lookahead == 'o') ADVANCE(114);
      END_STATE();
    case 46:
      if (lookahead == 'n') ADVANCE(115);
      if (lookahead == 't') ADVANCE(116);
      END_STATE();
    case 47:
      if (lookahead == 'o') ADVANCE(117);
      END_STATE();
    case 48:
      if (lookahead == 'n') ADVANCE(118);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 50:
      if (lookahead == 'p') ADVANCE(119);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_in);
      if (lookahead == 't') ADVANCE(120);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_is);
      if (lookahead == 'o') ADVANCE(121);
      END_STATE();
    case 53:
      if (lookahead == 'i') ADVANCE(122);
      END_STATE();
    case 54:
      if (lookahead == 'o') ADVANCE(123);
      END_STATE();
    case 55:
      if (lookahead == 'y') ADVANCE(124);
      END_STATE();
    case 56:
      if (lookahead == 't') ADVANCE(125);
      END_STATE();
    case 57:
      if (lookahead == 'm') ADVANCE(126);
      if (lookahead == 's') ADVANCE(127);
      END_STATE();
    case 58:
      if (lookahead == 'c') ADVANCE(128);
      END_STATE();
    case 59:
      if (lookahead == 'p') ADVANCE(129);
      if (lookahead == 't') ADVANCE(130);
      END_STATE();
    case 60:
      if (lookahead == 'd') ADVANCE(131);
      END_STATE();
    case 61:
      if (lookahead == 'v') ADVANCE(132);
      if (lookahead == 'w') ADVANCE(133);
      END_STATE();
    case 62:
      if (lookahead == 'l') ADVANCE(134);
      END_STATE();
    case 63:
      if (lookahead == 'j') ADVANCE(135);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(anon_sym_on);
      END_STATE();
    case 65:
      if (lookahead == 'd') ADVANCE(136);
      END_STATE();
    case 66:
      if (lookahead == 't') ADVANCE(137);
      END_STATE();
    case 67:
      if (lookahead == 'n') ADVANCE(138);
      if (lookahead == 'r') ADVANCE(139);
      END_STATE();
    case 68:
      if (lookahead == 'i') ADVANCE(140);
      END_STATE();
    case 69:
      if (lookahead == 'b') ADVANCE(141);
      END_STATE();
    case 70:
      if (lookahead == 'a') ADVANCE(142);
      if (lookahead == 'c') ADVANCE(143);
      if (lookahead == 'm') ADVANCE(144);
      if (lookahead == 's') ADVANCE(145);
      if (lookahead == 't') ADVANCE(146);
      END_STATE();
    case 71:
      if (lookahead == 'l') ADVANCE(147);
      END_STATE();
    case 72:
      if (lookahead == 'l') ADVANCE(148);
      if (lookahead == 'r') ADVANCE(149);
      END_STATE();
    case 73:
      if (lookahead == 'u') ADVANCE(150);
      END_STATE();
    case 74:
      if (lookahead == 'a') ADVANCE(151);
      if (lookahead == 'r') ADVANCE(152);
      END_STATE();
    case 75:
      if (lookahead == 'b') ADVANCE(153);
      END_STATE();
    case 76:
      if (lookahead == 'a') ADVANCE(154);
      if (lookahead == 'u') ADVANCE(155);
      END_STATE();
    case 77:
      if (lookahead == 'p') ADVANCE(156);
      END_STATE();
    case 78:
      if (lookahead == 'r') ADVANCE(157);
      END_STATE();
    case 79:
      if (lookahead == 'r') ADVANCE(158);
      END_STATE();
    case 80:
      if (lookahead == 'i') ADVANCE(159);
      END_STATE();
    case 81:
      if (lookahead == 'e') ADVANCE(160);
      if (lookahead == 'i') ADVANCE(161);
      END_STATE();
    case 82:
      if (lookahead == 'r') ADVANCE(162);
      END_STATE();
    case 83:
      if (lookahead == 'l') ADVANCE(163);
      END_STATE();
    case 84:
      if (lookahead == 't') ADVANCE(164);
      END_STATE();
    case 85:
      if (lookahead == 'o') ADVANCE(165);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_any);
      if (lookahead == 'd') ADVANCE(166);
      END_STATE();
    case 87:
      if (lookahead == 'e') ADVANCE(167);
      END_STATE();
    case 88:
      if (lookahead == 'e') ADVANCE(168);
      END_STATE();
    case 89:
      if (lookahead == 'l') ADVANCE(169);
      END_STATE();
    case 90:
      if (lookahead == 'a') ADVANCE(170);
      END_STATE();
    case 91:
      if (lookahead == 'e') ADVANCE(171);
      END_STATE();
    case 92:
      if (lookahead == 'c') ADVANCE(172);
      END_STATE();
    case 93:
      if (lookahead == 's') ADVANCE(173);
      END_STATE();
    case 94:
      if (lookahead == 'e') ADVANCE(174);
      END_STATE();
    case 95:
      if (lookahead == 'l') ADVANCE(175);
      END_STATE();
    case 96:
      if (lookahead == 'm') ADVANCE(176);
      END_STATE();
    case 97:
      if (lookahead == 'f') ADVANCE(177);
      if (lookahead == 's') ADVANCE(178);
      if (lookahead == 't') ADVANCE(179);
      END_STATE();
    case 98:
      if (lookahead == 'i') ADVANCE(180);
      END_STATE();
    case 99:
      if (lookahead == 'a') ADVANCE(181);
      END_STATE();
    case 100:
      if (lookahead == 'c') ADVANCE(182);
      END_STATE();
    case 101:
      if (lookahead == 't') ADVANCE(183);
      END_STATE();
    case 102:
      if (lookahead == 'e') ADVANCE(184);
      END_STATE();
    case 103:
      if (lookahead == 'm') ADVANCE(185);
      END_STATE();
    case 104:
      if (lookahead == 'a') ADVANCE(186);
      END_STATE();
    case 105:
      if (lookahead == 'o') ADVANCE(187);
      END_STATE();
    case 106:
      if (lookahead == 'e') ADVANCE(188);
      END_STATE();
    case 107:
      if (lookahead == 'l') ADVANCE(189);
      END_STATE();
    case 108:
      if (lookahead == 's') ADVANCE(190);
      END_STATE();
    case 109:
      if (lookahead == 'l') ADVANCE(191);
      END_STATE();
    case 110:
      if (lookahead == 'a') ADVANCE(192);
      END_STATE();
    case 111:
      if (lookahead == 'a') ADVANCE(193);
      END_STATE();
    case 112:
      if (lookahead == 's') ADVANCE(194);
      END_STATE();
    case 113:
      if (lookahead == 'e') ADVANCE(195);
      if (lookahead == 'k') ADVANCE(196);
      END_STATE();
    case 114:
      if (lookahead == 'm') ADVANCE(197);
      END_STATE();
    case 115:
      if (lookahead == 'c') ADVANCE(198);
      END_STATE();
    case 116:
      if (lookahead == 'u') ADVANCE(199);
      END_STATE();
    case 117:
      if (lookahead == 'u') ADVANCE(200);
      END_STATE();
    case 118:
      if (lookahead == 'd') ADVANCE(201);
      END_STATE();
    case 119:
      if (lookahead == 'o') ADVANCE(202);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(anon_sym_int);
      END_STATE();
    case 121:
      if (lookahead == 'l') ADVANCE(203);
      END_STATE();
    case 122:
      if (lookahead == 'n') ADVANCE(204);
      END_STATE();
    case 123:
      if (lookahead == 'n') ADVANCE(205);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(anon_sym_key);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_let);
      END_STATE();
    case 126:
      if (lookahead == 'i') ADVANCE(206);
      END_STATE();
    case 127:
      if (lookahead == 't') ADVANCE(207);
      END_STATE();
    case 128:
      if (lookahead == 'k') ADVANCE(208);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(anon_sym_map);
      END_STATE();
    case 130:
      if (lookahead == 'c') ADVANCE(209);
      END_STATE();
    case 131:
      if (lookahead == 'u') ADVANCE(210);
      END_STATE();
    case 132:
      if (lookahead == 'e') ADVANCE(211);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_new);
      END_STATE();
    case 134:
      if (lookahead == 'l') ADVANCE(212);
      END_STATE();
    case 135:
      if (lookahead == 'e') ADVANCE(213);
      END_STATE();
    case 136:
      if (lookahead == 'e') ADVANCE(214);
      END_STATE();
    case 137:
      if (lookahead == 'e') ADVANCE(215);
      END_STATE();
    case 138:
      if (lookahead == 'i') ADVANCE(216);
      END_STATE();
    case 139:
      if (lookahead == 'a') ADVANCE(217);
      END_STATE();
    case 140:
      if (lookahead == 'v') ADVANCE(218);
      END_STATE();
    case 141:
      if (lookahead == 'l') ADVANCE(219);
      END_STATE();
    case 142:
      if (lookahead == 'd') ADVANCE(220);
      END_STATE();
    case 143:
      if (lookahead == 'o') ADVANCE(221);
      END_STATE();
    case 144:
      if (lookahead == 'o') ADVANCE(222);
      END_STATE();
    case 145:
      if (lookahead == 'o') ADVANCE(223);
      END_STATE();
    case 146:
      if (lookahead == 'r') ADVANCE(224);
      if (lookahead == 'u') ADVANCE(225);
      END_STATE();
    case 147:
      if (lookahead == 'l') ADVANCE(226);
      END_STATE();
    case 148:
      if (lookahead == 'e') ADVANCE(227);
      if (lookahead == 'f') ADVANCE(228);
      END_STATE();
    case 149:
      if (lookahead == 'v') ADVANCE(229);
      END_STATE();
    case 150:
      if (lookahead == 'r') ADVANCE(230);
      END_STATE();
    case 151:
      if (lookahead == 'r') ADVANCE(231);
      END_STATE();
    case 152:
      if (lookahead == 'e') ADVANCE(232);
      if (lookahead == 'i') ADVANCE(233);
      END_STATE();
    case 153:
      if (lookahead == 'l') ADVANCE(234);
      END_STATE();
    case 154:
      if (lookahead == 'n') ADVANCE(235);
      if (lookahead == 'p') ADVANCE(236);
      END_STATE();
    case 155:
      if (lookahead == 'e') ADVANCE(237);
      END_STATE();
    case 156:
      if (lookahead == 'e') ADVANCE(238);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(anon_sym_var);
      if (lookahead == 'i') ADVANCE(239);
      END_STATE();
    case 158:
      if (lookahead == 's') ADVANCE(240);
      END_STATE();
    case 159:
      if (lookahead == 't') ADVANCE(241);
      END_STATE();
    case 160:
      if (lookahead == 'r') ADVANCE(242);
      END_STATE();
    case 161:
      if (lookahead == 'l') ADVANCE(243);
      END_STATE();
    case 162:
      if (lookahead == 'k') ADVANCE(244);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(anon_sym_xml);
      if (lookahead == 'n') ADVANCE(245);
      END_STATE();
    case 164:
      if (lookahead == 'r') ADVANCE(246);
      END_STATE();
    case 165:
      if (lookahead == 't') ADVANCE(247);
      END_STATE();
    case 166:
      if (lookahead == 'a') ADVANCE(248);
      END_STATE();
    case 167:
      if (lookahead == 'n') ADVANCE(249);
      END_STATE();
    case 168:
      if (lookahead == '1') ADVANCE(250);
      if (lookahead == '6') ADVANCE(251);
      END_STATE();
    case 169:
      if (lookahead == 'e') ADVANCE(252);
      END_STATE();
    case 170:
      if (lookahead == 'k') ADVANCE(253);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(anon_sym_byte);
      END_STATE();
    case 172:
      if (lookahead == 'k') ADVANCE(254);
      END_STATE();
    case 173:
      if (lookahead == 's') ADVANCE(255);
      END_STATE();
    case 174:
      if (lookahead == 'n') ADVANCE(256);
      END_STATE();
    case 175:
      if (lookahead == 'e') ADVANCE(257);
      END_STATE();
    case 176:
      if (lookahead == 'i') ADVANCE(258);
      END_STATE();
    case 177:
      if (lookahead == 'i') ADVANCE(259);
      if (lookahead == 'l') ADVANCE(260);
      END_STATE();
    case 178:
      if (lookahead == 't') ADVANCE(261);
      END_STATE();
    case 179:
      if (lookahead == 'i') ADVANCE(262);
      END_STATE();
    case 180:
      if (lookahead == 'm') ADVANCE(263);
      END_STATE();
    case 181:
      if (lookahead == 'u') ADVANCE(264);
      END_STATE();
    case 182:
      if (lookahead == 'e') ADVANCE(265);
      END_STATE();
    case 183:
      if (lookahead == 'i') ADVANCE(266);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 186:
      if (lookahead == 'l') ADVANCE(267);
      END_STATE();
    case 187:
      if (lookahead == 'r') ADVANCE(268);
      END_STATE();
    case 188:
      if (lookahead == 'r') ADVANCE(269);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(anon_sym_fail);
      END_STATE();
    case 190:
      if (lookahead == 'e') ADVANCE(270);
      END_STATE();
    case 191:
      if (lookahead == 'd') ADVANCE(271);
      END_STATE();
    case 192:
      if (lookahead == 'l') ADVANCE(272);
      END_STATE();
    case 193:
      if (lookahead == 't') ADVANCE(273);
      END_STATE();
    case 194:
      if (lookahead == 'h') ADVANCE(274);
      END_STATE();
    case 195:
      if (lookahead == 'a') ADVANCE(275);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(anon_sym_fork);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(anon_sym_from);
      END_STATE();
    case 198:
      if (lookahead == 't') ADVANCE(276);
      END_STATE();
    case 199:
      if (lookahead == 'r') ADVANCE(277);
      END_STATE();
    case 200:
      if (lookahead == 'p') ADVANCE(278);
      END_STATE();
    case 201:
      if (lookahead == 'l') ADVANCE(279);
      END_STATE();
    case 202:
      if (lookahead == 'r') ADVANCE(280);
      END_STATE();
    case 203:
      if (lookahead == 'a') ADVANCE(281);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(anon_sym_join);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_json);
      END_STATE();
    case 206:
      if (lookahead == 't') ADVANCE(282);
      END_STATE();
    case 207:
      if (lookahead == 'e') ADVANCE(283);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(anon_sym_lock);
      END_STATE();
    case 209:
      if (lookahead == 'h') ADVANCE(284);
      END_STATE();
    case 210:
      if (lookahead == 'l') ADVANCE(285);
      END_STATE();
    case 211:
      if (lookahead == 'r') ADVANCE(286);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_null);
      END_STATE();
    case 213:
      if (lookahead == 'c') ADVANCE(287);
      END_STATE();
    case 214:
      if (lookahead == 'r') ADVANCE(288);
      END_STATE();
    case 215:
      if (lookahead == 'r') ADVANCE(289);
      END_STATE();
    case 216:
      if (lookahead == 'c') ADVANCE(290);
      END_STATE();
    case 217:
      if (lookahead == 'm') ADVANCE(291);
      END_STATE();
    case 218:
      if (lookahead == 'a') ADVANCE(292);
      END_STATE();
    case 219:
      if (lookahead == 'i') ADVANCE(293);
      END_STATE();
    case 220:
      if (lookahead == 'o') ADVANCE(294);
      END_STATE();
    case 221:
      if (lookahead == 'r') ADVANCE(295);
      END_STATE();
    case 222:
      if (lookahead == 't') ADVANCE(296);
      END_STATE();
    case 223:
      if (lookahead == 'u') ADVANCE(297);
      END_STATE();
    case 224:
      if (lookahead == 'y') ADVANCE(298);
      END_STATE();
    case 225:
      if (lookahead == 'r') ADVANCE(299);
      END_STATE();
    case 226:
      if (lookahead == 'b') ADVANCE(300);
      END_STATE();
    case 227:
      if (lookahead == 'c') ADVANCE(301);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(sym_self);
      END_STATE();
    case 229:
      if (lookahead == 'i') ADVANCE(302);
      END_STATE();
    case 230:
      if (lookahead == 'c') ADVANCE(303);
      END_STATE();
    case 231:
      if (lookahead == 't') ADVANCE(304);
      END_STATE();
    case 232:
      if (lookahead == 'a') ADVANCE(305);
      END_STATE();
    case 233:
      if (lookahead == 'n') ADVANCE(306);
      END_STATE();
    case 234:
      if (lookahead == 'e') ADVANCE(307);
      END_STATE();
    case 235:
      if (lookahead == 's') ADVANCE(308);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_trap);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(anon_sym_type);
      if (lookahead == 'd') ADVANCE(309);
      if (lookahead == 'o') ADVANCE(310);
      END_STATE();
    case 239:
      if (lookahead == 'a') ADVANCE(311);
      END_STATE();
    case 240:
      if (lookahead == 'i') ADVANCE(312);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(anon_sym_wait);
      END_STATE();
    case 242:
      if (lookahead == 'e') ADVANCE(313);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(314);
      END_STATE();
    case 244:
      if (lookahead == 'e') ADVANCE(315);
      END_STATE();
    case 245:
      if (lookahead == 's') ADVANCE(316);
      END_STATE();
    case 246:
      if (lookahead == 'a') ADVANCE(317);
      END_STATE();
    case 247:
      if (lookahead == 'a') ADVANCE(318);
      END_STATE();
    case 248:
      if (lookahead == 't') ADVANCE(319);
      END_STATE();
    case 249:
      if (lookahead == 'd') ADVANCE(320);
      END_STATE();
    case 250:
      if (lookahead == '6') ADVANCE(321);
      END_STATE();
    case 251:
      if (lookahead == '4') ADVANCE(322);
      END_STATE();
    case 252:
      if (lookahead == 'a') ADVANCE(323);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(anon_sym_break);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(anon_sym_check);
      if (lookahead == 'p') ADVANCE(324);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(anon_sym_class);
      END_STATE();
    case 256:
      if (lookahead == 't') ADVANCE(325);
      END_STATE();
    case 257:
      if (lookahead == 'c') ADVANCE(326);
      END_STATE();
    case 258:
      if (lookahead == 't') ADVANCE(327);
      END_STATE();
    case 259:
      if (lookahead == 'g') ADVANCE(328);
      END_STATE();
    case 260:
      if (lookahead == 'i') ADVANCE(329);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(anon_sym_const);
      END_STATE();
    case 262:
      if (lookahead == 'n') ADVANCE(330);
      END_STATE();
    case 263:
      if (lookahead == 'a') ADVANCE(331);
      END_STATE();
    case 264:
      if (lookahead == 'l') ADVANCE(332);
      END_STATE();
    case 265:
      if (lookahead == 'n') ADVANCE(333);
      END_STATE();
    case 266:
      if (lookahead == 'n') ADVANCE(334);
      END_STATE();
    case 267:
      if (lookahead == 's') ADVANCE(335);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(anon_sym_error);
      END_STATE();
    case 269:
      if (lookahead == 'n') ADVANCE(336);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(anon_sym_field);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_final);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_float);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(anon_sym_flush);
      END_STATE();
    case 275:
      if (lookahead == 'c') ADVANCE(337);
      END_STATE();
    case 276:
      if (lookahead == 'i') ADVANCE(338);
      END_STATE();
    case 277:
      if (lookahead == 'e') ADVANCE(339);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(anon_sym_group);
      END_STATE();
    case 279:
      if (lookahead == 'e') ADVANCE(340);
      END_STATE();
    case 280:
      if (lookahead == 't') ADVANCE(341);
      END_STATE();
    case 281:
      if (lookahead == 't') ADVANCE(342);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_limit);
      END_STATE();
    case 283:
      if (lookahead == 'n') ADVANCE(343);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(anon_sym_match);
      END_STATE();
    case 285:
      if (lookahead == 'e') ADVANCE(344);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(anon_sym_never);
      END_STATE();
    case 287:
      if (lookahead == 't') ADVANCE(345);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(anon_sym_order);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(anon_sym_outer);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(anon_sym_panic);
      END_STATE();
    case 291:
      if (lookahead == 'e') ADVANCE(346);
      END_STATE();
    case 292:
      if (lookahead == 't') ADVANCE(347);
      END_STATE();
    case 293:
      if (lookahead == 'c') ADVANCE(348);
      END_STATE();
    case 294:
      if (lookahead == 'n') ADVANCE(349);
      END_STATE();
    case 295:
      if (lookahead == 'd') ADVANCE(350);
      END_STATE();
    case 296:
      if (lookahead == 'e') ADVANCE(351);
      END_STATE();
    case 297:
      if (lookahead == 'r') ADVANCE(352);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(anon_sym_retry);
      END_STATE();
    case 299:
      if (lookahead == 'n') ADVANCE(353);
      END_STATE();
    case 300:
      if (lookahead == 'a') ADVANCE(354);
      END_STATE();
    case 301:
      if (lookahead == 't') ADVANCE(355);
      END_STATE();
    case 302:
      if (lookahead == 'c') ADVANCE(356);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(357);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_start);
      END_STATE();
    case 305:
      if (lookahead == 'm') ADVANCE(358);
      END_STATE();
    case 306:
      if (lookahead == 'g') ADVANCE(359);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(anon_sym_table);
      END_STATE();
    case 308:
      if (lookahead == 'a') ADVANCE(360);
      END_STATE();
    case 309:
      if (lookahead == 'e') ADVANCE(361);
      END_STATE();
    case 310:
      if (lookahead == 'f') ADVANCE(362);
      END_STATE();
    case 311:
      if (lookahead == 'b') ADVANCE(363);
      END_STATE();
    case 312:
      if (lookahead == 'o') ADVANCE(364);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_where);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(anon_sym_while);
      END_STATE();
    case 315:
      if (lookahead == 'r') ADVANCE(365);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(anon_sym_xmlns);
      END_STATE();
    case 317:
      if (lookahead == 'c') ADVANCE(366);
      END_STATE();
    case 318:
      if (lookahead == 't') ADVANCE(367);
      END_STATE();
    case 319:
      if (lookahead == 'a') ADVANCE(368);
      END_STATE();
    case 320:
      if (lookahead == 'i') ADVANCE(369);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(anon_sym_base16);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(anon_sym_base64);
      END_STATE();
    case 323:
      if (lookahead == 'n') ADVANCE(370);
      END_STATE();
    case 324:
      if (lookahead == 'a') ADVANCE(371);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(anon_sym_client);
      END_STATE();
    case 326:
      if (lookahead == 't') ADVANCE(372);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(anon_sym_commit);
      END_STATE();
    case 328:
      if (lookahead == 'u') ADVANCE(373);
      END_STATE();
    case 329:
      if (lookahead == 'c') ADVANCE(374);
      END_STATE();
    case 330:
      if (lookahead == 'u') ADVANCE(375);
      END_STATE();
    case 331:
      if (lookahead == 'l') ADVANCE(376);
      END_STATE();
    case 332:
      if (lookahead == 't') ADVANCE(377);
      END_STATE();
    case 333:
      if (lookahead == 'd') ADVANCE(378);
      END_STATE();
    case 334:
      if (lookahead == 'c') ADVANCE(379);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(anon_sym_equals);
      END_STATE();
    case 336:
      if (lookahead == 'a') ADVANCE(380);
      END_STATE();
    case 337:
      if (lookahead == 'h') ADVANCE(381);
      END_STATE();
    case 338:
      if (lookahead == 'o') ADVANCE(382);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(anon_sym_future);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(anon_sym_handle);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(anon_sym_import);
      END_STATE();
    case 342:
      if (lookahead == 'e') ADVANCE(383);
      END_STATE();
    case 343:
      if (lookahead == 'e') ADVANCE(384);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(anon_sym_module);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(anon_sym_object);
      END_STATE();
    case 346:
      if (lookahead == 't') ADVANCE(385);
      END_STATE();
    case 347:
      if (lookahead == 'e') ADVANCE(386);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(anon_sym_public);
      END_STATE();
    case 349:
      if (lookahead == 'l') ADVANCE(387);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(anon_sym_record);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(anon_sym_remote);
      END_STATE();
    case 352:
      if (lookahead == 'c') ADVANCE(388);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(anon_sym_return);
      if (lookahead == 's') ADVANCE(389);
      END_STATE();
    case 354:
      if (lookahead == 'c') ADVANCE(390);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(anon_sym_select);
      END_STATE();
    case 356:
      if (lookahead == 'e') ADVANCE(391);
      END_STATE();
    case 357:
      ACCEPT_TOKEN(anon_sym_source);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(anon_sym_stream);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(anon_sym_string);
      END_STATE();
    case 360:
      if (lookahead == 'c') ADVANCE(392);
      END_STATE();
    case 361:
      if (lookahead == 's') ADVANCE(393);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(anon_sym_typeof);
      END_STATE();
    case 363:
      if (lookahead == 'l') ADVANCE(394);
      END_STATE();
    case 364:
      if (lookahead == 'n') ADVANCE(395);
      END_STATE();
    case 365:
      ACCEPT_TOKEN(anon_sym_worker);
      END_STATE();
    case 366:
      if (lookahead == 't') ADVANCE(396);
      END_STATE();
    case 367:
      if (lookahead == 'i') ADVANCE(397);
      END_STATE();
    case 368:
      ACCEPT_TOKEN(anon_sym_anydata);
      END_STATE();
    case 369:
      if (lookahead == 'n') ADVANCE(398);
      END_STATE();
    case 370:
      ACCEPT_TOKEN(anon_sym_boolean);
      END_STATE();
    case 371:
      if (lookahead == 'n') ADVANCE(399);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(anon_sym_collect);
      END_STATE();
    case 373:
      if (lookahead == 'r') ADVANCE(400);
      END_STATE();
    case 374:
      if (lookahead == 't') ADVANCE(401);
      END_STATE();
    case 375:
      if (lookahead == 'e') ADVANCE(402);
      END_STATE();
    case 376:
      ACCEPT_TOKEN(anon_sym_decimal);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(anon_sym_default);
      END_STATE();
    case 378:
      if (lookahead == 'i') ADVANCE(403);
      END_STATE();
    case 379:
      if (lookahead == 't') ADVANCE(404);
      END_STATE();
    case 380:
      if (lookahead == 'l') ADVANCE(405);
      END_STATE();
    case 381:
      ACCEPT_TOKEN(anon_sym_foreach);
      END_STATE();
    case 382:
      if (lookahead == 'n') ADVANCE(406);
      END_STATE();
    case 383:
      if (lookahead == 'd') ADVANCE(407);
      END_STATE();
    case 384:
      if (lookahead == 'r') ADVANCE(408);
      END_STATE();
    case 385:
      if (lookahead == 'e') ADVANCE(409);
      END_STATE();
    case 386:
      ACCEPT_TOKEN(anon_sym_private);
      END_STATE();
    case 387:
      if (lookahead == 'y') ADVANCE(410);
      END_STATE();
    case 388:
      if (lookahead == 'e') ADVANCE(411);
      END_STATE();
    case 389:
      ACCEPT_TOKEN(anon_sym_returns);
      END_STATE();
    case 390:
      if (lookahead == 'k') ADVANCE(412);
      END_STATE();
    case 391:
      ACCEPT_TOKEN(anon_sym_service);
      END_STATE();
    case 392:
      if (lookahead == 't') ADVANCE(413);
      END_STATE();
    case 393:
      if (lookahead == 'c') ADVANCE(414);
      END_STATE();
    case 394:
      if (lookahead == 'e') ADVANCE(415);
      END_STATE();
    case 395:
      ACCEPT_TOKEN(anon_sym_version);
      END_STATE();
    case 396:
      ACCEPT_TOKEN(anon_sym_abstract);
      END_STATE();
    case 397:
      if (lookahead == 'o') ADVANCE(416);
      END_STATE();
    case 398:
      if (lookahead == 'g') ADVANCE(417);
      END_STATE();
    case 399:
      if (lookahead == 'i') ADVANCE(418);
      END_STATE();
    case 400:
      if (lookahead == 'a') ADVANCE(419);
      END_STATE();
    case 401:
      ACCEPT_TOKEN(anon_sym_conflict);
      END_STATE();
    case 402:
      ACCEPT_TOKEN(anon_sym_continue);
      END_STATE();
    case 403:
      if (lookahead == 'n') ADVANCE(420);
      END_STATE();
    case 404:
      ACCEPT_TOKEN(anon_sym_distinct);
      END_STATE();
    case 405:
      ACCEPT_TOKEN(anon_sym_external);
      END_STATE();
    case 406:
      ACCEPT_TOKEN(anon_sym_function);
      END_STATE();
    case 407:
      ACCEPT_TOKEN(anon_sym_isolated);
      END_STATE();
    case 408:
      ACCEPT_TOKEN(anon_sym_listener);
      END_STATE();
    case 409:
      if (lookahead == 'r') ADVANCE(421);
      END_STATE();
    case 410:
      ACCEPT_TOKEN(anon_sym_readonly);
      END_STATE();
    case 411:
      ACCEPT_TOKEN(anon_sym_resource);
      END_STATE();
    case 412:
      ACCEPT_TOKEN(anon_sym_rollback);
      END_STATE();
    case 413:
      if (lookahead == 'i') ADVANCE(422);
      END_STATE();
    case 414:
      ACCEPT_TOKEN(anon_sym_typedesc);
      END_STATE();
    case 415:
      ACCEPT_TOKEN(anon_sym_variable);
      END_STATE();
    case 416:
      if (lookahead == 'n') ADVANCE(423);
      END_STATE();
    case 417:
      ACCEPT_TOKEN(anon_sym_ascending);
      END_STATE();
    case 418:
      if (lookahead == 'c') ADVANCE(424);
      END_STATE();
    case 419:
      if (lookahead == 'b') ADVANCE(425);
      END_STATE();
    case 420:
      if (lookahead == 'g') ADVANCE(426);
      END_STATE();
    case 421:
      ACCEPT_TOKEN(anon_sym_parameter);
      END_STATE();
    case 422:
      if (lookahead == 'o') ADVANCE(427);
      END_STATE();
    case 423:
      ACCEPT_TOKEN(anon_sym_annotation);
      END_STATE();
    case 424:
      ACCEPT_TOKEN(anon_sym_checkpanic);
      END_STATE();
    case 425:
      if (lookahead == 'l') ADVANCE(428);
      END_STATE();
    case 426:
      ACCEPT_TOKEN(anon_sym_descending);
      END_STATE();
    case 427:
      if (lookahead == 'n') ADVANCE(429);
      END_STATE();
    case 428:
      if (lookahead == 'e') ADVANCE(430);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(anon_sym_transaction);
      if (lookahead == 'a') ADVANCE(431);
      END_STATE();
    case 430:
      ACCEPT_TOKEN(anon_sym_configurable);
      END_STATE();
    case 431:
      if (lookahead == 'l') ADVANCE(432);
      END_STATE();
    case 432:
      ACCEPT_TOKEN(anon_sym_transactional);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(1),
    [sym_float_literal] = ACTIONS(1),
    [sym_int_literal] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [sym_self] = ACTIONS(1),
    [anon_sym_abstract] = ACTIONS(1),
    [anon_sym_annotation] = ACTIONS(1),
    [anon_sym_as] = ACTIONS(1),
    [anon_sym_ascending] = ACTIONS(1),
    [anon_sym_base16] = ACTIONS(1),
    [anon_sym_base64] = ACTIONS(1),
    [anon_sym_break] = ACTIONS(1),
    [anon_sym_by] = ACTIONS(1),
    [anon_sym_check] = ACTIONS(1),
    [anon_sym_checkpanic] = ACTIONS(1),
    [anon_sym_class] = ACTIONS(1),
    [anon_sym_client] = ACTIONS(1),
    [anon_sym_collect] = ACTIONS(1),
    [anon_sym_commit] = ACTIONS(1),
    [anon_sym_configurable] = ACTIONS(1),
    [anon_sym_conflict] = ACTIONS(1),
    [anon_sym_const] = ACTIONS(1),
    [anon_sym_continue] = ACTIONS(1),
    [anon_sym_default] = ACTIONS(1),
    [anon_sym_descending] = ACTIONS(1),
    [anon_sym_distinct] = ACTIONS(1),
    [anon_sym_do] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_enum] = ACTIONS(1),
    [anon_sym_equals] = ACTIONS(1),
    [anon_sym_external] = ACTIONS(1),
    [anon_sym_fail] = ACTIONS(1),
    [anon_sym_field] = ACTIONS(1),
    [anon_sym_final] = ACTIONS(1),
    [anon_sym_flush] = ACTIONS(1),
    [anon_sym_foreach] = ACTIONS(1),
    [anon_sym_fork] = ACTIONS(1),
    [anon_sym_from] = ACTIONS(1),
    [anon_sym_function] = ACTIONS(1),
    [anon_sym_group] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_import] = ACTIONS(1),
    [anon_sym_in] = ACTIONS(1),
    [anon_sym_is] = ACTIONS(1),
    [anon_sym_isolated] = ACTIONS(1),
    [anon_sym_join] = ACTIONS(1),
    [anon_sym_key] = ACTIONS(1),
    [anon_sym_let] = ACTIONS(1),
    [anon_sym_limit] = ACTIONS(1),
    [anon_sym_listener] = ACTIONS(1),
    [anon_sym_lock] = ACTIONS(1),
    [anon_sym_match] = ACTIONS(1),
    [anon_sym_module] = ACTIONS(1),
    [anon_sym_new] = ACTIONS(1),
    [anon_sym_null] = ACTIONS(1),
    [anon_sym_object] = ACTIONS(1),
    [anon_sym_on] = ACTIONS(1),
    [anon_sym_order] = ACTIONS(1),
    [anon_sym_outer] = ACTIONS(1),
    [anon_sym_panic] = ACTIONS(1),
    [anon_sym_parameter] = ACTIONS(1),
    [anon_sym_private] = ACTIONS(1),
    [anon_sym_public] = ACTIONS(1),
    [anon_sym_readonly] = ACTIONS(1),
    [anon_sym_record] = ACTIONS(1),
    [anon_sym_remote] = ACTIONS(1),
    [anon_sym_resource] = ACTIONS(1),
    [anon_sym_retry] = ACTIONS(1),
    [anon_sym_return] = ACTIONS(1),
    [anon_sym_returns] = ACTIONS(1),
    [anon_sym_rollback] = ACTIONS(1),
    [anon_sym_select] = ACTIONS(1),
    [anon_sym_service] = ACTIONS(1),
    [anon_sym_source] = ACTIONS(1),
    [anon_sym_start] = ACTIONS(1),
    [anon_sym_table] = ACTIONS(1),
    [anon_sym_transaction] = ACTIONS(1),
    [anon_sym_transactional] = ACTIONS(1),
    [anon_sym_trap] = ACTIONS(1),
    [anon_sym_type] = ACTIONS(1),
    [anon_sym_typeof] = ACTIONS(1),
    [anon_sym_variable] = ACTIONS(1),
    [anon_sym_version] = ACTIONS(1),
    [anon_sym_wait] = ACTIONS(1),
    [anon_sym_where] = ACTIONS(1),
    [anon_sym_while] = ACTIONS(1),
    [anon_sym_worker] = ACTIONS(1),
    [anon_sym_xmlns] = ACTIONS(1),
    [anon_sym_any] = ACTIONS(1),
    [anon_sym_anydata] = ACTIONS(1),
    [anon_sym_boolean] = ACTIONS(1),
    [anon_sym_byte] = ACTIONS(1),
    [anon_sym_decimal] = ACTIONS(1),
    [anon_sym_error] = ACTIONS(1),
    [anon_sym_float] = ACTIONS(1),
    [anon_sym_future] = ACTIONS(1),
    [anon_sym_handle] = ACTIONS(1),
    [anon_sym_int] = ACTIONS(1),
    [anon_sym_json] = ACTIONS(1),
    [anon_sym_map] = ACTIONS(1),
    [anon_sym_never] = ACTIONS(1),
    [anon_sym_stream] = ACTIONS(1),
    [anon_sym_string] = ACTIONS(1),
    [anon_sym_typedesc] = ACTIONS(1),
    [anon_sym_var] = ACTIONS(1),
    [anon_sym_xml] = ACTIONS(1),
    [anon_sym_LBRACE_PIPE] = ACTIONS(1),
    [anon_sym_PIPE_RBRACE] = ACTIONS(1),
    [anon_sym_EQ_GT] = ACTIONS(1),
    [anon_sym_DASH_GT] = ACTIONS(1),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(1),
    [anon_sym_DOT_DOT] = ACTIONS(1),
    [anon_sym_COLON_COLON] = ACTIONS(1),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(1),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(1),
    [anon_sym_EQ_EQ] = ACTIONS(1),
    [anon_sym_BANG_EQ] = ACTIONS(1),
    [anon_sym_LT_EQ] = ACTIONS(1),
    [anon_sym_GT_EQ] = ACTIONS(1),
    [anon_sym_LT_LT] = ACTIONS(1),
    [anon_sym_GT_GT_GT] = ACTIONS(1),
    [anon_sym_GT_GT] = ACTIONS(1),
    [anon_sym_AMP_AMP] = ACTIONS(1),
    [anon_sym_PIPE_PIPE] = ACTIONS(1),
    [anon_sym_PLUS_EQ] = ACTIONS(1),
    [anon_sym_DASH_EQ] = ACTIONS(1),
    [anon_sym_STAR_EQ] = ACTIONS(1),
    [anon_sym_SLASH_EQ] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_PLUS] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_AMP] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_CARET] = ACTIONS(1),
    [anon_sym_TILDE] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(8),
    [sym__token] = STATE(2),
    [sym_boolean_literal] = STATE(2),
    [sym_keyword] = STATE(2),
    [sym_type_keyword] = STATE(2),
    [sym_punctuation] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_identifier] = ACTIONS(7),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(9),
    [sym_float_literal] = ACTIONS(9),
    [sym_int_literal] = ACTIONS(7),
    [anon_sym_true] = ACTIONS(11),
    [anon_sym_false] = ACTIONS(11),
    [sym_self] = ACTIONS(7),
    [anon_sym_abstract] = ACTIONS(13),
    [anon_sym_annotation] = ACTIONS(13),
    [anon_sym_as] = ACTIONS(13),
    [anon_sym_ascending] = ACTIONS(13),
    [anon_sym_base16] = ACTIONS(13),
    [anon_sym_base64] = ACTIONS(13),
    [anon_sym_break] = ACTIONS(13),
    [anon_sym_by] = ACTIONS(13),
    [anon_sym_check] = ACTIONS(13),
    [anon_sym_checkpanic] = ACTIONS(13),
    [anon_sym_class] = ACTIONS(13),
    [anon_sym_client] = ACTIONS(13),
    [anon_sym_collect] = ACTIONS(13),
    [anon_sym_commit] = ACTIONS(13),
    [anon_sym_configurable] = ACTIONS(13),
    [anon_sym_conflict] = ACTIONS(13),
    [anon_sym_const] = ACTIONS(13),
    [anon_sym_continue] = ACTIONS(13),
    [anon_sym_default] = ACTIONS(13),
    [anon_sym_descending] = ACTIONS(13),
    [anon_sym_distinct] = ACTIONS(13),
    [anon_sym_do] = ACTIONS(13),
    [anon_sym_else] = ACTIONS(13),
    [anon_sym_enum] = ACTIONS(13),
    [anon_sym_equals] = ACTIONS(13),
    [anon_sym_external] = ACTIONS(13),
    [anon_sym_fail] = ACTIONS(13),
    [anon_sym_field] = ACTIONS(13),
    [anon_sym_final] = ACTIONS(13),
    [anon_sym_flush] = ACTIONS(13),
    [anon_sym_foreach] = ACTIONS(13),
    [anon_sym_fork] = ACTIONS(13),
    [anon_sym_from] = ACTIONS(13),
    [anon_sym_function] = ACTIONS(13),
    [anon_sym_group] = ACTIONS(13),
    [anon_sym_if] = ACTIONS(13),
    [anon_sym_import] = ACTIONS(13),
    [anon_sym_in] = ACTIONS(13),
    [anon_sym_is] = ACTIONS(13),
    [anon_sym_isolated] = ACTIONS(13),
    [anon_sym_join] = ACTIONS(13),
    [anon_sym_key] = ACTIONS(13),
    [anon_sym_let] = ACTIONS(13),
    [anon_sym_limit] = ACTIONS(13),
    [anon_sym_listener] = ACTIONS(13),
    [anon_sym_lock] = ACTIONS(13),
    [anon_sym_match] = ACTIONS(13),
    [anon_sym_module] = ACTIONS(13),
    [anon_sym_new] = ACTIONS(13),
    [anon_sym_null] = ACTIONS(13),
    [anon_sym_object] = ACTIONS(13),
    [anon_sym_on] = ACTIONS(13),
    [anon_sym_order] = ACTIONS(13),
    [anon_sym_outer] = ACTIONS(13),
    [anon_sym_panic] = ACTIONS(13),
    [anon_sym_parameter] = ACTIONS(13),
    [anon_sym_private] = ACTIONS(13),
    [anon_sym_public] = ACTIONS(13),
    [anon_sym_readonly] = ACTIONS(13),
    [anon_sym_record] = ACTIONS(13),
    [anon_sym_remote] = ACTIONS(13),
    [anon_sym_resource] = ACTIONS(13),
    [anon_sym_retry] = ACTIONS(13),
    [anon_sym_return] = ACTIONS(13),
    [anon_sym_returns] = ACTIONS(13),
    [anon_sym_rollback] = ACTIONS(13),
    [anon_sym_select] = ACTIONS(13),
    [anon_sym_service] = ACTIONS(13),
    [anon_sym_source] = ACTIONS(13),
    [anon_sym_start] = ACTIONS(13),
    [anon_sym_table] = ACTIONS(13),
    [anon_sym_transaction] = ACTIONS(13),
    [anon_sym_transactional] = ACTIONS(13),
    [anon_sym_trap] = ACTIONS(13),
    [anon_sym_type] = ACTIONS(13),
    [anon_sym_typeof] = ACTIONS(13),
    [anon_sym_variable] = ACTIONS(13),
    [anon_sym_version] = ACTIONS(13),
    [anon_sym_wait] = ACTIONS(13),
    [anon_sym_where] = ACTIONS(13),
    [anon_sym_while] = ACTIONS(13),
    [anon_sym_worker] = ACTIONS(13),
    [anon_sym_xmlns] = ACTIONS(13),
    [anon_sym_any] = ACTIONS(15),
    [anon_sym_anydata] = ACTIONS(15),
    [anon_sym_boolean] = ACTIONS(15),
    [anon_sym_byte] = ACTIONS(15),
    [anon_sym_decimal] = ACTIONS(15),
    [anon_sym_error] = ACTIONS(15),
    [anon_sym_float] = ACTIONS(15),
    [anon_sym_future] = ACTIONS(15),
    [anon_sym_handle] = ACTIONS(15),
    [anon_sym_int] = ACTIONS(15),
    [anon_sym_json] = ACTIONS(15),
    [anon_sym_map] = ACTIONS(15),
    [anon_sym_never] = ACTIONS(15),
    [anon_sym_stream] = ACTIONS(15),
    [anon_sym_string] = ACTIONS(15),
    [anon_sym_typedesc] = ACTIONS(15),
    [anon_sym_var] = ACTIONS(15),
    [anon_sym_xml] = ACTIONS(15),
    [anon_sym_LBRACE_PIPE] = ACTIONS(17),
    [anon_sym_PIPE_RBRACE] = ACTIONS(17),
    [anon_sym_EQ_GT] = ACTIONS(17),
    [anon_sym_DASH_GT] = ACTIONS(17),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(17),
    [anon_sym_DOT_DOT] = ACTIONS(19),
    [anon_sym_COLON_COLON] = ACTIONS(17),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(17),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(17),
    [anon_sym_EQ_EQ] = ACTIONS(19),
    [anon_sym_BANG_EQ] = ACTIONS(19),
    [anon_sym_LT_EQ] = ACTIONS(17),
    [anon_sym_GT_EQ] = ACTIONS(17),
    [anon_sym_LT_LT] = ACTIONS(17),
    [anon_sym_GT_GT_GT] = ACTIONS(17),
    [anon_sym_GT_GT] = ACTIONS(19),
    [anon_sym_AMP_AMP] = ACTIONS(17),
    [anon_sym_PIPE_PIPE] = ACTIONS(17),
    [anon_sym_PLUS_EQ] = ACTIONS(17),
    [anon_sym_DASH_EQ] = ACTIONS(17),
    [anon_sym_STAR_EQ] = ACTIONS(17),
    [anon_sym_SLASH_EQ] = ACTIONS(17),
    [anon_sym_LBRACE] = ACTIONS(19),
    [anon_sym_RBRACE] = ACTIONS(17),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_RPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(17),
    [anon_sym_RBRACK] = ACTIONS(17),
    [anon_sym_SEMI] = ACTIONS(17),
    [anon_sym_COMMA] = ACTIONS(17),
    [anon_sym_DOT] = ACTIONS(19),
    [anon_sym_COLON] = ACTIONS(19),
    [anon_sym_EQ] = ACTIONS(19),
    [anon_sym_PLUS] = ACTIONS(19),
    [anon_sym_DASH] = ACTIONS(19),
    [anon_sym_STAR] = ACTIONS(19),
    [anon_sym_SLASH] = ACTIONS(19),
    [anon_sym_PERCENT] = ACTIONS(17),
    [anon_sym_AMP] = ACTIONS(19),
    [anon_sym_PIPE] = ACTIONS(19),
    [anon_sym_CARET] = ACTIONS(17),
    [anon_sym_TILDE] = ACTIONS(17),
    [anon_sym_BANG] = ACTIONS(19),
    [anon_sym_LT] = ACTIONS(19),
    [anon_sym_GT] = ACTIONS(19),
    [anon_sym_QMARK] = ACTIONS(17),
    [anon_sym_AT] = ACTIONS(17),
  },
  [2] = {
    [sym__token] = STATE(3),
    [sym_boolean_literal] = STATE(3),
    [sym_keyword] = STATE(3),
    [sym_type_keyword] = STATE(3),
    [sym_punctuation] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(21),
    [sym_identifier] = ACTIONS(23),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(25),
    [sym_float_literal] = ACTIONS(25),
    [sym_int_literal] = ACTIONS(23),
    [anon_sym_true] = ACTIONS(11),
    [anon_sym_false] = ACTIONS(11),
    [sym_self] = ACTIONS(23),
    [anon_sym_abstract] = ACTIONS(13),
    [anon_sym_annotation] = ACTIONS(13),
    [anon_sym_as] = ACTIONS(13),
    [anon_sym_ascending] = ACTIONS(13),
    [anon_sym_base16] = ACTIONS(13),
    [anon_sym_base64] = ACTIONS(13),
    [anon_sym_break] = ACTIONS(13),
    [anon_sym_by] = ACTIONS(13),
    [anon_sym_check] = ACTIONS(13),
    [anon_sym_checkpanic] = ACTIONS(13),
    [anon_sym_class] = ACTIONS(13),
    [anon_sym_client] = ACTIONS(13),
    [anon_sym_collect] = ACTIONS(13),
    [anon_sym_commit] = ACTIONS(13),
    [anon_sym_configurable] = ACTIONS(13),
    [anon_sym_conflict] = ACTIONS(13),
    [anon_sym_const] = ACTIONS(13),
    [anon_sym_continue] = ACTIONS(13),
    [anon_sym_default] = ACTIONS(13),
    [anon_sym_descending] = ACTIONS(13),
    [anon_sym_distinct] = ACTIONS(13),
    [anon_sym_do] = ACTIONS(13),
    [anon_sym_else] = ACTIONS(13),
    [anon_sym_enum] = ACTIONS(13),
    [anon_sym_equals] = ACTIONS(13),
    [anon_sym_external] = ACTIONS(13),
    [anon_sym_fail] = ACTIONS(13),
    [anon_sym_field] = ACTIONS(13),
    [anon_sym_final] = ACTIONS(13),
    [anon_sym_flush] = ACTIONS(13),
    [anon_sym_foreach] = ACTIONS(13),
    [anon_sym_fork] = ACTIONS(13),
    [anon_sym_from] = ACTIONS(13),
    [anon_sym_function] = ACTIONS(13),
    [anon_sym_group] = ACTIONS(13),
    [anon_sym_if] = ACTIONS(13),
    [anon_sym_import] = ACTIONS(13),
    [anon_sym_in] = ACTIONS(13),
    [anon_sym_is] = ACTIONS(13),
    [anon_sym_isolated] = ACTIONS(13),
    [anon_sym_join] = ACTIONS(13),
    [anon_sym_key] = ACTIONS(13),
    [anon_sym_let] = ACTIONS(13),
    [anon_sym_limit] = ACTIONS(13),
    [anon_sym_listener] = ACTIONS(13),
    [anon_sym_lock] = ACTIONS(13),
    [anon_sym_match] = ACTIONS(13),
    [anon_sym_module] = ACTIONS(13),
    [anon_sym_new] = ACTIONS(13),
    [anon_sym_null] = ACTIONS(13),
    [anon_sym_object] = ACTIONS(13),
    [anon_sym_on] = ACTIONS(13),
    [anon_sym_order] = ACTIONS(13),
    [anon_sym_outer] = ACTIONS(13),
    [anon_sym_panic] = ACTIONS(13),
    [anon_sym_parameter] = ACTIONS(13),
    [anon_sym_private] = ACTIONS(13),
    [anon_sym_public] = ACTIONS(13),
    [anon_sym_readonly] = ACTIONS(13),
    [anon_sym_record] = ACTIONS(13),
    [anon_sym_remote] = ACTIONS(13),
    [anon_sym_resource] = ACTIONS(13),
    [anon_sym_retry] = ACTIONS(13),
    [anon_sym_return] = ACTIONS(13),
    [anon_sym_returns] = ACTIONS(13),
    [anon_sym_rollback] = ACTIONS(13),
    [anon_sym_select] = ACTIONS(13),
    [anon_sym_service] = ACTIONS(13),
    [anon_sym_source] = ACTIONS(13),
    [anon_sym_start] = ACTIONS(13),
    [anon_sym_table] = ACTIONS(13),
    [anon_sym_transaction] = ACTIONS(13),
    [anon_sym_transactional] = ACTIONS(13),
    [anon_sym_trap] = ACTIONS(13),
    [anon_sym_type] = ACTIONS(13),
    [anon_sym_typeof] = ACTIONS(13),
    [anon_sym_variable] = ACTIONS(13),
    [anon_sym_version] = ACTIONS(13),
    [anon_sym_wait] = ACTIONS(13),
    [anon_sym_where] = ACTIONS(13),
    [anon_sym_while] = ACTIONS(13),
    [anon_sym_worker] = ACTIONS(13),
    [anon_sym_xmlns] = ACTIONS(13),
    [anon_sym_any] = ACTIONS(15),
    [anon_sym_anydata] = ACTIONS(15),
    [anon_sym_boolean] = ACTIONS(15),
    [anon_sym_byte] = ACTIONS(15),
    [anon_sym_decimal] = ACTIONS(15),
    [anon_sym_error] = ACTIONS(15),
    [anon_sym_float] = ACTIONS(15),
    [anon_sym_future] = ACTIONS(15),
    [anon_sym_handle] = ACTIONS(15),
    [anon_sym_int] = ACTIONS(15),
    [anon_sym_json] = ACTIONS(15),
    [anon_sym_map] = ACTIONS(15),
    [anon_sym_never] = ACTIONS(15),
    [anon_sym_stream] = ACTIONS(15),
    [anon_sym_string] = ACTIONS(15),
    [anon_sym_typedesc] = ACTIONS(15),
    [anon_sym_var] = ACTIONS(15),
    [anon_sym_xml] = ACTIONS(15),
    [anon_sym_LBRACE_PIPE] = ACTIONS(17),
    [anon_sym_PIPE_RBRACE] = ACTIONS(17),
    [anon_sym_EQ_GT] = ACTIONS(17),
    [anon_sym_DASH_GT] = ACTIONS(17),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(17),
    [anon_sym_DOT_DOT] = ACTIONS(19),
    [anon_sym_COLON_COLON] = ACTIONS(17),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(17),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(17),
    [anon_sym_EQ_EQ] = ACTIONS(19),
    [anon_sym_BANG_EQ] = ACTIONS(19),
    [anon_sym_LT_EQ] = ACTIONS(17),
    [anon_sym_GT_EQ] = ACTIONS(17),
    [anon_sym_LT_LT] = ACTIONS(17),
    [anon_sym_GT_GT_GT] = ACTIONS(17),
    [anon_sym_GT_GT] = ACTIONS(19),
    [anon_sym_AMP_AMP] = ACTIONS(17),
    [anon_sym_PIPE_PIPE] = ACTIONS(17),
    [anon_sym_PLUS_EQ] = ACTIONS(17),
    [anon_sym_DASH_EQ] = ACTIONS(17),
    [anon_sym_STAR_EQ] = ACTIONS(17),
    [anon_sym_SLASH_EQ] = ACTIONS(17),
    [anon_sym_LBRACE] = ACTIONS(19),
    [anon_sym_RBRACE] = ACTIONS(17),
    [anon_sym_LPAREN] = ACTIONS(17),
    [anon_sym_RPAREN] = ACTIONS(17),
    [anon_sym_LBRACK] = ACTIONS(17),
    [anon_sym_RBRACK] = ACTIONS(17),
    [anon_sym_SEMI] = ACTIONS(17),
    [anon_sym_COMMA] = ACTIONS(17),
    [anon_sym_DOT] = ACTIONS(19),
    [anon_sym_COLON] = ACTIONS(19),
    [anon_sym_EQ] = ACTIONS(19),
    [anon_sym_PLUS] = ACTIONS(19),
    [anon_sym_DASH] = ACTIONS(19),
    [anon_sym_STAR] = ACTIONS(19),
    [anon_sym_SLASH] = ACTIONS(19),
    [anon_sym_PERCENT] = ACTIONS(17),
    [anon_sym_AMP] = ACTIONS(19),
    [anon_sym_PIPE] = ACTIONS(19),
    [anon_sym_CARET] = ACTIONS(17),
    [anon_sym_TILDE] = ACTIONS(17),
    [anon_sym_BANG] = ACTIONS(19),
    [anon_sym_LT] = ACTIONS(19),
    [anon_sym_GT] = ACTIONS(19),
    [anon_sym_QMARK] = ACTIONS(17),
    [anon_sym_AT] = ACTIONS(17),
  },
  [3] = {
    [sym__token] = STATE(3),
    [sym_boolean_literal] = STATE(3),
    [sym_keyword] = STATE(3),
    [sym_type_keyword] = STATE(3),
    [sym_punctuation] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(27),
    [sym_identifier] = ACTIONS(29),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(32),
    [sym_float_literal] = ACTIONS(32),
    [sym_int_literal] = ACTIONS(29),
    [anon_sym_true] = ACTIONS(35),
    [anon_sym_false] = ACTIONS(35),
    [sym_self] = ACTIONS(29),
    [anon_sym_abstract] = ACTIONS(38),
    [anon_sym_annotation] = ACTIONS(38),
    [anon_sym_as] = ACTIONS(38),
    [anon_sym_ascending] = ACTIONS(38),
    [anon_sym_base16] = ACTIONS(38),
    [anon_sym_base64] = ACTIONS(38),
    [anon_sym_break] = ACTIONS(38),
    [anon_sym_by] = ACTIONS(38),
    [anon_sym_check] = ACTIONS(38),
    [anon_sym_checkpanic] = ACTIONS(38),
    [anon_sym_class] = ACTIONS(38),
    [anon_sym_client] = ACTIONS(38),
    [anon_sym_collect] = ACTIONS(38),
    [anon_sym_commit] = ACTIONS(38),
    [anon_sym_configurable] = ACTIONS(38),
    [anon_sym_conflict] = ACTIONS(38),
    [anon_sym_const] = ACTIONS(38),
    [anon_sym_continue] = ACTIONS(38),
    [anon_sym_default] = ACTIONS(38),
    [anon_sym_descending] = ACTIONS(38),
    [anon_sym_distinct] = ACTIONS(38),
    [anon_sym_do] = ACTIONS(38),
    [anon_sym_else] = ACTIONS(38),
    [anon_sym_enum] = ACTIONS(38),
    [anon_sym_equals] = ACTIONS(38),
    [anon_sym_external] = ACTIONS(38),
    [anon_sym_fail] = ACTIONS(38),
    [anon_sym_field] = ACTIONS(38),
    [anon_sym_final] = ACTIONS(38),
    [anon_sym_flush] = ACTIONS(38),
    [anon_sym_foreach] = ACTIONS(38),
    [anon_sym_fork] = ACTIONS(38),
    [anon_sym_from] = ACTIONS(38),
    [anon_sym_function] = ACTIONS(38),
    [anon_sym_group] = ACTIONS(38),
    [anon_sym_if] = ACTIONS(38),
    [anon_sym_import] = ACTIONS(38),
    [anon_sym_in] = ACTIONS(38),
    [anon_sym_is] = ACTIONS(38),
    [anon_sym_isolated] = ACTIONS(38),
    [anon_sym_join] = ACTIONS(38),
    [anon_sym_key] = ACTIONS(38),
    [anon_sym_let] = ACTIONS(38),
    [anon_sym_limit] = ACTIONS(38),
    [anon_sym_listener] = ACTIONS(38),
    [anon_sym_lock] = ACTIONS(38),
    [anon_sym_match] = ACTIONS(38),
    [anon_sym_module] = ACTIONS(38),
    [anon_sym_new] = ACTIONS(38),
    [anon_sym_null] = ACTIONS(38),
    [anon_sym_object] = ACTIONS(38),
    [anon_sym_on] = ACTIONS(38),
    [anon_sym_order] = ACTIONS(38),
    [anon_sym_outer] = ACTIONS(38),
    [anon_sym_panic] = ACTIONS(38),
    [anon_sym_parameter] = ACTIONS(38),
    [anon_sym_private] = ACTIONS(38),
    [anon_sym_public] = ACTIONS(38),
    [anon_sym_readonly] = ACTIONS(38),
    [anon_sym_record] = ACTIONS(38),
    [anon_sym_remote] = ACTIONS(38),
    [anon_sym_resource] = ACTIONS(38),
    [anon_sym_retry] = ACTIONS(38),
    [anon_sym_return] = ACTIONS(38),
    [anon_sym_returns] = ACTIONS(38),
    [anon_sym_rollback] = ACTIONS(38),
    [anon_sym_select] = ACTIONS(38),
    [anon_sym_service] = ACTIONS(38),
    [anon_sym_source] = ACTIONS(38),
    [anon_sym_start] = ACTIONS(38),
    [anon_sym_table] = ACTIONS(38),
    [anon_sym_transaction] = ACTIONS(38),
    [anon_sym_transactional] = ACTIONS(38),
    [anon_sym_trap] = ACTIONS(38),
    [anon_sym_type] = ACTIONS(38),
    [anon_sym_typeof] = ACTIONS(38),
    [anon_sym_variable] = ACTIONS(38),
    [anon_sym_version] = ACTIONS(38),
    [anon_sym_wait] = ACTIONS(38),
    [anon_sym_where] = ACTIONS(38),
    [anon_sym_while] = ACTIONS(38),
    [anon_sym_worker] = ACTIONS(38),
    [anon_sym_xmlns] = ACTIONS(38),
    [anon_sym_any] = ACTIONS(41),
    [anon_sym_anydata] = ACTIONS(41),
    [anon_sym_boolean] = ACTIONS(41),
    [anon_sym_byte] = ACTIONS(41),
    [anon_sym_decimal] = ACTIONS(41),
    [anon_sym_error] = ACTIONS(41),
    [anon_sym_float] = ACTIONS(41),
    [anon_sym_future] = ACTIONS(41),
    [anon_sym_handle] = ACTIONS(41),
    [anon_sym_int] = ACTIONS(41),
    [anon_sym_json] = ACTIONS(41),
    [anon_sym_map] = ACTIONS(41),
    [anon_sym_never] = ACTIONS(41),
    [anon_sym_stream] = ACTIONS(41),
    [anon_sym_string] = ACTIONS(41),
    [anon_sym_typedesc] = ACTIONS(41),
    [anon_sym_var] = ACTIONS(41),
    [anon_sym_xml] = ACTIONS(41),
    [anon_sym_LBRACE_PIPE] = ACTIONS(44),
    [anon_sym_PIPE_RBRACE] = ACTIONS(44),
    [anon_sym_EQ_GT] = ACTIONS(44),
    [anon_sym_DASH_GT] = ACTIONS(44),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(44),
    [anon_sym_DOT_DOT] = ACTIONS(47),
    [anon_sym_COLON_COLON] = ACTIONS(44),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(44),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(44),
    [anon_sym_EQ_EQ] = ACTIONS(47),
    [anon_sym_BANG_EQ] = ACTIONS(47),
    [anon_sym_LT_EQ] = ACTIONS(44),
    [anon_sym_GT_EQ] = ACTIONS(44),
    [anon_sym_LT_LT] = ACTIONS(44),
    [anon_sym_GT_GT_GT] = ACTIONS(44),
    [anon_sym_GT_GT] = ACTIONS(47),
    [anon_sym_AMP_AMP] = ACTIONS(44),
    [anon_sym_PIPE_PIPE] = ACTIONS(44),
    [anon_sym_PLUS_EQ] = ACTIONS(44),
    [anon_sym_DASH_EQ] = ACTIONS(44),
    [anon_sym_STAR_EQ] = ACTIONS(44),
    [anon_sym_SLASH_EQ] = ACTIONS(44),
    [anon_sym_LBRACE] = ACTIONS(47),
    [anon_sym_RBRACE] = ACTIONS(44),
    [anon_sym_LPAREN] = ACTIONS(44),
    [anon_sym_RPAREN] = ACTIONS(44),
    [anon_sym_LBRACK] = ACTIONS(44),
    [anon_sym_RBRACK] = ACTIONS(44),
    [anon_sym_SEMI] = ACTIONS(44),
    [anon_sym_COMMA] = ACTIONS(44),
    [anon_sym_DOT] = ACTIONS(47),
    [anon_sym_COLON] = ACTIONS(47),
    [anon_sym_EQ] = ACTIONS(47),
    [anon_sym_PLUS] = ACTIONS(47),
    [anon_sym_DASH] = ACTIONS(47),
    [anon_sym_STAR] = ACTIONS(47),
    [anon_sym_SLASH] = ACTIONS(47),
    [anon_sym_PERCENT] = ACTIONS(44),
    [anon_sym_AMP] = ACTIONS(47),
    [anon_sym_PIPE] = ACTIONS(47),
    [anon_sym_CARET] = ACTIONS(44),
    [anon_sym_TILDE] = ACTIONS(44),
    [anon_sym_BANG] = ACTIONS(47),
    [anon_sym_LT] = ACTIONS(47),
    [anon_sym_GT] = ACTIONS(47),
    [anon_sym_QMARK] = ACTIONS(44),
    [anon_sym_AT] = ACTIONS(44),
  },
  [4] = {
    [ts_builtin_sym_end] = ACTIONS(50),
    [sym_identifier] = ACTIONS(52),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(50),
    [sym_float_literal] = ACTIONS(50),
    [sym_int_literal] = ACTIONS(52),
    [anon_sym_true] = ACTIONS(52),
    [anon_sym_false] = ACTIONS(52),
    [sym_self] = ACTIONS(52),
    [anon_sym_abstract] = ACTIONS(52),
    [anon_sym_annotation] = ACTIONS(52),
    [anon_sym_as] = ACTIONS(52),
    [anon_sym_ascending] = ACTIONS(52),
    [anon_sym_base16] = ACTIONS(52),
    [anon_sym_base64] = ACTIONS(52),
    [anon_sym_break] = ACTIONS(52),
    [anon_sym_by] = ACTIONS(52),
    [anon_sym_check] = ACTIONS(52),
    [anon_sym_checkpanic] = ACTIONS(52),
    [anon_sym_class] = ACTIONS(52),
    [anon_sym_client] = ACTIONS(52),
    [anon_sym_collect] = ACTIONS(52),
    [anon_sym_commit] = ACTIONS(52),
    [anon_sym_configurable] = ACTIONS(52),
    [anon_sym_conflict] = ACTIONS(52),
    [anon_sym_const] = ACTIONS(52),
    [anon_sym_continue] = ACTIONS(52),
    [anon_sym_default] = ACTIONS(52),
    [anon_sym_descending] = ACTIONS(52),
    [anon_sym_distinct] = ACTIONS(52),
    [anon_sym_do] = ACTIONS(52),
    [anon_sym_else] = ACTIONS(52),
    [anon_sym_enum] = ACTIONS(52),
    [anon_sym_equals] = ACTIONS(52),
    [anon_sym_external] = ACTIONS(52),
    [anon_sym_fail] = ACTIONS(52),
    [anon_sym_field] = ACTIONS(52),
    [anon_sym_final] = ACTIONS(52),
    [anon_sym_flush] = ACTIONS(52),
    [anon_sym_foreach] = ACTIONS(52),
    [anon_sym_fork] = ACTIONS(52),
    [anon_sym_from] = ACTIONS(52),
    [anon_sym_function] = ACTIONS(52),
    [anon_sym_group] = ACTIONS(52),
    [anon_sym_if] = ACTIONS(52),
    [anon_sym_import] = ACTIONS(52),
    [anon_sym_in] = ACTIONS(52),
    [anon_sym_is] = ACTIONS(52),
    [anon_sym_isolated] = ACTIONS(52),
    [anon_sym_join] = ACTIONS(52),
    [anon_sym_key] = ACTIONS(52),
    [anon_sym_let] = ACTIONS(52),
    [anon_sym_limit] = ACTIONS(52),
    [anon_sym_listener] = ACTIONS(52),
    [anon_sym_lock] = ACTIONS(52),
    [anon_sym_match] = ACTIONS(52),
    [anon_sym_module] = ACTIONS(52),
    [anon_sym_new] = ACTIONS(52),
    [anon_sym_null] = ACTIONS(52),
    [anon_sym_object] = ACTIONS(52),
    [anon_sym_on] = ACTIONS(52),
    [anon_sym_order] = ACTIONS(52),
    [anon_sym_outer] = ACTIONS(52),
    [anon_sym_panic] = ACTIONS(52),
    [anon_sym_parameter] = ACTIONS(52),
    [anon_sym_private] = ACTIONS(52),
    [anon_sym_public] = ACTIONS(52),
    [anon_sym_readonly] = ACTIONS(52),
    [anon_sym_record] = ACTIONS(52),
    [anon_sym_remote] = ACTIONS(52),
    [anon_sym_resource] = ACTIONS(52),
    [anon_sym_retry] = ACTIONS(52),
    [anon_sym_return] = ACTIONS(52),
    [anon_sym_returns] = ACTIONS(52),
    [anon_sym_rollback] = ACTIONS(52),
    [anon_sym_select] = ACTIONS(52),
    [anon_sym_service] = ACTIONS(52),
    [anon_sym_source] = ACTIONS(52),
    [anon_sym_start] = ACTIONS(52),
    [anon_sym_table] = ACTIONS(52),
    [anon_sym_transaction] = ACTIONS(52),
    [anon_sym_transactional] = ACTIONS(52),
    [anon_sym_trap] = ACTIONS(52),
    [anon_sym_type] = ACTIONS(52),
    [anon_sym_typeof] = ACTIONS(52),
    [anon_sym_variable] = ACTIONS(52),
    [anon_sym_version] = ACTIONS(52),
    [anon_sym_wait] = ACTIONS(52),
    [anon_sym_where] = ACTIONS(52),
    [anon_sym_while] = ACTIONS(52),
    [anon_sym_worker] = ACTIONS(52),
    [anon_sym_xmlns] = ACTIONS(52),
    [anon_sym_any] = ACTIONS(52),
    [anon_sym_anydata] = ACTIONS(52),
    [anon_sym_boolean] = ACTIONS(52),
    [anon_sym_byte] = ACTIONS(52),
    [anon_sym_decimal] = ACTIONS(52),
    [anon_sym_error] = ACTIONS(52),
    [anon_sym_float] = ACTIONS(52),
    [anon_sym_future] = ACTIONS(52),
    [anon_sym_handle] = ACTIONS(52),
    [anon_sym_int] = ACTIONS(52),
    [anon_sym_json] = ACTIONS(52),
    [anon_sym_map] = ACTIONS(52),
    [anon_sym_never] = ACTIONS(52),
    [anon_sym_stream] = ACTIONS(52),
    [anon_sym_string] = ACTIONS(52),
    [anon_sym_typedesc] = ACTIONS(52),
    [anon_sym_var] = ACTIONS(52),
    [anon_sym_xml] = ACTIONS(52),
    [anon_sym_LBRACE_PIPE] = ACTIONS(50),
    [anon_sym_PIPE_RBRACE] = ACTIONS(50),
    [anon_sym_EQ_GT] = ACTIONS(50),
    [anon_sym_DASH_GT] = ACTIONS(50),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(50),
    [anon_sym_DOT_DOT] = ACTIONS(52),
    [anon_sym_COLON_COLON] = ACTIONS(50),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(50),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(50),
    [anon_sym_EQ_EQ] = ACTIONS(52),
    [anon_sym_BANG_EQ] = ACTIONS(52),
    [anon_sym_LT_EQ] = ACTIONS(50),
    [anon_sym_GT_EQ] = ACTIONS(50),
    [anon_sym_LT_LT] = ACTIONS(50),
    [anon_sym_GT_GT_GT] = ACTIONS(50),
    [anon_sym_GT_GT] = ACTIONS(52),
    [anon_sym_AMP_AMP] = ACTIONS(50),
    [anon_sym_PIPE_PIPE] = ACTIONS(50),
    [anon_sym_PLUS_EQ] = ACTIONS(50),
    [anon_sym_DASH_EQ] = ACTIONS(50),
    [anon_sym_STAR_EQ] = ACTIONS(50),
    [anon_sym_SLASH_EQ] = ACTIONS(50),
    [anon_sym_LBRACE] = ACTIONS(52),
    [anon_sym_RBRACE] = ACTIONS(50),
    [anon_sym_LPAREN] = ACTIONS(50),
    [anon_sym_RPAREN] = ACTIONS(50),
    [anon_sym_LBRACK] = ACTIONS(50),
    [anon_sym_RBRACK] = ACTIONS(50),
    [anon_sym_SEMI] = ACTIONS(50),
    [anon_sym_COMMA] = ACTIONS(50),
    [anon_sym_DOT] = ACTIONS(52),
    [anon_sym_COLON] = ACTIONS(52),
    [anon_sym_EQ] = ACTIONS(52),
    [anon_sym_PLUS] = ACTIONS(52),
    [anon_sym_DASH] = ACTIONS(52),
    [anon_sym_STAR] = ACTIONS(52),
    [anon_sym_SLASH] = ACTIONS(52),
    [anon_sym_PERCENT] = ACTIONS(50),
    [anon_sym_AMP] = ACTIONS(52),
    [anon_sym_PIPE] = ACTIONS(52),
    [anon_sym_CARET] = ACTIONS(50),
    [anon_sym_TILDE] = ACTIONS(50),
    [anon_sym_BANG] = ACTIONS(52),
    [anon_sym_LT] = ACTIONS(52),
    [anon_sym_GT] = ACTIONS(52),
    [anon_sym_QMARK] = ACTIONS(50),
    [anon_sym_AT] = ACTIONS(50),
  },
  [5] = {
    [ts_builtin_sym_end] = ACTIONS(54),
    [sym_identifier] = ACTIONS(56),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(54),
    [sym_float_literal] = ACTIONS(54),
    [sym_int_literal] = ACTIONS(56),
    [anon_sym_true] = ACTIONS(56),
    [anon_sym_false] = ACTIONS(56),
    [sym_self] = ACTIONS(56),
    [anon_sym_abstract] = ACTIONS(56),
    [anon_sym_annotation] = ACTIONS(56),
    [anon_sym_as] = ACTIONS(56),
    [anon_sym_ascending] = ACTIONS(56),
    [anon_sym_base16] = ACTIONS(56),
    [anon_sym_base64] = ACTIONS(56),
    [anon_sym_break] = ACTIONS(56),
    [anon_sym_by] = ACTIONS(56),
    [anon_sym_check] = ACTIONS(56),
    [anon_sym_checkpanic] = ACTIONS(56),
    [anon_sym_class] = ACTIONS(56),
    [anon_sym_client] = ACTIONS(56),
    [anon_sym_collect] = ACTIONS(56),
    [anon_sym_commit] = ACTIONS(56),
    [anon_sym_configurable] = ACTIONS(56),
    [anon_sym_conflict] = ACTIONS(56),
    [anon_sym_const] = ACTIONS(56),
    [anon_sym_continue] = ACTIONS(56),
    [anon_sym_default] = ACTIONS(56),
    [anon_sym_descending] = ACTIONS(56),
    [anon_sym_distinct] = ACTIONS(56),
    [anon_sym_do] = ACTIONS(56),
    [anon_sym_else] = ACTIONS(56),
    [anon_sym_enum] = ACTIONS(56),
    [anon_sym_equals] = ACTIONS(56),
    [anon_sym_external] = ACTIONS(56),
    [anon_sym_fail] = ACTIONS(56),
    [anon_sym_field] = ACTIONS(56),
    [anon_sym_final] = ACTIONS(56),
    [anon_sym_flush] = ACTIONS(56),
    [anon_sym_foreach] = ACTIONS(56),
    [anon_sym_fork] = ACTIONS(56),
    [anon_sym_from] = ACTIONS(56),
    [anon_sym_function] = ACTIONS(56),
    [anon_sym_group] = ACTIONS(56),
    [anon_sym_if] = ACTIONS(56),
    [anon_sym_import] = ACTIONS(56),
    [anon_sym_in] = ACTIONS(56),
    [anon_sym_is] = ACTIONS(56),
    [anon_sym_isolated] = ACTIONS(56),
    [anon_sym_join] = ACTIONS(56),
    [anon_sym_key] = ACTIONS(56),
    [anon_sym_let] = ACTIONS(56),
    [anon_sym_limit] = ACTIONS(56),
    [anon_sym_listener] = ACTIONS(56),
    [anon_sym_lock] = ACTIONS(56),
    [anon_sym_match] = ACTIONS(56),
    [anon_sym_module] = ACTIONS(56),
    [anon_sym_new] = ACTIONS(56),
    [anon_sym_null] = ACTIONS(56),
    [anon_sym_object] = ACTIONS(56),
    [anon_sym_on] = ACTIONS(56),
    [anon_sym_order] = ACTIONS(56),
    [anon_sym_outer] = ACTIONS(56),
    [anon_sym_panic] = ACTIONS(56),
    [anon_sym_parameter] = ACTIONS(56),
    [anon_sym_private] = ACTIONS(56),
    [anon_sym_public] = ACTIONS(56),
    [anon_sym_readonly] = ACTIONS(56),
    [anon_sym_record] = ACTIONS(56),
    [anon_sym_remote] = ACTIONS(56),
    [anon_sym_resource] = ACTIONS(56),
    [anon_sym_retry] = ACTIONS(56),
    [anon_sym_return] = ACTIONS(56),
    [anon_sym_returns] = ACTIONS(56),
    [anon_sym_rollback] = ACTIONS(56),
    [anon_sym_select] = ACTIONS(56),
    [anon_sym_service] = ACTIONS(56),
    [anon_sym_source] = ACTIONS(56),
    [anon_sym_start] = ACTIONS(56),
    [anon_sym_table] = ACTIONS(56),
    [anon_sym_transaction] = ACTIONS(56),
    [anon_sym_transactional] = ACTIONS(56),
    [anon_sym_trap] = ACTIONS(56),
    [anon_sym_type] = ACTIONS(56),
    [anon_sym_typeof] = ACTIONS(56),
    [anon_sym_variable] = ACTIONS(56),
    [anon_sym_version] = ACTIONS(56),
    [anon_sym_wait] = ACTIONS(56),
    [anon_sym_where] = ACTIONS(56),
    [anon_sym_while] = ACTIONS(56),
    [anon_sym_worker] = ACTIONS(56),
    [anon_sym_xmlns] = ACTIONS(56),
    [anon_sym_any] = ACTIONS(56),
    [anon_sym_anydata] = ACTIONS(56),
    [anon_sym_boolean] = ACTIONS(56),
    [anon_sym_byte] = ACTIONS(56),
    [anon_sym_decimal] = ACTIONS(56),
    [anon_sym_error] = ACTIONS(56),
    [anon_sym_float] = ACTIONS(56),
    [anon_sym_future] = ACTIONS(56),
    [anon_sym_handle] = ACTIONS(56),
    [anon_sym_int] = ACTIONS(56),
    [anon_sym_json] = ACTIONS(56),
    [anon_sym_map] = ACTIONS(56),
    [anon_sym_never] = ACTIONS(56),
    [anon_sym_stream] = ACTIONS(56),
    [anon_sym_string] = ACTIONS(56),
    [anon_sym_typedesc] = ACTIONS(56),
    [anon_sym_var] = ACTIONS(56),
    [anon_sym_xml] = ACTIONS(56),
    [anon_sym_LBRACE_PIPE] = ACTIONS(54),
    [anon_sym_PIPE_RBRACE] = ACTIONS(54),
    [anon_sym_EQ_GT] = ACTIONS(54),
    [anon_sym_DASH_GT] = ACTIONS(54),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(54),
    [anon_sym_DOT_DOT] = ACTIONS(56),
    [anon_sym_COLON_COLON] = ACTIONS(54),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(54),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(54),
    [anon_sym_EQ_EQ] = ACTIONS(56),
    [anon_sym_BANG_EQ] = ACTIONS(56),
    [anon_sym_LT_EQ] = ACTIONS(54),
    [anon_sym_GT_EQ] = ACTIONS(54),
    [anon_sym_LT_LT] = ACTIONS(54),
    [anon_sym_GT_GT_GT] = ACTIONS(54),
    [anon_sym_GT_GT] = ACTIONS(56),
    [anon_sym_AMP_AMP] = ACTIONS(54),
    [anon_sym_PIPE_PIPE] = ACTIONS(54),
    [anon_sym_PLUS_EQ] = ACTIONS(54),
    [anon_sym_DASH_EQ] = ACTIONS(54),
    [anon_sym_STAR_EQ] = ACTIONS(54),
    [anon_sym_SLASH_EQ] = ACTIONS(54),
    [anon_sym_LBRACE] = ACTIONS(56),
    [anon_sym_RBRACE] = ACTIONS(54),
    [anon_sym_LPAREN] = ACTIONS(54),
    [anon_sym_RPAREN] = ACTIONS(54),
    [anon_sym_LBRACK] = ACTIONS(54),
    [anon_sym_RBRACK] = ACTIONS(54),
    [anon_sym_SEMI] = ACTIONS(54),
    [anon_sym_COMMA] = ACTIONS(54),
    [anon_sym_DOT] = ACTIONS(56),
    [anon_sym_COLON] = ACTIONS(56),
    [anon_sym_EQ] = ACTIONS(56),
    [anon_sym_PLUS] = ACTIONS(56),
    [anon_sym_DASH] = ACTIONS(56),
    [anon_sym_STAR] = ACTIONS(56),
    [anon_sym_SLASH] = ACTIONS(56),
    [anon_sym_PERCENT] = ACTIONS(54),
    [anon_sym_AMP] = ACTIONS(56),
    [anon_sym_PIPE] = ACTIONS(56),
    [anon_sym_CARET] = ACTIONS(54),
    [anon_sym_TILDE] = ACTIONS(54),
    [anon_sym_BANG] = ACTIONS(56),
    [anon_sym_LT] = ACTIONS(56),
    [anon_sym_GT] = ACTIONS(56),
    [anon_sym_QMARK] = ACTIONS(54),
    [anon_sym_AT] = ACTIONS(54),
  },
  [6] = {
    [ts_builtin_sym_end] = ACTIONS(58),
    [sym_identifier] = ACTIONS(60),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(58),
    [sym_float_literal] = ACTIONS(58),
    [sym_int_literal] = ACTIONS(60),
    [anon_sym_true] = ACTIONS(60),
    [anon_sym_false] = ACTIONS(60),
    [sym_self] = ACTIONS(60),
    [anon_sym_abstract] = ACTIONS(60),
    [anon_sym_annotation] = ACTIONS(60),
    [anon_sym_as] = ACTIONS(60),
    [anon_sym_ascending] = ACTIONS(60),
    [anon_sym_base16] = ACTIONS(60),
    [anon_sym_base64] = ACTIONS(60),
    [anon_sym_break] = ACTIONS(60),
    [anon_sym_by] = ACTIONS(60),
    [anon_sym_check] = ACTIONS(60),
    [anon_sym_checkpanic] = ACTIONS(60),
    [anon_sym_class] = ACTIONS(60),
    [anon_sym_client] = ACTIONS(60),
    [anon_sym_collect] = ACTIONS(60),
    [anon_sym_commit] = ACTIONS(60),
    [anon_sym_configurable] = ACTIONS(60),
    [anon_sym_conflict] = ACTIONS(60),
    [anon_sym_const] = ACTIONS(60),
    [anon_sym_continue] = ACTIONS(60),
    [anon_sym_default] = ACTIONS(60),
    [anon_sym_descending] = ACTIONS(60),
    [anon_sym_distinct] = ACTIONS(60),
    [anon_sym_do] = ACTIONS(60),
    [anon_sym_else] = ACTIONS(60),
    [anon_sym_enum] = ACTIONS(60),
    [anon_sym_equals] = ACTIONS(60),
    [anon_sym_external] = ACTIONS(60),
    [anon_sym_fail] = ACTIONS(60),
    [anon_sym_field] = ACTIONS(60),
    [anon_sym_final] = ACTIONS(60),
    [anon_sym_flush] = ACTIONS(60),
    [anon_sym_foreach] = ACTIONS(60),
    [anon_sym_fork] = ACTIONS(60),
    [anon_sym_from] = ACTIONS(60),
    [anon_sym_function] = ACTIONS(60),
    [anon_sym_group] = ACTIONS(60),
    [anon_sym_if] = ACTIONS(60),
    [anon_sym_import] = ACTIONS(60),
    [anon_sym_in] = ACTIONS(60),
    [anon_sym_is] = ACTIONS(60),
    [anon_sym_isolated] = ACTIONS(60),
    [anon_sym_join] = ACTIONS(60),
    [anon_sym_key] = ACTIONS(60),
    [anon_sym_let] = ACTIONS(60),
    [anon_sym_limit] = ACTIONS(60),
    [anon_sym_listener] = ACTIONS(60),
    [anon_sym_lock] = ACTIONS(60),
    [anon_sym_match] = ACTIONS(60),
    [anon_sym_module] = ACTIONS(60),
    [anon_sym_new] = ACTIONS(60),
    [anon_sym_null] = ACTIONS(60),
    [anon_sym_object] = ACTIONS(60),
    [anon_sym_on] = ACTIONS(60),
    [anon_sym_order] = ACTIONS(60),
    [anon_sym_outer] = ACTIONS(60),
    [anon_sym_panic] = ACTIONS(60),
    [anon_sym_parameter] = ACTIONS(60),
    [anon_sym_private] = ACTIONS(60),
    [anon_sym_public] = ACTIONS(60),
    [anon_sym_readonly] = ACTIONS(60),
    [anon_sym_record] = ACTIONS(60),
    [anon_sym_remote] = ACTIONS(60),
    [anon_sym_resource] = ACTIONS(60),
    [anon_sym_retry] = ACTIONS(60),
    [anon_sym_return] = ACTIONS(60),
    [anon_sym_returns] = ACTIONS(60),
    [anon_sym_rollback] = ACTIONS(60),
    [anon_sym_select] = ACTIONS(60),
    [anon_sym_service] = ACTIONS(60),
    [anon_sym_source] = ACTIONS(60),
    [anon_sym_start] = ACTIONS(60),
    [anon_sym_table] = ACTIONS(60),
    [anon_sym_transaction] = ACTIONS(60),
    [anon_sym_transactional] = ACTIONS(60),
    [anon_sym_trap] = ACTIONS(60),
    [anon_sym_type] = ACTIONS(60),
    [anon_sym_typeof] = ACTIONS(60),
    [anon_sym_variable] = ACTIONS(60),
    [anon_sym_version] = ACTIONS(60),
    [anon_sym_wait] = ACTIONS(60),
    [anon_sym_where] = ACTIONS(60),
    [anon_sym_while] = ACTIONS(60),
    [anon_sym_worker] = ACTIONS(60),
    [anon_sym_xmlns] = ACTIONS(60),
    [anon_sym_any] = ACTIONS(60),
    [anon_sym_anydata] = ACTIONS(60),
    [anon_sym_boolean] = ACTIONS(60),
    [anon_sym_byte] = ACTIONS(60),
    [anon_sym_decimal] = ACTIONS(60),
    [anon_sym_error] = ACTIONS(60),
    [anon_sym_float] = ACTIONS(60),
    [anon_sym_future] = ACTIONS(60),
    [anon_sym_handle] = ACTIONS(60),
    [anon_sym_int] = ACTIONS(60),
    [anon_sym_json] = ACTIONS(60),
    [anon_sym_map] = ACTIONS(60),
    [anon_sym_never] = ACTIONS(60),
    [anon_sym_stream] = ACTIONS(60),
    [anon_sym_string] = ACTIONS(60),
    [anon_sym_typedesc] = ACTIONS(60),
    [anon_sym_var] = ACTIONS(60),
    [anon_sym_xml] = ACTIONS(60),
    [anon_sym_LBRACE_PIPE] = ACTIONS(58),
    [anon_sym_PIPE_RBRACE] = ACTIONS(58),
    [anon_sym_EQ_GT] = ACTIONS(58),
    [anon_sym_DASH_GT] = ACTIONS(58),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(58),
    [anon_sym_DOT_DOT] = ACTIONS(60),
    [anon_sym_COLON_COLON] = ACTIONS(58),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(58),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(58),
    [anon_sym_EQ_EQ] = ACTIONS(60),
    [anon_sym_BANG_EQ] = ACTIONS(60),
    [anon_sym_LT_EQ] = ACTIONS(58),
    [anon_sym_GT_EQ] = ACTIONS(58),
    [anon_sym_LT_LT] = ACTIONS(58),
    [anon_sym_GT_GT_GT] = ACTIONS(58),
    [anon_sym_GT_GT] = ACTIONS(60),
    [anon_sym_AMP_AMP] = ACTIONS(58),
    [anon_sym_PIPE_PIPE] = ACTIONS(58),
    [anon_sym_PLUS_EQ] = ACTIONS(58),
    [anon_sym_DASH_EQ] = ACTIONS(58),
    [anon_sym_STAR_EQ] = ACTIONS(58),
    [anon_sym_SLASH_EQ] = ACTIONS(58),
    [anon_sym_LBRACE] = ACTIONS(60),
    [anon_sym_RBRACE] = ACTIONS(58),
    [anon_sym_LPAREN] = ACTIONS(58),
    [anon_sym_RPAREN] = ACTIONS(58),
    [anon_sym_LBRACK] = ACTIONS(58),
    [anon_sym_RBRACK] = ACTIONS(58),
    [anon_sym_SEMI] = ACTIONS(58),
    [anon_sym_COMMA] = ACTIONS(58),
    [anon_sym_DOT] = ACTIONS(60),
    [anon_sym_COLON] = ACTIONS(60),
    [anon_sym_EQ] = ACTIONS(60),
    [anon_sym_PLUS] = ACTIONS(60),
    [anon_sym_DASH] = ACTIONS(60),
    [anon_sym_STAR] = ACTIONS(60),
    [anon_sym_SLASH] = ACTIONS(60),
    [anon_sym_PERCENT] = ACTIONS(58),
    [anon_sym_AMP] = ACTIONS(60),
    [anon_sym_PIPE] = ACTIONS(60),
    [anon_sym_CARET] = ACTIONS(58),
    [anon_sym_TILDE] = ACTIONS(58),
    [anon_sym_BANG] = ACTIONS(60),
    [anon_sym_LT] = ACTIONS(60),
    [anon_sym_GT] = ACTIONS(60),
    [anon_sym_QMARK] = ACTIONS(58),
    [anon_sym_AT] = ACTIONS(58),
  },
  [7] = {
    [ts_builtin_sym_end] = ACTIONS(62),
    [sym_identifier] = ACTIONS(64),
    [sym_line_comment] = ACTIONS(3),
    [sym_doc_comment] = ACTIONS(3),
    [sym_string_literal] = ACTIONS(62),
    [sym_float_literal] = ACTIONS(62),
    [sym_int_literal] = ACTIONS(64),
    [anon_sym_true] = ACTIONS(64),
    [anon_sym_false] = ACTIONS(64),
    [sym_self] = ACTIONS(64),
    [anon_sym_abstract] = ACTIONS(64),
    [anon_sym_annotation] = ACTIONS(64),
    [anon_sym_as] = ACTIONS(64),
    [anon_sym_ascending] = ACTIONS(64),
    [anon_sym_base16] = ACTIONS(64),
    [anon_sym_base64] = ACTIONS(64),
    [anon_sym_break] = ACTIONS(64),
    [anon_sym_by] = ACTIONS(64),
    [anon_sym_check] = ACTIONS(64),
    [anon_sym_checkpanic] = ACTIONS(64),
    [anon_sym_class] = ACTIONS(64),
    [anon_sym_client] = ACTIONS(64),
    [anon_sym_collect] = ACTIONS(64),
    [anon_sym_commit] = ACTIONS(64),
    [anon_sym_configurable] = ACTIONS(64),
    [anon_sym_conflict] = ACTIONS(64),
    [anon_sym_const] = ACTIONS(64),
    [anon_sym_continue] = ACTIONS(64),
    [anon_sym_default] = ACTIONS(64),
    [anon_sym_descending] = ACTIONS(64),
    [anon_sym_distinct] = ACTIONS(64),
    [anon_sym_do] = ACTIONS(64),
    [anon_sym_else] = ACTIONS(64),
    [anon_sym_enum] = ACTIONS(64),
    [anon_sym_equals] = ACTIONS(64),
    [anon_sym_external] = ACTIONS(64),
    [anon_sym_fail] = ACTIONS(64),
    [anon_sym_field] = ACTIONS(64),
    [anon_sym_final] = ACTIONS(64),
    [anon_sym_flush] = ACTIONS(64),
    [anon_sym_foreach] = ACTIONS(64),
    [anon_sym_fork] = ACTIONS(64),
    [anon_sym_from] = ACTIONS(64),
    [anon_sym_function] = ACTIONS(64),
    [anon_sym_group] = ACTIONS(64),
    [anon_sym_if] = ACTIONS(64),
    [anon_sym_import] = ACTIONS(64),
    [anon_sym_in] = ACTIONS(64),
    [anon_sym_is] = ACTIONS(64),
    [anon_sym_isolated] = ACTIONS(64),
    [anon_sym_join] = ACTIONS(64),
    [anon_sym_key] = ACTIONS(64),
    [anon_sym_let] = ACTIONS(64),
    [anon_sym_limit] = ACTIONS(64),
    [anon_sym_listener] = ACTIONS(64),
    [anon_sym_lock] = ACTIONS(64),
    [anon_sym_match] = ACTIONS(64),
    [anon_sym_module] = ACTIONS(64),
    [anon_sym_new] = ACTIONS(64),
    [anon_sym_null] = ACTIONS(64),
    [anon_sym_object] = ACTIONS(64),
    [anon_sym_on] = ACTIONS(64),
    [anon_sym_order] = ACTIONS(64),
    [anon_sym_outer] = ACTIONS(64),
    [anon_sym_panic] = ACTIONS(64),
    [anon_sym_parameter] = ACTIONS(64),
    [anon_sym_private] = ACTIONS(64),
    [anon_sym_public] = ACTIONS(64),
    [anon_sym_readonly] = ACTIONS(64),
    [anon_sym_record] = ACTIONS(64),
    [anon_sym_remote] = ACTIONS(64),
    [anon_sym_resource] = ACTIONS(64),
    [anon_sym_retry] = ACTIONS(64),
    [anon_sym_return] = ACTIONS(64),
    [anon_sym_returns] = ACTIONS(64),
    [anon_sym_rollback] = ACTIONS(64),
    [anon_sym_select] = ACTIONS(64),
    [anon_sym_service] = ACTIONS(64),
    [anon_sym_source] = ACTIONS(64),
    [anon_sym_start] = ACTIONS(64),
    [anon_sym_table] = ACTIONS(64),
    [anon_sym_transaction] = ACTIONS(64),
    [anon_sym_transactional] = ACTIONS(64),
    [anon_sym_trap] = ACTIONS(64),
    [anon_sym_type] = ACTIONS(64),
    [anon_sym_typeof] = ACTIONS(64),
    [anon_sym_variable] = ACTIONS(64),
    [anon_sym_version] = ACTIONS(64),
    [anon_sym_wait] = ACTIONS(64),
    [anon_sym_where] = ACTIONS(64),
    [anon_sym_while] = ACTIONS(64),
    [anon_sym_worker] = ACTIONS(64),
    [anon_sym_xmlns] = ACTIONS(64),
    [anon_sym_any] = ACTIONS(64),
    [anon_sym_anydata] = ACTIONS(64),
    [anon_sym_boolean] = ACTIONS(64),
    [anon_sym_byte] = ACTIONS(64),
    [anon_sym_decimal] = ACTIONS(64),
    [anon_sym_error] = ACTIONS(64),
    [anon_sym_float] = ACTIONS(64),
    [anon_sym_future] = ACTIONS(64),
    [anon_sym_handle] = ACTIONS(64),
    [anon_sym_int] = ACTIONS(64),
    [anon_sym_json] = ACTIONS(64),
    [anon_sym_map] = ACTIONS(64),
    [anon_sym_never] = ACTIONS(64),
    [anon_sym_stream] = ACTIONS(64),
    [anon_sym_string] = ACTIONS(64),
    [anon_sym_typedesc] = ACTIONS(64),
    [anon_sym_var] = ACTIONS(64),
    [anon_sym_xml] = ACTIONS(64),
    [anon_sym_LBRACE_PIPE] = ACTIONS(62),
    [anon_sym_PIPE_RBRACE] = ACTIONS(62),
    [anon_sym_EQ_GT] = ACTIONS(62),
    [anon_sym_DASH_GT] = ACTIONS(62),
    [anon_sym_DOT_DOT_DOT] = ACTIONS(62),
    [anon_sym_DOT_DOT] = ACTIONS(64),
    [anon_sym_COLON_COLON] = ACTIONS(62),
    [anon_sym_EQ_EQ_EQ] = ACTIONS(62),
    [anon_sym_BANG_EQ_EQ] = ACTIONS(62),
    [anon_sym_EQ_EQ] = ACTIONS(64),
    [anon_sym_BANG_EQ] = ACTIONS(64),
    [anon_sym_LT_EQ] = ACTIONS(62),
    [anon_sym_GT_EQ] = ACTIONS(62),
    [anon_sym_LT_LT] = ACTIONS(62),
    [anon_sym_GT_GT_GT] = ACTIONS(62),
    [anon_sym_GT_GT] = ACTIONS(64),
    [anon_sym_AMP_AMP] = ACTIONS(62),
    [anon_sym_PIPE_PIPE] = ACTIONS(62),
    [anon_sym_PLUS_EQ] = ACTIONS(62),
    [anon_sym_DASH_EQ] = ACTIONS(62),
    [anon_sym_STAR_EQ] = ACTIONS(62),
    [anon_sym_SLASH_EQ] = ACTIONS(62),
    [anon_sym_LBRACE] = ACTIONS(64),
    [anon_sym_RBRACE] = ACTIONS(62),
    [anon_sym_LPAREN] = ACTIONS(62),
    [anon_sym_RPAREN] = ACTIONS(62),
    [anon_sym_LBRACK] = ACTIONS(62),
    [anon_sym_RBRACK] = ACTIONS(62),
    [anon_sym_SEMI] = ACTIONS(62),
    [anon_sym_COMMA] = ACTIONS(62),
    [anon_sym_DOT] = ACTIONS(64),
    [anon_sym_COLON] = ACTIONS(64),
    [anon_sym_EQ] = ACTIONS(64),
    [anon_sym_PLUS] = ACTIONS(64),
    [anon_sym_DASH] = ACTIONS(64),
    [anon_sym_STAR] = ACTIONS(64),
    [anon_sym_SLASH] = ACTIONS(64),
    [anon_sym_PERCENT] = ACTIONS(62),
    [anon_sym_AMP] = ACTIONS(64),
    [anon_sym_PIPE] = ACTIONS(64),
    [anon_sym_CARET] = ACTIONS(62),
    [anon_sym_TILDE] = ACTIONS(62),
    [anon_sym_BANG] = ACTIONS(64),
    [anon_sym_LT] = ACTIONS(64),
    [anon_sym_GT] = ACTIONS(64),
    [anon_sym_QMARK] = ACTIONS(62),
    [anon_sym_AT] = ACTIONS(62),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(66), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_line_comment,
      sym_doc_comment,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(8)] = 0,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(7),
  [21] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [27] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [29] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [32] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [35] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [38] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(5),
  [41] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [44] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [47] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [50] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean_literal, 1, 0, 0),
  [52] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean_literal, 1, 0, 0),
  [54] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_keyword, 1, 0, 0),
  [56] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_keyword, 1, 0, 0),
  [58] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_keyword, 1, 0, 0),
  [60] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type_keyword, 1, 0, 0),
  [62] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_punctuation, 1, 0, 0),
  [64] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_punctuation, 1, 0, 0),
  [66] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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

TS_PUBLIC const TSLanguage *tree_sitter_ballerina(void) {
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
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_identifier,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif

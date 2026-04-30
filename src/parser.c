#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 223
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 122
#define ALIAS_COUNT 2
#define TOKEN_COUNT 88
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 5
#define MAX_ALIAS_SEQUENCE_LENGTH 10
#define PRODUCTION_ID_COUNT 25

enum ts_symbol_identifiers {
  sym_identifier = 1,
  anon_sym_proto = 2,
  anon_sym_LT = 3,
  aux_sym_proto_directive_token1 = 4,
  sym_comment = 5,
  sym_method = 6,
  anon_sym_COLON = 7,
  aux_sym_port_token1 = 8,
  anon_sym_SLASH = 9,
  anon_sym_about = 10,
  anon_sym_acct = 11,
  anon_sym_arcp = 12,
  anon_sym_cap = 13,
  anon_sym_cid = 14,
  anon_sym_coap_PLUStcp = 15,
  anon_sym_coap_PLUSws = 16,
  anon_sym_coaps_PLUStcp = 17,
  anon_sym_coaps_PLUSws = 18,
  anon_sym_data = 19,
  anon_sym_dns = 20,
  anon_sym_example = 21,
  anon_sym_file = 22,
  anon_sym_ftp = 23,
  anon_sym_geo = 24,
  anon_sym_graphql = 25,
  anon_sym_graphqls = 26,
  anon_sym_grpc = 27,
  anon_sym_grpcs = 28,
  anon_sym_h323 = 29,
  anon_sym_http = 30,
  anon_sym_https = 31,
  anon_sym_im = 32,
  anon_sym_info = 33,
  anon_sym_ipp = 34,
  anon_sym_mailto = 35,
  anon_sym_mid = 36,
  anon_sym_ni = 37,
  anon_sym_nih = 38,
  anon_sym_payto = 39,
  anon_sym_pkcs11 = 40,
  anon_sym_pres = 41,
  anon_sym_reload = 42,
  anon_sym_secret_DASHtoken = 43,
  anon_sym_session = 44,
  anon_sym_sms = 45,
  anon_sym_tag = 46,
  anon_sym_telnet = 47,
  anon_sym_urn = 48,
  anon_sym_ws = 49,
  anon_sym_wss = 50,
  anon_sym_AT = 51,
  anon_sym_HTTP_SLASH = 52,
  aux_sym_http_version_token1 = 53,
  anon_sym_POUND = 54,
  anon_sym_COLON_SLASH_SLASH = 55,
  sym_status_code = 56,
  sym_status_text = 57,
  aux_sym_request_token1 = 58,
  anon_sym_AMP = 59,
  anon_sym_QMARK = 60,
  anon_sym_EQ = 61,
  aux_sym_header_token1 = 62,
  aux_sym_header_token2 = 63,
  anon_sym_LBRACE_LBRACE = 64,
  anon_sym_RBRACE_RBRACE = 65,
  aux_sym_script_variable_token1 = 66,
  aux_sym_script_variable_token2 = 67,
  aux_sym_xml_body_token1 = 68,
  aux_sym_xml_body_token2 = 69,
  aux_sym_json_body_token1 = 70,
  aux_sym_json_body_token2 = 71,
  aux_sym_json_body_token3 = 72,
  aux_sym_json_body_token4 = 73,
  aux_sym_json_body_token5 = 74,
  aux_sym_json_body_token6 = 75,
  anon_sym_query = 76,
  anon_sym_mutation = 77,
  anon_sym_LPAREN = 78,
  sym_query_key = 79,
  sym_param = 80,
  sym_number = 81,
  sym_string = 82,
  anon_sym_true = 83,
  anon_sym_false = 84,
  aux_sym__whitespace_token1 = 85,
  aux_sym__newline_token1 = 86,
  sym__line = 87,
  sym_document = 88,
  sym_proto_directive = 89,
  sym_host = 90,
  sym_port = 91,
  sym_path = 92,
  sym_scheme = 93,
  sym_authority = 94,
  sym_http_version = 95,
  sym_target_url = 96,
  sym_response = 97,
  sym_request = 98,
  sym_pair = 99,
  sym_query_param = 100,
  sym_fragment = 101,
  sym_host_url = 102,
  sym_header = 103,
  sym_variable = 104,
  sym_script_variable = 105,
  sym_variable_declaration = 106,
  sym_xml_body = 107,
  sym_json_body = 108,
  sym_graphql_body = 109,
  sym_external_body = 110,
  sym_form_data = 111,
  sym_boolean = 112,
  aux_sym__whitespace = 113,
  aux_sym_document_repeat1 = 114,
  aux_sym_path_repeat1 = 115,
  aux_sym_target_url_repeat1 = 116,
  aux_sym_request_repeat1 = 117,
  aux_sym_request_repeat2 = 118,
  aux_sym_script_variable_repeat1 = 119,
  aux_sym_form_data_repeat1 = 120,
  aux_sym_form_data_repeat2 = 121,
  alias_sym_name = 122,
  alias_sym_raw_value = 123,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [anon_sym_proto] = "proto",
  [anon_sym_LT] = "<",
  [aux_sym_proto_directive_token1] = "proto_directive_token1",
  [sym_comment] = "comment",
  [sym_method] = "method",
  [anon_sym_COLON] = ":",
  [aux_sym_port_token1] = "port_token1",
  [anon_sym_SLASH] = "/",
  [anon_sym_about] = "about",
  [anon_sym_acct] = "acct",
  [anon_sym_arcp] = "arcp",
  [anon_sym_cap] = "cap",
  [anon_sym_cid] = "cid",
  [anon_sym_coap_PLUStcp] = "coap+tcp",
  [anon_sym_coap_PLUSws] = "coap+ws",
  [anon_sym_coaps_PLUStcp] = "coaps+tcp",
  [anon_sym_coaps_PLUSws] = "coaps+ws",
  [anon_sym_data] = "data",
  [anon_sym_dns] = "dns",
  [anon_sym_example] = "example",
  [anon_sym_file] = "file",
  [anon_sym_ftp] = "ftp",
  [anon_sym_geo] = "geo",
  [anon_sym_graphql] = "graphql",
  [anon_sym_graphqls] = "graphqls",
  [anon_sym_grpc] = "grpc",
  [anon_sym_grpcs] = "grpcs",
  [anon_sym_h323] = "h323",
  [anon_sym_http] = "http",
  [anon_sym_https] = "https",
  [anon_sym_im] = "im",
  [anon_sym_info] = "info",
  [anon_sym_ipp] = "ipp",
  [anon_sym_mailto] = "mailto",
  [anon_sym_mid] = "mid",
  [anon_sym_ni] = "ni",
  [anon_sym_nih] = "nih",
  [anon_sym_payto] = "payto",
  [anon_sym_pkcs11] = "pkcs11",
  [anon_sym_pres] = "pres",
  [anon_sym_reload] = "reload",
  [anon_sym_secret_DASHtoken] = "secret-token",
  [anon_sym_session] = "session",
  [anon_sym_sms] = "sms",
  [anon_sym_tag] = "tag",
  [anon_sym_telnet] = "telnet",
  [anon_sym_urn] = "urn",
  [anon_sym_ws] = "ws",
  [anon_sym_wss] = "wss",
  [anon_sym_AT] = "@",
  [anon_sym_HTTP_SLASH] = "HTTP/",
  [aux_sym_http_version_token1] = "http_version_token1",
  [anon_sym_POUND] = "#",
  [anon_sym_COLON_SLASH_SLASH] = "://",
  [sym_status_code] = "status_code",
  [sym_status_text] = "status_text",
  [aux_sym_request_token1] = "request_token1",
  [anon_sym_AMP] = "&",
  [anon_sym_QMARK] = "\?",
  [anon_sym_EQ] = "=",
  [aux_sym_header_token1] = "value",
  [aux_sym_header_token2] = "value",
  [anon_sym_LBRACE_LBRACE] = "{{",
  [anon_sym_RBRACE_RBRACE] = "}}",
  [aux_sym_script_variable_token1] = "script_variable_token1",
  [aux_sym_script_variable_token2] = "script_variable_token2",
  [aux_sym_xml_body_token1] = "xml_body_token1",
  [aux_sym_xml_body_token2] = "xml_body_token2",
  [aux_sym_json_body_token1] = "json_body_token1",
  [aux_sym_json_body_token2] = "json_body_token2",
  [aux_sym_json_body_token3] = "json_body_token3",
  [aux_sym_json_body_token4] = "json_body_token4",
  [aux_sym_json_body_token5] = "json_body_token5",
  [aux_sym_json_body_token6] = "json_body_token6",
  [anon_sym_query] = "query",
  [anon_sym_mutation] = "mutation",
  [anon_sym_LPAREN] = "(",
  [sym_query_key] = "key",
  [sym_param] = "value",
  [sym_number] = "number",
  [sym_string] = "string",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [aux_sym__whitespace_token1] = "_whitespace_token1",
  [aux_sym__newline_token1] = "_newline_token1",
  [sym__line] = "_line",
  [sym_document] = "document",
  [sym_proto_directive] = "proto_directive",
  [sym_host] = "host",
  [sym_port] = "port",
  [sym_path] = "path",
  [sym_scheme] = "scheme",
  [sym_authority] = "authority",
  [sym_http_version] = "http_version",
  [sym_target_url] = "target_url",
  [sym_response] = "response",
  [sym_request] = "request",
  [sym_pair] = "pair",
  [sym_query_param] = "query_param",
  [sym_fragment] = "fragment",
  [sym_host_url] = "value",
  [sym_header] = "header",
  [sym_variable] = "variable",
  [sym_script_variable] = "script_variable",
  [sym_variable_declaration] = "variable_declaration",
  [sym_xml_body] = "xml_body",
  [sym_json_body] = "json_body",
  [sym_graphql_body] = "graphql_body",
  [sym_external_body] = "external_body",
  [sym_form_data] = "form_data",
  [sym_boolean] = "boolean",
  [aux_sym__whitespace] = "_whitespace",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
  [aux_sym_target_url_repeat1] = "target_url_repeat1",
  [aux_sym_request_repeat1] = "request_repeat1",
  [aux_sym_request_repeat2] = "request_repeat2",
  [aux_sym_script_variable_repeat1] = "script_variable_repeat1",
  [aux_sym_form_data_repeat1] = "form_data_repeat1",
  [aux_sym_form_data_repeat2] = "form_data_repeat2",
  [alias_sym_name] = "name",
  [alias_sym_raw_value] = "raw_value",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [anon_sym_proto] = anon_sym_proto,
  [anon_sym_LT] = anon_sym_LT,
  [aux_sym_proto_directive_token1] = aux_sym_proto_directive_token1,
  [sym_comment] = sym_comment,
  [sym_method] = sym_method,
  [anon_sym_COLON] = anon_sym_COLON,
  [aux_sym_port_token1] = aux_sym_port_token1,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_about] = anon_sym_about,
  [anon_sym_acct] = anon_sym_acct,
  [anon_sym_arcp] = anon_sym_arcp,
  [anon_sym_cap] = anon_sym_cap,
  [anon_sym_cid] = anon_sym_cid,
  [anon_sym_coap_PLUStcp] = anon_sym_coap_PLUStcp,
  [anon_sym_coap_PLUSws] = anon_sym_coap_PLUSws,
  [anon_sym_coaps_PLUStcp] = anon_sym_coaps_PLUStcp,
  [anon_sym_coaps_PLUSws] = anon_sym_coaps_PLUSws,
  [anon_sym_data] = anon_sym_data,
  [anon_sym_dns] = anon_sym_dns,
  [anon_sym_example] = anon_sym_example,
  [anon_sym_file] = anon_sym_file,
  [anon_sym_ftp] = anon_sym_ftp,
  [anon_sym_geo] = anon_sym_geo,
  [anon_sym_graphql] = anon_sym_graphql,
  [anon_sym_graphqls] = anon_sym_graphqls,
  [anon_sym_grpc] = anon_sym_grpc,
  [anon_sym_grpcs] = anon_sym_grpcs,
  [anon_sym_h323] = anon_sym_h323,
  [anon_sym_http] = anon_sym_http,
  [anon_sym_https] = anon_sym_https,
  [anon_sym_im] = anon_sym_im,
  [anon_sym_info] = anon_sym_info,
  [anon_sym_ipp] = anon_sym_ipp,
  [anon_sym_mailto] = anon_sym_mailto,
  [anon_sym_mid] = anon_sym_mid,
  [anon_sym_ni] = anon_sym_ni,
  [anon_sym_nih] = anon_sym_nih,
  [anon_sym_payto] = anon_sym_payto,
  [anon_sym_pkcs11] = anon_sym_pkcs11,
  [anon_sym_pres] = anon_sym_pres,
  [anon_sym_reload] = anon_sym_reload,
  [anon_sym_secret_DASHtoken] = anon_sym_secret_DASHtoken,
  [anon_sym_session] = anon_sym_session,
  [anon_sym_sms] = anon_sym_sms,
  [anon_sym_tag] = anon_sym_tag,
  [anon_sym_telnet] = anon_sym_telnet,
  [anon_sym_urn] = anon_sym_urn,
  [anon_sym_ws] = anon_sym_ws,
  [anon_sym_wss] = anon_sym_wss,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_HTTP_SLASH] = anon_sym_HTTP_SLASH,
  [aux_sym_http_version_token1] = aux_sym_http_version_token1,
  [anon_sym_POUND] = anon_sym_POUND,
  [anon_sym_COLON_SLASH_SLASH] = anon_sym_COLON_SLASH_SLASH,
  [sym_status_code] = sym_status_code,
  [sym_status_text] = sym_status_text,
  [aux_sym_request_token1] = aux_sym_request_token1,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym_header_token1] = aux_sym_header_token1,
  [aux_sym_header_token2] = aux_sym_header_token1,
  [anon_sym_LBRACE_LBRACE] = anon_sym_LBRACE_LBRACE,
  [anon_sym_RBRACE_RBRACE] = anon_sym_RBRACE_RBRACE,
  [aux_sym_script_variable_token1] = aux_sym_script_variable_token1,
  [aux_sym_script_variable_token2] = aux_sym_script_variable_token2,
  [aux_sym_xml_body_token1] = aux_sym_xml_body_token1,
  [aux_sym_xml_body_token2] = aux_sym_xml_body_token2,
  [aux_sym_json_body_token1] = aux_sym_json_body_token1,
  [aux_sym_json_body_token2] = aux_sym_json_body_token2,
  [aux_sym_json_body_token3] = aux_sym_json_body_token3,
  [aux_sym_json_body_token4] = aux_sym_json_body_token4,
  [aux_sym_json_body_token5] = aux_sym_json_body_token5,
  [aux_sym_json_body_token6] = aux_sym_json_body_token6,
  [anon_sym_query] = anon_sym_query,
  [anon_sym_mutation] = anon_sym_mutation,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [sym_query_key] = sym_query_key,
  [sym_param] = aux_sym_header_token1,
  [sym_number] = sym_number,
  [sym_string] = sym_string,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [aux_sym__whitespace_token1] = aux_sym__whitespace_token1,
  [aux_sym__newline_token1] = aux_sym__newline_token1,
  [sym__line] = sym__line,
  [sym_document] = sym_document,
  [sym_proto_directive] = sym_proto_directive,
  [sym_host] = sym_host,
  [sym_port] = sym_port,
  [sym_path] = sym_path,
  [sym_scheme] = sym_scheme,
  [sym_authority] = sym_authority,
  [sym_http_version] = sym_http_version,
  [sym_target_url] = sym_target_url,
  [sym_response] = sym_response,
  [sym_request] = sym_request,
  [sym_pair] = sym_pair,
  [sym_query_param] = sym_query_param,
  [sym_fragment] = sym_fragment,
  [sym_host_url] = aux_sym_header_token1,
  [sym_header] = sym_header,
  [sym_variable] = sym_variable,
  [sym_script_variable] = sym_script_variable,
  [sym_variable_declaration] = sym_variable_declaration,
  [sym_xml_body] = sym_xml_body,
  [sym_json_body] = sym_json_body,
  [sym_graphql_body] = sym_graphql_body,
  [sym_external_body] = sym_external_body,
  [sym_form_data] = sym_form_data,
  [sym_boolean] = sym_boolean,
  [aux_sym__whitespace] = aux_sym__whitespace,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
  [aux_sym_target_url_repeat1] = aux_sym_target_url_repeat1,
  [aux_sym_request_repeat1] = aux_sym_request_repeat1,
  [aux_sym_request_repeat2] = aux_sym_request_repeat2,
  [aux_sym_script_variable_repeat1] = aux_sym_script_variable_repeat1,
  [aux_sym_form_data_repeat1] = aux_sym_form_data_repeat1,
  [aux_sym_form_data_repeat2] = aux_sym_form_data_repeat2,
  [alias_sym_name] = alias_sym_name,
  [alias_sym_raw_value] = alias_sym_raw_value,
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
  [anon_sym_proto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_proto_directive_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_method] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_port_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_about] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_acct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_arcp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_cap] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_cid] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_coap_PLUStcp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_coap_PLUSws] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_coaps_PLUStcp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_coaps_PLUSws] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_data] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_dns] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_example] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_file] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ftp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_geo] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_graphql] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_graphqls] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_grpc] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_grpcs] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_h323] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_http] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_https] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_im] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_info] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ipp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mailto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mid] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ni] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nih] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_payto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pkcs11] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pres] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_reload] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_secret_DASHtoken] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_session] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_sms] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tag] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_telnet] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_urn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ws] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_wss] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_HTTP_SLASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_http_version_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_SLASH_SLASH] = {
    .visible = true,
    .named = false,
  },
  [sym_status_code] = {
    .visible = true,
    .named = true,
  },
  [sym_status_text] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_request_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_header_token2] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACE_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_script_variable_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_script_variable_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_xml_body_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_xml_body_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token4] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token5] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_body_token6] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_query] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mutation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [sym_query_key] = {
    .visible = true,
    .named = true,
  },
  [sym_param] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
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
  [aux_sym__whitespace_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__newline_token1] = {
    .visible = false,
    .named = false,
  },
  [sym__line] = {
    .visible = false,
    .named = true,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym_proto_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_host] = {
    .visible = true,
    .named = true,
  },
  [sym_port] = {
    .visible = true,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [sym_scheme] = {
    .visible = true,
    .named = true,
  },
  [sym_authority] = {
    .visible = true,
    .named = true,
  },
  [sym_http_version] = {
    .visible = true,
    .named = true,
  },
  [sym_target_url] = {
    .visible = true,
    .named = true,
  },
  [sym_response] = {
    .visible = true,
    .named = true,
  },
  [sym_request] = {
    .visible = true,
    .named = true,
  },
  [sym_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_query_param] = {
    .visible = true,
    .named = true,
  },
  [sym_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym_host_url] = {
    .visible = true,
    .named = true,
  },
  [sym_header] = {
    .visible = true,
    .named = true,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_script_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_xml_body] = {
    .visible = true,
    .named = true,
  },
  [sym_json_body] = {
    .visible = true,
    .named = true,
  },
  [sym_graphql_body] = {
    .visible = true,
    .named = true,
  },
  [sym_external_body] = {
    .visible = true,
    .named = true,
  },
  [sym_form_data] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__whitespace] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_target_url_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_request_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_request_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_script_variable_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_form_data_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_form_data_repeat2] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_name] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_raw_value] = {
    .visible = true,
    .named = true,
  },
};

enum ts_field_identifiers {
  field_file_path = 1,
  field_identifier = 2,
  field_key = 3,
  field_name = 4,
  field_value = 5,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_file_path] = "file_path",
  [field_identifier] = "identifier",
  [field_key] = "key",
  [field_name] = "name",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 1, .length = 2},
  [4] = {.index = 3, .length = 1},
  [5] = {.index = 4, .length = 1},
  [6] = {.index = 5, .length = 2},
  [7] = {.index = 7, .length = 1},
  [8] = {.index = 8, .length = 1},
  [9] = {.index = 9, .length = 2},
  [10] = {.index = 9, .length = 2},
  [11] = {.index = 11, .length = 2},
  [12] = {.index = 13, .length = 2},
  [13] = {.index = 13, .length = 2},
  [14] = {.index = 15, .length = 2},
  [15] = {.index = 17, .length = 1},
  [16] = {.index = 5, .length = 2},
  [17] = {.index = 5, .length = 2},
  [18] = {.index = 18, .length = 2},
  [19] = {.index = 18, .length = 2},
  [20] = {.index = 20, .length = 4},
  [21] = {.index = 24, .length = 4},
  [22] = {.index = 28, .length = 4},
  [23] = {.index = 32, .length = 4},
  [24] = {.index = 1, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 1},
  [1] =
    {field_name, 1},
    {field_value, 3},
  [3] =
    {field_name, 2},
  [4] =
    {field_file_path, 4},
  [5] =
    {field_name, 0},
    {field_value, 2},
  [7] =
    {field_identifier, 0},
  [8] =
    {field_key, 1},
  [9] =
    {field_name, 1},
    {field_value, 4},
  [11] =
    {field_key, 1},
    {field_value, 2},
  [13] =
    {field_name, 1},
    {field_value, 5},
  [15] =
    {field_key, 1},
    {field_value, 3},
  [17] =
    {field_file_path, 2},
  [18] =
    {field_name, 0},
    {field_value, 3},
  [20] =
    {field_name, 0},
    {field_name, 3, .inherited = true},
    {field_value, 2},
    {field_value, 3, .inherited = true},
  [24] =
    {field_name, 0},
    {field_value, 2},
    {field_value, 3},
    {field_value, 4},
  [28] =
    {field_name, 0, .inherited = true},
    {field_name, 1, .inherited = true},
    {field_value, 0, .inherited = true},
    {field_value, 1, .inherited = true},
  [32] =
    {field_name, 0},
    {field_value, 3},
    {field_value, 4},
    {field_value, 5},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [3] = {
    [3] = alias_sym_raw_value,
  },
  [5] = {
    [4] = sym_path,
  },
  [7] = {
    [0] = sym_identifier,
  },
  [10] = {
    [4] = alias_sym_raw_value,
  },
  [13] = {
    [5] = alias_sym_raw_value,
  },
  [15] = {
    [2] = sym_path,
  },
  [16] = {
    [0] = alias_sym_name,
  },
  [17] = {
    [2] = aux_sym_header_token1,
  },
  [18] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
  },
  [19] = {
    [0] = alias_sym_name,
  },
  [20] = {
    [2] = aux_sym_header_token1,
  },
  [21] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
    [4] = aux_sym_header_token1,
  },
  [23] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
    [4] = aux_sym_header_token1,
    [5] = aux_sym_header_token1,
  },
  [24] = {
    [3] = aux_sym_header_token1,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  sym_variable, 2,
    sym_variable,
    aux_sym_header_token1,
  sym_boolean, 2,
    sym_boolean,
    aux_sym_header_token1,
  aux_sym__whitespace, 2,
    aux_sym__whitespace,
    aux_sym_header_token1,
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
  [7] = 5,
  [8] = 6,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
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
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 5,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 29,
  [79] = 53,
  [80] = 49,
  [81] = 56,
  [82] = 82,
  [83] = 83,
  [84] = 41,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 26,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 93,
  [94] = 94,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 98,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 6,
  [105] = 105,
  [106] = 5,
  [107] = 107,
  [108] = 108,
  [109] = 57,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 113,
  [114] = 47,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 6,
  [120] = 5,
  [121] = 121,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 126,
  [128] = 128,
  [129] = 129,
  [130] = 130,
  [131] = 131,
  [132] = 132,
  [133] = 133,
  [134] = 129,
  [135] = 125,
  [136] = 133,
  [137] = 124,
  [138] = 6,
  [139] = 124,
  [140] = 140,
  [141] = 124,
  [142] = 5,
  [143] = 132,
  [144] = 130,
  [145] = 145,
  [146] = 146,
  [147] = 147,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 158,
  [159] = 6,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 175,
  [176] = 163,
  [177] = 177,
  [178] = 178,
  [179] = 179,
  [180] = 180,
  [181] = 181,
  [182] = 182,
  [183] = 183,
  [184] = 184,
  [185] = 185,
  [186] = 186,
  [187] = 112,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 110,
  [200] = 200,
  [201] = 189,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 197,
  [207] = 207,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 212,
  [213] = 213,
  [214] = 214,
  [215] = 215,
  [216] = 215,
  [217] = 217,
  [218] = 218,
  [219] = 219,
  [220] = 220,
  [221] = 213,
  [222] = 222,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(649);
      ADVANCE_MAP(
        '\n', 678,
        '\r', 678,
        '"', 83,
        '#', 670,
        '&', 679,
        '(', 707,
        '-', 712,
        '/', 657,
        ':', 654,
        '<', 651,
        '=', 682,
        '?', 680,
        '@', 666,
        'H', 716,
        '[', 15,
        ']', 16,
        'c', 722,
        'f', 717,
        't', 724,
        '{', 17,
        '}', 18,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (lookahead == '0' ||
          ('6' <= lookahead && lookahead <= '9')) ADVANCE(655);
      if (('1' <= lookahead && lookahead <= '5')) ADVANCE(655);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '\n', 678,
        '\r', 678,
        '#', 670,
        '&', 679,
        '(', 707,
        '/', 657,
        '?', 680,
        '@', 666,
        '{', 639,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 678,
        '\r', 674,
        '/', 691,
        '@', 667,
        'c', 688,
        '{', 29,
        '\t', 740,
        0x0b, 740,
        ' ', 740,
      );
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 3:
      ADVANCE_MAP(
        '\n', 678,
        '\r', 675,
        '#', 670,
        '&', 679,
        '=', 683,
        '?', 681,
        '{', 639,
        '\t', 731,
        0x0b, 731,
        ' ', 731,
      );
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '\n', 678,
        '\r', 675,
        '#', 670,
        '&', 679,
        '?', 681,
        '{', 639,
        '\t', 731,
        0x0b, 731,
        ' ', 731,
      );
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(675);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(676);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(730);
      END_STATE();
    case 7:
      ADVANCE_MAP(
        '\n', 678,
        '\r', 677,
        '"', 742,
        'f', 751,
        't', 755,
        '\t', 741,
        0x0b, 741,
        ' ', 741,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(732);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead == '(') ADVANCE(708);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead == '-') ADVANCE(748);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead == '<') ADVANCE(749);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead == ']') ADVANCE(743);
      if (lookahead == '}') ADVANCE(744);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead == '}') ADVANCE(744);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (('\t' <= lookahead && lookahead <= 0x0b) ||
          lookahead == ' ') ADVANCE(741);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 14:
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 15:
      if (lookahead == '\n') ADVANCE(704);
      if (lookahead == ']') ADVANCE(702);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(150);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(706);
      END_STATE();
    case 17:
      if (lookahead == '\n') ADVANCE(703);
      if (lookahead == '{') ADVANCE(692);
      if (lookahead == '}') ADVANCE(700);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(640);
      END_STATE();
    case 18:
      if (lookahead == '\n') ADVANCE(705);
      if (lookahead == '}') ADVANCE(694);
      END_STATE();
    case 19:
      if (lookahead == '\n') ADVANCE(698);
      if (lookahead == '>') ADVANCE(19);
      if (lookahead != 0) ADVANCE(91);
      END_STATE();
    case 20:
      if (lookahead == '\n') ADVANCE(695);
      END_STATE();
    case 21:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 'c') ADVANCE(23);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 22:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 'c') ADVANCE(24);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 23:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 'p') ADVANCE(659);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 24:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 'p') ADVANCE(663);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 25:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 's') ADVANCE(661);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 26:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 's') ADVANCE(665);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 27:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 't') ADVANCE(21);
      if (lookahead == 'w') ADVANCE(25);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 28:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == 't') ADVANCE(22);
      if (lookahead == 'w') ADVANCE(26);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 29:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '{') ADVANCE(693);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 30:
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 31:
      if (lookahead == ' ') ADVANCE(147);
      END_STATE();
    case 32:
      if (lookahead == ' ') ADVANCE(100);
      END_STATE();
    case 33:
      if (lookahead == ' ') ADVANCE(100);
      if (lookahead == 'n') ADVANCE(87);
      if (lookahead == 't') ADVANCE(35);
      END_STATE();
    case 34:
      if (lookahead == ' ') ADVANCE(111);
      END_STATE();
    case 35:
      if (lookahead == ' ') ADVANCE(96);
      END_STATE();
    case 36:
      if (lookahead == ' ') ADVANCE(124);
      END_STATE();
    case 37:
      if (lookahead == ' ') ADVANCE(106);
      END_STATE();
    case 38:
      if (lookahead == ' ') ADVANCE(149);
      if (lookahead == '/') ADVANCE(668);
      END_STATE();
    case 39:
      if (lookahead == ' ') ADVANCE(102);
      END_STATE();
    case 40:
      if (lookahead == ' ') ADVANCE(120);
      END_STATE();
    case 41:
      if (lookahead == ' ') ADVANCE(132);
      END_STATE();
    case 42:
      if (lookahead == ' ') ADVANCE(112);
      END_STATE();
    case 43:
      if (lookahead == ' ') ADVANCE(118);
      END_STATE();
    case 44:
      if (lookahead == ' ') ADVANCE(108);
      END_STATE();
    case 45:
      if (lookahead == ' ') ADVANCE(119);
      END_STATE();
    case 46:
      if (lookahead == ' ') ADVANCE(109);
      END_STATE();
    case 47:
      if (lookahead == ' ') ADVANCE(105);
      END_STATE();
    case 48:
      if (lookahead == ' ') ADVANCE(114);
      END_STATE();
    case 49:
      if (lookahead == ' ') ADVANCE(127);
      END_STATE();
    case 50:
      if (lookahead == ' ') ADVANCE(127);
      if (lookahead == 'i') ADVANCE(412);
      END_STATE();
    case 51:
      if (lookahead == ' ') ADVANCE(148);
      END_STATE();
    case 52:
      if (lookahead == ' ') ADVANCE(101);
      END_STATE();
    case 53:
      if (lookahead == ' ') ADVANCE(98);
      END_STATE();
    case 54:
      if (lookahead == ' ') ADVANCE(137);
      END_STATE();
    case 55:
      if (lookahead == ' ') ADVANCE(121);
      END_STATE();
    case 56:
      if (lookahead == ' ') ADVANCE(133);
      END_STATE();
    case 57:
      if (lookahead == ' ') ADVANCE(117);
      END_STATE();
    case 58:
      if (lookahead == ' ') ADVANCE(110);
      END_STATE();
    case 59:
      if (lookahead == ' ') ADVANCE(104);
      END_STATE();
    case 60:
      if (lookahead == ' ') ADVANCE(144);
      END_STATE();
    case 61:
      if (lookahead == ' ') ADVANCE(126);
      END_STATE();
    case 62:
      if (lookahead == ' ') ADVANCE(139);
      END_STATE();
    case 63:
      if (lookahead == ' ') ADVANCE(116);
      END_STATE();
    case 64:
      if (lookahead == ' ') ADVANCE(107);
      END_STATE();
    case 65:
      if (lookahead == ' ') ADVANCE(167);
      END_STATE();
    case 66:
      if (lookahead == ' ') ADVANCE(145);
      END_STATE();
    case 67:
      if (lookahead == ' ') ADVANCE(140);
      END_STATE();
    case 68:
      if (lookahead == ' ') ADVANCE(143);
      END_STATE();
    case 69:
      if (lookahead == ' ') ADVANCE(586);
      END_STATE();
    case 70:
      if (lookahead == ' ') ADVANCE(97);
      END_STATE();
    case 71:
      if (lookahead == ' ') ADVANCE(103);
      END_STATE();
    case 72:
      if (lookahead == ' ') ADVANCE(136);
      END_STATE();
    case 73:
      if (lookahead == ' ') ADVANCE(134);
      END_STATE();
    case 74:
      if (lookahead == ' ') ADVANCE(99);
      END_STATE();
    case 75:
      if (lookahead == ' ') ADVANCE(131);
      END_STATE();
    case 76:
      if (lookahead == ' ') ADVANCE(135);
      END_STATE();
    case 77:
      if (lookahead == ' ') ADVANCE(128);
      END_STATE();
    case 78:
      if (lookahead == ' ') ADVANCE(122);
      END_STATE();
    case 79:
      if (lookahead == ' ') ADVANCE(146);
      END_STATE();
    case 80:
      if (lookahead == ' ') ADVANCE(130);
      END_STATE();
    case 81:
      if (lookahead == ' ') ADVANCE(123);
      END_STATE();
    case 82:
      if (lookahead == '"') ADVANCE(83);
      if (lookahead == 'f') ADVANCE(717);
      if (lookahead == 't') ADVANCE(724);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(678);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(728);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 83:
      if (lookahead == '"') ADVANCE(733);
      if (lookahead != 0) ADVANCE(83);
      END_STATE();
    case 84:
      ADVANCE_MAP(
        '#', 670,
        '&', 679,
        '/', 657,
        ':', 654,
        '<', 650,
        '=', 682,
        '?', 680,
        '@', 666,
        'c', 722,
        '{', 639,
        '}', 641,
        '\n', 678,
        '\r', 678,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 85:
      if (lookahead == '%') ADVANCE(20);
      END_STATE();
    case 86:
      if (lookahead == '\'') ADVANCE(398);
      if (lookahead == 'M') ADVANCE(31);
      if (lookahead == 'n') ADVANCE(538);
      END_STATE();
    case 87:
      if (lookahead == '-') ADVANCE(95);
      END_STATE();
    case 88:
      if (lookahead == '-') ADVANCE(138);
      if (lookahead == 'p') ADVANCE(393);
      END_STATE();
    case 89:
      if (lookahead == '/') ADVANCE(671);
      END_STATE();
    case 90:
      if (lookahead == '/') ADVANCE(89);
      END_STATE();
    case 91:
      if (lookahead == '>') ADVANCE(19);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(91);
      END_STATE();
    case 92:
      if (lookahead == '>') ADVANCE(697);
      if (lookahead == '?') ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(93);
      END_STATE();
    case 93:
      if (lookahead == '?') ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(93);
      END_STATE();
    case 94:
      ADVANCE_MAP(
        'A', 201,
        'B', 151,
        'C', 440,
        'E', 629,
        'F', 152,
        'G', 153,
        'H', 142,
        'I', 86,
        'L', 250,
        'M', 244,
        'N', 251,
        'O', 115,
        'P', 154,
        'R', 161,
        'S', 242,
        'T', 246,
        'U', 129,
        'V', 158,
        '\n', 678,
        '\r', 678,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (('1' <= lookahead && lookahead <= '5')) ADVANCE(646);
      END_STATE();
    case 95:
      if (lookahead == 'A') ADVANCE(614);
      END_STATE();
    case 96:
      if (lookahead == 'A') ADVANCE(218);
      if (lookahead == 'E') ADVANCE(630);
      if (lookahead == 'F') ADVANCE(443);
      if (lookahead == 'I') ADVANCE(401);
      if (lookahead == 'M') ADVANCE(465);
      END_STATE();
    case 97:
      if (lookahead == 'A') ADVANCE(612);
      END_STATE();
    case 98:
      if (lookahead == 'A') ADVANCE(382);
      END_STATE();
    case 99:
      if (lookahead == 'A') ADVANCE(383);
      END_STATE();
    case 100:
      if (lookahead == 'C') ADVANCE(447);
      END_STATE();
    case 101:
      if (lookahead == 'C') ADVANCE(330);
      END_STATE();
    case 102:
      if (lookahead == 'D') ADVANCE(301);
      END_STATE();
    case 103:
      if (lookahead == 'D') ADVANCE(292);
      END_STATE();
    case 104:
      if (lookahead == 'E') ADVANCE(520);
      END_STATE();
    case 105:
      if (lookahead == 'E') ADVANCE(421);
      END_STATE();
    case 106:
      if (lookahead == 'E') ADVANCE(165);
      if (lookahead == 'M') ADVANCE(169);
      END_STATE();
    case 107:
      if (lookahead == 'F') ADVANCE(350);
      END_STATE();
    case 108:
      if (lookahead == 'F') ADVANCE(188);
      END_STATE();
    case 109:
      if (lookahead == 'F') ADVANCE(188);
      if (lookahead == 'R') ADVANCE(290);
      END_STATE();
    case 110:
      if (lookahead == 'F') ADVANCE(473);
      END_STATE();
    case 111:
      if (lookahead == 'G') ADVANCE(189);
      if (lookahead == 'R') ADVANCE(243);
      END_STATE();
    case 112:
      if (lookahead == 'H') ADVANCE(299);
      if (lookahead == 'T') ADVANCE(356);
      END_STATE();
    case 113:
      if (lookahead == 'I') ADVANCE(60);
      END_STATE();
    case 114:
      if (lookahead == 'I') ADVANCE(411);
      END_STATE();
    case 115:
      if (lookahead == 'K') ADVANCE(673);
      END_STATE();
    case 116:
      if (lookahead == 'L') ADVANCE(263);
      END_STATE();
    case 117:
      if (lookahead == 'L') ADVANCE(172);
      END_STATE();
    case 118:
      if (lookahead == 'L') ADVANCE(455);
      END_STATE();
    case 119:
      if (lookahead == 'M') ADVANCE(300);
      END_STATE();
    case 120:
      if (lookahead == 'N') ADVANCE(476);
      END_STATE();
    case 121:
      if (lookahead == 'N') ADVANCE(259);
      END_STATE();
    case 122:
      if (lookahead == 'N') ADVANCE(477);
      END_STATE();
    case 123:
      if (lookahead == 'N') ADVANCE(478);
      END_STATE();
    case 124:
      if (lookahead == 'O') ADVANCE(559);
      END_STATE();
    case 125:
      if (lookahead == 'P') ADVANCE(38);
      END_STATE();
    case 126:
      if (lookahead == 'P') ADVANCE(312);
      END_STATE();
    case 127:
      if (lookahead == 'P') ADVANCE(515);
      END_STATE();
    case 128:
      if (lookahead == 'P') ADVANCE(518);
      END_STATE();
    case 129:
      if (lookahead == 'R') ADVANCE(113);
      if (lookahead == 'n') ADVANCE(155);
      if (lookahead == 'p') ADVANCE(320);
      if (lookahead == 's') ADVANCE(262);
      END_STATE();
    case 130:
      if (lookahead == 'R') ADVANCE(243);
      END_STATE();
    case 131:
      if (lookahead == 'R') ADVANCE(311);
      END_STATE();
    case 132:
      if (lookahead == 'R') ADVANCE(290);
      END_STATE();
    case 133:
      if (lookahead == 'R') ADVANCE(279);
      END_STATE();
    case 134:
      if (lookahead == 'R') ADVANCE(307);
      END_STATE();
    case 135:
      if (lookahead == 'R') ADVANCE(310);
      END_STATE();
    case 136:
      if (lookahead == 'S') ADVANCE(596);
      END_STATE();
    case 137:
      if (lookahead == 'S') ADVANCE(274);
      END_STATE();
    case 138:
      if (lookahead == 'S') ADVANCE(569);
      END_STATE();
    case 139:
      if (lookahead == 'S') ADVANCE(184);
      END_STATE();
    case 140:
      if (lookahead == 'S') ADVANCE(617);
      END_STATE();
    case 141:
      if (lookahead == 'T') ADVANCE(125);
      END_STATE();
    case 142:
      if (lookahead == 'T') ADVANCE(141);
      END_STATE();
    case 143:
      if (lookahead == 'T') ADVANCE(635);
      END_STATE();
    case 144:
      if (lookahead == 'T') ADVANCE(464);
      END_STATE();
    case 145:
      if (lookahead == 'T') ADVANCE(356);
      END_STATE();
    case 146:
      if (lookahead == 'T') ADVANCE(471);
      END_STATE();
    case 147:
      if (lookahead == 'U') ADVANCE(542);
      END_STATE();
    case 148:
      if (lookahead == 'U') ADVANCE(418);
      END_STATE();
    case 149:
      if (lookahead == 'V') ADVANCE(266);
      END_STATE();
    case 150:
      if (lookahead == ']') ADVANCE(702);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(150);
      END_STATE();
    case 151:
      if (lookahead == 'a') ADVANCE(221);
      END_STATE();
    case 152:
      if (lookahead == 'a') ADVANCE(337);
      if (lookahead == 'o') ADVANCE(503);
      END_STATE();
    case 153:
      if (lookahead == 'a') ADVANCE(561);
      if (lookahead == 'o') ADVANCE(414);
      END_STATE();
    case 154:
      if (lookahead == 'a') ADVANCE(508);
      if (lookahead == 'e') ADVANCE(506);
      if (lookahead == 'r') ADVANCE(247);
      END_STATE();
    case 155:
      if (lookahead == 'a') ADVANCE(611);
      if (lookahead == 'p') ADVANCE(509);
      if (lookahead == 's') ADVANCE(606);
      END_STATE();
    case 156:
      if (lookahead == 'a') ADVANCE(197);
      END_STATE();
    case 157:
      if (lookahead == 'a') ADVANCE(631);
      END_STATE();
    case 158:
      if (lookahead == 'a') ADVANCE(505);
      END_STATE();
    case 159:
      if (lookahead == 'a') ADVANCE(622);
      END_STATE();
    case 160:
      if (lookahead == 'a') ADVANCE(232);
      END_STATE();
    case 161:
      if (lookahead == 'a') ADVANCE(410);
      if (lookahead == 'e') ADVANCE(498);
      END_STATE();
    case 162:
      if (lookahead == 'a') ADVANCE(387);
      END_STATE();
    case 163:
      if (lookahead == 'a') ADVANCE(235);
      END_STATE();
    case 164:
      if (lookahead == 'a') ADVANCE(321);
      END_STATE();
    case 165:
      if (lookahead == 'a') ADVANCE(512);
      END_STATE();
    case 166:
      if (lookahead == 'a') ADVANCE(488);
      END_STATE();
    case 167:
      if (lookahead == 'a') ADVANCE(69);
      END_STATE();
    case 168:
      if (lookahead == 'a') ADVANCE(532);
      END_STATE();
    case 169:
      if (lookahead == 'a') ADVANCE(433);
      END_STATE();
    case 170:
      if (lookahead == 'a') ADVANCE(564);
      END_STATE();
    case 171:
      if (lookahead == 'a') ADVANCE(549);
      END_STATE();
    case 172:
      if (lookahead == 'a') ADVANCE(510);
      END_STATE();
    case 173:
      if (lookahead == 'a') ADVANCE(68);
      END_STATE();
    case 174:
      if (lookahead == 'a') ADVANCE(341);
      END_STATE();
    case 175:
      if (lookahead == 'a') ADVANCE(567);
      END_STATE();
    case 176:
      if (lookahead == 'a') ADVANCE(438);
      END_STATE();
    case 177:
      if (lookahead == 'a') ADVANCE(196);
      END_STATE();
    case 178:
      if (lookahead == 'a') ADVANCE(568);
      END_STATE();
    case 179:
      if (lookahead == 'a') ADVANCE(389);
      END_STATE();
    case 180:
      if (lookahead == 'a') ADVANCE(633);
      END_STATE();
    case 181:
      if (lookahead == 'a') ADVANCE(424);
      END_STATE();
    case 182:
      if (lookahead == 'a') ADVANCE(391);
      END_STATE();
    case 183:
      if (lookahead == 'a') ADVANCE(230);
      END_STATE();
    case 184:
      if (lookahead == 'a') ADVANCE(574);
      END_STATE();
    case 185:
      if (lookahead == 'a') ADVANCE(238);
      END_STATE();
    case 186:
      if (lookahead == 'a') ADVANCE(576);
      END_STATE();
    case 187:
      if (lookahead == 'a') ADVANCE(584);
      END_STATE();
    case 188:
      if (lookahead == 'a') ADVANCE(363);
      END_STATE();
    case 189:
      if (lookahead == 'a') ADVANCE(590);
      END_STATE();
    case 190:
      if (lookahead == 'a') ADVANCE(435);
      END_STATE();
    case 191:
      if (lookahead == 'a') ADVANCE(369);
      END_STATE();
    case 192:
      if (lookahead == 'a') ADVANCE(198);
      END_STATE();
    case 193:
      if (lookahead == 'a') ADVANCE(602);
      END_STATE();
    case 194:
      if (lookahead == 'a') ADVANCE(603);
      END_STATE();
    case 195:
      if (lookahead == 'b') ADVANCE(338);
      END_STATE();
    case 196:
      if (lookahead == 'b') ADVANCE(379);
      END_STATE();
    case 197:
      if (lookahead == 'b') ADVANCE(394);
      END_STATE();
    case 198:
      if (lookahead == 'b') ADVANCE(395);
      END_STATE();
    case 199:
      if (lookahead == 'c') ADVANCE(483);
      END_STATE();
    case 200:
      if (lookahead == 'c') ADVANCE(373);
      if (lookahead == 'o') ADVANCE(487);
      END_STATE();
    case 201:
      if (lookahead == 'c') ADVANCE(204);
      if (lookahead == 'l') ADVANCE(507);
      END_STATE();
    case 202:
      if (lookahead == 'c') ADVANCE(484);
      END_STATE();
    case 203:
      if (lookahead == 'c') ADVANCE(631);
      END_STATE();
    case 204:
      if (lookahead == 'c') ADVANCE(257);
      END_STATE();
    case 205:
      if (lookahead == 'c') ADVANCE(327);
      END_STATE();
    case 206:
      if (lookahead == 'c') ADVANCE(565);
      END_STATE();
    case 207:
      if (lookahead == 'c') ADVANCE(554);
      END_STATE();
    case 208:
      if (lookahead == 'c') ADVANCE(254);
      if (lookahead == 'x') ADVANCE(632);
      END_STATE();
    case 209:
      if (lookahead == 'c') ADVANCE(372);
      END_STATE();
    case 210:
      if (lookahead == 'c') ADVANCE(289);
      END_STATE();
    case 211:
      if (lookahead == 'c') ADVANCE(469);
      END_STATE();
    case 212:
      if (lookahead == 'c') ADVANCE(267);
      END_STATE();
    case 213:
      if (lookahead == 'c') ADVANCE(567);
      END_STATE();
    case 214:
      if (lookahead == 'c') ADVANCE(264);
      END_STATE();
    case 215:
      if (lookahead == 'c') ADVANCE(448);
      END_STATE();
    case 216:
      if (lookahead == 'c') ADVANCE(294);
      END_STATE();
    case 217:
      if (lookahead == 'c') ADVANCE(598);
      END_STATE();
    case 218:
      if (lookahead == 'c') ADVANCE(214);
      END_STATE();
    case 219:
      if (lookahead == 'c') ADVANCE(193);
      END_STATE();
    case 220:
      if (lookahead == 'd') ADVANCE(673);
      END_STATE();
    case 221:
      if (lookahead == 'd') ADVANCE(34);
      END_STATE();
    case 222:
      if (lookahead == 'd') ADVANCE(351);
      END_STATE();
    case 223:
      if (lookahead == 'd') ADVANCE(228);
      END_STATE();
    case 224:
      if (lookahead == 'd') ADVANCE(249);
      END_STATE();
    case 225:
      if (lookahead == 'd') ADVANCE(353);
      END_STATE();
    case 226:
      if (lookahead == 'd') ADVANCE(61);
      END_STATE();
    case 227:
      if (lookahead == 'd') ADVANCE(551);
      END_STATE();
    case 228:
      if (lookahead == 'd') ADVANCE(271);
      END_STATE();
    case 229:
      if (lookahead == 'd') ADVANCE(45);
      END_STATE();
    case 230:
      if (lookahead == 'd') ADVANCE(278);
      END_STATE();
    case 231:
      if (lookahead == 'd') ADVANCE(282);
      END_STATE();
    case 232:
      if (lookahead == 'd') ADVANCE(634);
      END_STATE();
    case 233:
      if (lookahead == 'd') ADVANCE(370);
      END_STATE();
    case 234:
      if (lookahead == 'd') ADVANCE(71);
      END_STATE();
    case 235:
      if (lookahead == 'd') ADVANCE(276);
      END_STATE();
    case 236:
      if (lookahead == 'd') ADVANCE(355);
      END_STATE();
    case 237:
      if (lookahead == 'd') ADVANCE(361);
      END_STATE();
    case 238:
      if (lookahead == 'd') ADVANCE(79);
      END_STATE();
    case 239:
      if (lookahead == 'd') ADVANCE(78);
      END_STATE();
    case 240:
      if (lookahead == 'd') ADVANCE(80);
      END_STATE();
    case 241:
      if (lookahead == 'e') ADVANCE(673);
      END_STATE();
    case 242:
      if (lookahead == 'e') ADVANCE(255);
      if (lookahead == 'w') ADVANCE(340);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(500);
      END_STATE();
    case 244:
      if (lookahead == 'e') ADVANCE(555);
      if (lookahead == 'i') ADVANCE(539);
      if (lookahead == 'o') ADVANCE(619);
      if (lookahead == 'u') ADVANCE(377);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(624);
      END_STATE();
    case 246:
      if (lookahead == 'e') ADVANCE(399);
      if (lookahead == 'o') ADVANCE(444);
      END_STATE();
    case 247:
      if (lookahead == 'e') ADVANCE(215);
      if (lookahead == 'o') ADVANCE(208);
      END_STATE();
    case 248:
      if (lookahead == 'e') ADVANCE(175);
      END_STATE();
    case 249:
      if (lookahead == 'e') ADVANCE(220);
      END_STATE();
    case 250:
      if (lookahead == 'e') ADVANCE(408);
      if (lookahead == 'o') ADVANCE(200);
      END_STATE();
    case 251:
      if (lookahead == 'e') ADVANCE(556);
      if (lookahead == 'o') ADVANCE(33);
      END_STATE();
    case 252:
      if (lookahead == 'e') ADVANCE(206);
      END_STATE();
    case 253:
      if (lookahead == 'e') ADVANCE(402);
      END_STATE();
    case 254:
      if (lookahead == 'e') ADVANCE(540);
      END_STATE();
    case 255:
      if (lookahead == 'e') ADVANCE(36);
      if (lookahead == 'r') ADVANCE(618);
      END_STATE();
    case 256:
      if (lookahead == 'e') ADVANCE(547);
      END_STATE();
    case 257:
      if (lookahead == 'e') ADVANCE(489);
      END_STATE();
    case 258:
      if (lookahead == 'e') ADVANCE(511);
      END_STATE();
    case 259:
      if (lookahead == 'e') ADVANCE(323);
      END_STATE();
    case 260:
      if (lookahead == 'e') ADVANCE(217);
      END_STATE();
    case 261:
      if (lookahead == 'e') ADVANCE(570);
      END_STATE();
    case 262:
      if (lookahead == 'e') ADVANCE(49);
      END_STATE();
    case 263:
      if (lookahead == 'e') ADVANCE(325);
      END_STATE();
    case 264:
      if (lookahead == 'e') ADVANCE(493);
      END_STATE();
    case 265:
      if (lookahead == 'e') ADVANCE(428);
      END_STATE();
    case 266:
      if (lookahead == 'e') ADVANCE(513);
      END_STATE();
    case 267:
      if (lookahead == 'e') ADVANCE(537);
      END_STATE();
    case 268:
      if (lookahead == 'e') ADVANCE(380);
      END_STATE();
    case 269:
      if (lookahead == 'e') ADVANCE(166);
      END_STATE();
    case 270:
      if (lookahead == 'e') ADVANCE(502);
      END_STATE();
    case 271:
      if (lookahead == 'e') ADVANCE(406);
      END_STATE();
    case 272:
      if (lookahead == 'e') ADVANCE(40);
      END_STATE();
    case 273:
      if (lookahead == 'e') ADVANCE(417);
      END_STATE();
    case 274:
      if (lookahead == 'e') ADVANCE(525);
      END_STATE();
    case 275:
      if (lookahead == 'e') ADVANCE(427);
      END_STATE();
    case 276:
      if (lookahead == 'e') ADVANCE(41);
      END_STATE();
    case 277:
      if (lookahead == 'e') ADVANCE(468);
      END_STATE();
    case 278:
      if (lookahead == 'e') ADVANCE(521);
      END_STATE();
    case 279:
      if (lookahead == 'e') ADVANCE(171);
      END_STATE();
    case 280:
      if (lookahead == 'e') ADVANCE(432);
      END_STATE();
    case 281:
      if (lookahead == 'e') ADVANCE(420);
      END_STATE();
    case 282:
      if (lookahead == 'e') ADVANCE(415);
      END_STATE();
    case 283:
      if (lookahead == 'e') ADVANCE(52);
      END_STATE();
    case 284:
      if (lookahead == 'e') ADVANCE(58);
      END_STATE();
    case 285:
      if (lookahead == 'e') ADVANCE(47);
      END_STATE();
    case 286:
      if (lookahead == 'e') ADVANCE(48);
      END_STATE();
    case 287:
      if (lookahead == 'e') ADVANCE(160);
      END_STATE();
    case 288:
      if (lookahead == 'e') ADVANCE(226);
      END_STATE();
    case 289:
      if (lookahead == 'e') ADVANCE(51);
      END_STATE();
    case 290:
      if (lookahead == 'e') ADVANCE(499);
      END_STATE();
    case 291:
      if (lookahead == 'e') ADVANCE(626);
      END_STATE();
    case 292:
      if (lookahead == 'e') ADVANCE(495);
      END_STATE();
    case 293:
      if (lookahead == 'e') ADVANCE(207);
      END_STATE();
    case 294:
      if (lookahead == 'e') ADVANCE(541);
      END_STATE();
    case 295:
      if (lookahead == 'e') ADVANCE(543);
      END_STATE();
    case 296:
      if (lookahead == 'e') ADVANCE(522);
      END_STATE();
    case 297:
      if (lookahead == 'e') ADVANCE(234);
      END_STATE();
    case 298:
      if (lookahead == 'e') ADVANCE(544);
      END_STATE();
    case 299:
      if (lookahead == 'e') ADVANCE(183);
      END_STATE();
    case 300:
      if (lookahead == 'e') ADVANCE(236);
      END_STATE();
    case 301:
      if (lookahead == 'e') ADVANCE(597);
      END_STATE();
    case 302:
      if (lookahead == 'e') ADVANCE(240);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 304:
      if (lookahead == 'e') ADVANCE(213);
      END_STATE();
    case 305:
      if (lookahead == 'e') ADVANCE(425);
      END_STATE();
    case 306:
      if (lookahead == 'e') ADVANCE(434);
      END_STATE();
    case 307:
      if (lookahead == 'e') ADVANCE(496);
      END_STATE();
    case 308:
      if (lookahead == 'e') ADVANCE(436);
      END_STATE();
    case 309:
      if (lookahead == 'e') ADVANCE(437);
      END_STATE();
    case 310:
      if (lookahead == 'e') ADVANCE(501);
      END_STATE();
    case 311:
      if (lookahead == 'e') ADVANCE(237);
      END_STATE();
    case 312:
      if (lookahead == 'e') ADVANCE(533);
      END_STATE();
    case 313:
      if (lookahead == 'f') ADVANCE(315);
      END_STATE();
    case 314:
      if (lookahead == 'f') ADVANCE(381);
      if (lookahead == 't') ADVANCE(339);
      END_STATE();
    case 315:
      if (lookahead == 'f') ADVANCE(342);
      END_STATE();
    case 316:
      if (lookahead == 'f') ADVANCE(346);
      END_STATE();
    case 317:
      if (lookahead == 'f') ADVANCE(480);
      END_STATE();
    case 318:
      if (lookahead == 'f') ADVANCE(357);
      END_STATE();
    case 319:
      if (lookahead == 'g') ADVANCE(673);
      END_STATE();
    case 320:
      if (lookahead == 'g') ADVANCE(528);
      END_STATE();
    case 321:
      if (lookahead == 'g') ADVANCE(241);
      END_STATE();
    case 322:
      if (lookahead == 'g') ADVANCE(557);
      END_STATE();
    case 323:
      if (lookahead == 'g') ADVANCE(475);
      END_STATE();
    case 324:
      if (lookahead == 'g') ADVANCE(272);
      END_STATE();
    case 325:
      if (lookahead == 'g') ADVANCE(182);
      END_STATE();
    case 326:
      if (lookahead == 'g') ADVANCE(77);
      END_STATE();
    case 327:
      if (lookahead == 'h') ADVANCE(50);
      END_STATE();
    case 328:
      if (lookahead == 'h') ADVANCE(474);
      END_STATE();
    case 329:
      if (lookahead == 'h') ADVANCE(467);
      END_STATE();
    case 330:
      if (lookahead == 'h') ADVANCE(481);
      END_STATE();
    case 331:
      if (lookahead == 'h') ADVANCE(41);
      END_STATE();
    case 332:
      if (lookahead == 'h') ADVANCE(270);
      END_STATE();
    case 333:
      if (lookahead == 'h') ADVANCE(280);
      END_STATE();
    case 334:
      if (lookahead == 'h') ADVANCE(453);
      END_STATE();
    case 335:
      if (lookahead == 'i') ADVANCE(88);
      END_STATE();
    case 336:
      if (lookahead == 'i') ADVANCE(638);
      END_STATE();
    case 337:
      if (lookahead == 'i') ADVANCE(396);
      END_STATE();
    case 338:
      if (lookahead == 'i') ADVANCE(223);
      END_STATE();
    case 339:
      if (lookahead == 'i') ADVANCE(426);
      END_STATE();
    case 340:
      if (lookahead == 'i') ADVANCE(560);
      END_STATE();
    case 341:
      if (lookahead == 'i') ADVANCE(385);
      END_STATE();
    case 342:
      if (lookahead == 'i') ADVANCE(209);
      END_STATE();
    case 343:
      if (lookahead == 'i') ADVANCE(190);
      END_STATE();
    case 344:
      if (lookahead == 'i') ADVANCE(219);
      END_STATE();
    case 345:
      if (lookahead == 'i') ADVANCE(162);
      END_STATE();
    case 346:
      if (lookahead == 'i') ADVANCE(249);
      END_STATE();
    case 347:
      if (lookahead == 'i') ADVANCE(546);
      END_STATE();
    case 348:
      if (lookahead == 'i') ADVANCE(413);
      END_STATE();
    case 349:
      if (lookahead == 'i') ADVANCE(558);
      END_STATE();
    case 350:
      if (lookahead == 'i') ADVANCE(268);
      END_STATE();
    case 351:
      if (lookahead == 'i') ADVANCE(519);
      END_STATE();
    case 352:
      if (lookahead == 'i') ADVANCE(210);
      END_STATE();
    case 353:
      if (lookahead == 'i') ADVANCE(316);
      END_STATE();
    case 354:
      if (lookahead == 'i') ADVANCE(207);
      END_STATE();
    case 355:
      if (lookahead == 'i') ADVANCE(173);
      END_STATE();
    case 356:
      if (lookahead == 'i') ADVANCE(403);
      END_STATE();
    case 357:
      if (lookahead == 'i') ADVANCE(177);
      END_STATE();
    case 358:
      if (lookahead == 'i') ADVANCE(514);
      END_STATE();
    case 359:
      if (lookahead == 'i') ADVANCE(621);
      END_STATE();
    case 360:
      if (lookahead == 'i') ADVANCE(456);
      END_STATE();
    case 361:
      if (lookahead == 'i') ADVANCE(527);
      END_STATE();
    case 362:
      if (lookahead == 'i') ADVANCE(212);
      END_STATE();
    case 363:
      if (lookahead == 'i') ADVANCE(386);
      END_STATE();
    case 364:
      if (lookahead == 'i') ADVANCE(458);
      END_STATE();
    case 365:
      if (lookahead == 'i') ADVANCE(470);
      END_STATE();
    case 366:
      if (lookahead == 'i') ADVANCE(460);
      END_STATE();
    case 367:
      if (lookahead == 'i') ADVANCE(452);
      END_STATE();
    case 368:
      if (lookahead == 'i') ADVANCE(187);
      END_STATE();
    case 369:
      if (lookahead == 'i') ADVANCE(392);
      END_STATE();
    case 370:
      if (lookahead == 'i') ADVANCE(600);
      END_STATE();
    case 371:
      if (lookahead == 'i') ADVANCE(599);
      END_STATE();
    case 372:
      if (lookahead == 'i') ADVANCE(309);
      END_STATE();
    case 373:
      if (lookahead == 'k') ADVANCE(249);
      END_STATE();
    case 374:
      if (lookahead == 'k') ADVANCE(70);
      END_STATE();
    case 375:
      if (lookahead == 'l') ADVANCE(93);
      END_STATE();
    case 376:
      if (lookahead == 'l') ADVANCE(631);
      END_STATE();
    case 377:
      if (lookahead == 'l') ADVANCE(562);
      END_STATE();
    case 378:
      if (lookahead == 'l') ADVANCE(479);
      if (lookahead == 'm') ADVANCE(265);
      END_STATE();
    case 379:
      if (lookahead == 'l') ADVANCE(241);
      END_STATE();
    case 380:
      if (lookahead == 'l') ADVANCE(227);
      END_STATE();
    case 381:
      if (lookahead == 'l') ADVANCE(354);
      END_STATE();
    case 382:
      if (lookahead == 'l') ADVANCE(548);
      END_STATE();
    case 383:
      if (lookahead == 'l') ADVANCE(388);
      END_STATE();
    case 384:
      if (lookahead == 'l') ADVANCE(537);
      END_STATE();
    case 385:
      if (lookahead == 'l') ADVANCE(156);
      END_STATE();
    case 386:
      if (lookahead == 'l') ADVANCE(249);
      END_STATE();
    case 387:
      if (lookahead == 'l') ADVANCE(32);
      END_STATE();
    case 388:
      if (lookahead == 'l') ADVANCE(441);
      END_STATE();
    case 389:
      if (lookahead == 'l') ADVANCE(54);
      END_STATE();
    case 390:
      if (lookahead == 'l') ADVANCE(253);
      END_STATE();
    case 391:
      if (lookahead == 'l') ADVANCE(56);
      END_STATE();
    case 392:
      if (lookahead == 'l') ADVANCE(177);
      END_STATE();
    case 393:
      if (lookahead == 'l') ADVANCE(283);
      END_STATE();
    case 394:
      if (lookahead == 'l') ADVANCE(284);
      END_STATE();
    case 395:
      if (lookahead == 'l') ADVANCE(285);
      END_STATE();
    case 396:
      if (lookahead == 'l') ADVANCE(297);
      END_STATE();
    case 397:
      if (lookahead == 'm') ADVANCE(375);
      END_STATE();
    case 398:
      if (lookahead == 'm') ADVANCE(65);
      END_STATE();
    case 399:
      if (lookahead == 'm') ADVANCE(491);
      END_STATE();
    case 400:
      if (lookahead == 'm') ADVANCE(176);
      END_STATE();
    case 401:
      if (lookahead == 'm') ADVANCE(490);
      END_STATE();
    case 402:
      if (lookahead == 'm') ADVANCE(305);
      END_STATE();
    case 403:
      if (lookahead == 'm') ADVANCE(277);
      END_STATE();
    case 404:
      if (lookahead == 'm') ADVANCE(181);
      END_STATE();
    case 405:
      if (lookahead == 'm') ADVANCE(194);
      END_STATE();
    case 406:
      if (lookahead == 'n') ADVANCE(673);
      END_STATE();
    case 407:
      if (lookahead == 'n') ADVANCE(314);
      END_STATE();
    case 408:
      if (lookahead == 'n') ADVANCE(322);
      END_STATE();
    case 409:
      if (lookahead == 'n') ADVANCE(220);
      END_STATE();
    case 410:
      if (lookahead == 'n') ADVANCE(324);
      END_STATE();
    case 411:
      if (lookahead == 'n') ADVANCE(317);
      END_STATE();
    case 412:
      if (lookahead == 'n') ADVANCE(326);
      END_STATE();
    case 413:
      if (lookahead == 'n') ADVANCE(319);
      END_STATE();
    case 414:
      if (lookahead == 'n') ADVANCE(241);
      END_STATE();
    case 415:
      if (lookahead == 'n') ADVANCE(203);
      END_STATE();
    case 416:
      if (lookahead == 'n') ADVANCE(537);
      END_STATE();
    case 417:
      if (lookahead == 'n') ADVANCE(554);
      END_STATE();
    case 418:
      if (lookahead == 'n') ADVANCE(159);
      END_STATE();
    case 419:
      if (lookahead == 'n') ADVANCE(41);
      END_STATE();
    case 420:
      if (lookahead == 'n') ADVANCE(563);
      END_STATE();
    case 421:
      if (lookahead == 'n') ADVANCE(595);
      END_STATE();
    case 422:
      if (lookahead == 'n') ADVANCE(44);
      END_STATE();
    case 423:
      if (lookahead == 'n') ADVANCE(46);
      END_STATE();
    case 424:
      if (lookahead == 'n') ADVANCE(281);
      END_STATE();
    case 425:
      if (lookahead == 'n') ADVANCE(567);
      END_STATE();
    case 426:
      if (lookahead == 'n') ADVANCE(607);
      END_STATE();
    case 427:
      if (lookahead == 'n') ADVANCE(224);
      END_STATE();
    case 428:
      if (lookahead == 'n') ADVANCE(571);
      END_STATE();
    case 429:
      if (lookahead == 'n') ADVANCE(179);
      END_STATE();
    case 430:
      if (lookahead == 'n') ADVANCE(579);
      END_STATE();
    case 431:
      if (lookahead == 'n') ADVANCE(233);
      END_STATE();
    case 432:
      if (lookahead == 'n') ADVANCE(572);
      END_STATE();
    case 433:
      if (lookahead == 'n') ADVANCE(637);
      END_STATE();
    case 434:
      if (lookahead == 'n') ADVANCE(231);
      END_STATE();
    case 435:
      if (lookahead == 'n') ADVANCE(577);
      END_STATE();
    case 436:
      if (lookahead == 'n') ADVANCE(594);
      END_STATE();
    case 437:
      if (lookahead == 'n') ADVANCE(582);
      END_STATE();
    case 438:
      if (lookahead == 'n') ADVANCE(308);
      END_STATE();
    case 439:
      if (lookahead == 'n') ADVANCE(81);
      END_STATE();
    case 440:
      if (lookahead == 'o') ADVANCE(407);
      if (lookahead == 'r') ADVANCE(248);
      END_STATE();
    case 441:
      if (lookahead == 'o') ADVANCE(625);
      END_STATE();
    case 442:
      if (lookahead == 'o') ADVANCE(628);
      END_STATE();
    case 443:
      if (lookahead == 'o') ADVANCE(605);
      END_STATE();
    case 444:
      if (lookahead == 'o') ADVANCE(37);
      END_STATE();
    case 445:
      if (lookahead == 'o') ADVANCE(504);
      END_STATE();
    case 446:
      if (lookahead == 'o') ADVANCE(529);
      END_STATE();
    case 447:
      if (lookahead == 'o') ADVANCE(430);
      END_STATE();
    case 448:
      if (lookahead == 'o') ADVANCE(431);
      END_STATE();
    case 449:
      if (lookahead == 'o') ADVANCE(534);
      END_STATE();
    case 450:
      if (lookahead == 'o') ADVANCE(554);
      END_STATE();
    case 451:
      if (lookahead == 'o') ADVANCE(502);
      END_STATE();
    case 452:
      if (lookahead == 'o') ADVANCE(406);
      END_STATE();
    case 453:
      if (lookahead == 'o') ADVANCE(530);
      END_STATE();
    case 454:
      if (lookahead == 'o') ADVANCE(575);
      END_STATE();
    case 455:
      if (lookahead == 'o') ADVANCE(413);
      END_STATE();
    case 456:
      if (lookahead == 'o') ADVANCE(422);
      END_STATE();
    case 457:
      if (lookahead == 'o') ADVANCE(517);
      END_STATE();
    case 458:
      if (lookahead == 'o') ADVANCE(439);
      END_STATE();
    case 459:
      if (lookahead == 'o') ADVANCE(43);
      END_STATE();
    case 460:
      if (lookahead == 'o') ADVANCE(419);
      END_STATE();
    case 461:
      if (lookahead == 'o') ADVANCE(57);
      END_STATE();
    case 462:
      if (lookahead == 'o') ADVANCE(416);
      END_STATE();
    case 463:
      if (lookahead == 'o') ADVANCE(55);
      END_STATE();
    case 464:
      if (lookahead == 'o') ADVANCE(459);
      END_STATE();
    case 465:
      if (lookahead == 'o') ADVANCE(225);
      END_STATE();
    case 466:
      if (lookahead == 'o') ADVANCE(211);
      END_STATE();
    case 467:
      if (lookahead == 'o') ADVANCE(516);
      END_STATE();
    case 468:
      if (lookahead == 'o') ADVANCE(609);
      END_STATE();
    case 469:
      if (lookahead == 'o') ADVANCE(384);
      END_STATE();
    case 470:
      if (lookahead == 'o') ADVANCE(423);
      END_STATE();
    case 471:
      if (lookahead == 'o') ADVANCE(461);
      END_STATE();
    case 472:
      if (lookahead == 'o') ADVANCE(216);
      END_STATE();
    case 473:
      if (lookahead == 'o') ADVANCE(523);
      END_STATE();
    case 474:
      if (lookahead == 'o') ADVANCE(239);
      END_STATE();
    case 475:
      if (lookahead == 'o') ADVANCE(578);
      END_STATE();
    case 476:
      if (lookahead == 'o') ADVANCE(580);
      END_STATE();
    case 477:
      if (lookahead == 'o') ADVANCE(592);
      END_STATE();
    case 478:
      if (lookahead == 'o') ADVANCE(583);
      END_STATE();
    case 479:
      if (lookahead == 'o') ADVANCE(185);
      END_STATE();
    case 480:
      if (lookahead == 'o') ADVANCE(526);
      END_STATE();
    case 481:
      if (lookahead == 'o') ADVANCE(362);
      END_STATE();
    case 482:
      if (lookahead == 'o') ADVANCE(524);
      END_STATE();
    case 483:
      if (lookahead == 'p') ADVANCE(658);
      END_STATE();
    case 484:
      if (lookahead == 'p') ADVANCE(662);
      END_STATE();
    case 485:
      if (lookahead == 'p') ADVANCE(252);
      END_STATE();
    case 486:
      if (lookahead == 'p') ADVANCE(241);
      END_STATE();
    case 487:
      if (lookahead == 'p') ADVANCE(39);
      END_STATE();
    case 488:
      if (lookahead == 'p') ADVANCE(450);
      END_STATE();
    case 489:
      if (lookahead == 'p') ADVANCE(567);
      END_STATE();
    case 490:
      if (lookahead == 'p') ADVANCE(390);
      END_STATE();
    case 491:
      if (lookahead == 'p') ADVANCE(446);
      END_STATE();
    case 492:
      if (lookahead == 'p') ADVANCE(449);
      END_STATE();
    case 493:
      if (lookahead == 'p') ADVANCE(591);
      END_STATE();
    case 494:
      if (lookahead == 'p') ADVANCE(492);
      END_STATE();
    case 495:
      if (lookahead == 'p') ADVANCE(306);
      END_STATE();
    case 496:
      if (lookahead == 'p') ADVANCE(482);
      END_STATE();
    case 497:
      if (lookahead == 'p') ADVANCE(496);
      END_STATE();
    case 498:
      if (lookahead == 'q') ADVANCE(610);
      if (lookahead == 's') ADVANCE(261);
      END_STATE();
    case 499:
      if (lookahead == 'q') ADVANCE(616);
      END_STATE();
    case 500:
      if (lookahead == 'q') ADVANCE(613);
      END_STATE();
    case 501:
      if (lookahead == 'q') ADVANCE(615);
      END_STATE();
    case 502:
      if (lookahead == 'r') ADVANCE(673);
      END_STATE();
    case 503:
      if (lookahead == 'r') ADVANCE(195);
      if (lookahead == 'u') ADVANCE(409);
      END_STATE();
    case 504:
      if (lookahead == 'r') ADVANCE(374);
      END_STATE();
    case 505:
      if (lookahead == 'r') ADVANCE(343);
      END_STATE();
    case 506:
      if (lookahead == 'r') ADVANCE(400);
      END_STATE();
    case 507:
      if (lookahead == 'r') ADVANCE(287);
      END_STATE();
    case 508:
      if (lookahead == 'r') ADVANCE(588);
      if (lookahead == 'y') ADVANCE(378);
      END_STATE();
    case 509:
      if (lookahead == 'r') ADVANCE(472);
      END_STATE();
    case 510:
      if (lookahead == 'r') ADVANCE(321);
      END_STATE();
    case 511:
      if (lookahead == 'r') ADVANCE(429);
      END_STATE();
    case 512:
      if (lookahead == 'r') ADVANCE(376);
      END_STATE();
    case 513:
      if (lookahead == 'r') ADVANCE(550);
      END_STATE();
    case 514:
      if (lookahead == 'r') ADVANCE(249);
      END_STATE();
    case 515:
      if (lookahead == 'r') ADVANCE(442);
      END_STATE();
    case 516:
      if (lookahead == 'r') ADVANCE(336);
      END_STATE();
    case 517:
      if (lookahead == 'r') ADVANCE(164);
      END_STATE();
    case 518:
      if (lookahead == 'r') ADVANCE(454);
      END_STATE();
    case 519:
      if (lookahead == 'r') ADVANCE(260);
      END_STATE();
    case 520:
      if (lookahead == 'r') ADVANCE(531);
      END_STATE();
    case 521:
      if (lookahead == 'r') ADVANCE(64);
      END_STATE();
    case 522:
      if (lookahead == 'r') ADVANCE(59);
      END_STATE();
    case 523:
      if (lookahead == 'r') ADVANCE(63);
      END_STATE();
    case 524:
      if (lookahead == 'r') ADVANCE(567);
      END_STATE();
    case 525:
      if (lookahead == 'r') ADVANCE(620);
      END_STATE();
    case 526:
      if (lookahead == 'r') ADVANCE(405);
      END_STATE();
    case 527:
      if (lookahead == 'r') ADVANCE(293);
      END_STATE();
    case 528:
      if (lookahead == 'r') ADVANCE(163);
      END_STATE();
    case 529:
      if (lookahead == 'r') ADVANCE(168);
      END_STATE();
    case 530:
      if (lookahead == 'r') ADVANCE(371);
      END_STATE();
    case 531:
      if (lookahead == 'r') ADVANCE(451);
      END_STATE();
    case 532:
      if (lookahead == 'r') ADVANCE(636);
      END_STATE();
    case 533:
      if (lookahead == 'r') ADVANCE(404);
      END_STATE();
    case 534:
      if (lookahead == 'r') ADVANCE(601);
      END_STATE();
    case 535:
      if (lookahead == 's') ADVANCE(660);
      END_STATE();
    case 536:
      if (lookahead == 's') ADVANCE(664);
      END_STATE();
    case 537:
      if (lookahead == 's') ADVANCE(673);
      END_STATE();
    case 538:
      if (lookahead == 's') ADVANCE(604);
      if (lookahead == 't') ADVANCE(258);
      END_STATE();
    case 539:
      if (lookahead == 's') ADVANCE(222);
      END_STATE();
    case 540:
      if (lookahead == 's') ADVANCE(545);
      END_STATE();
    case 541:
      if (lookahead == 's') ADVANCE(552);
      END_STATE();
    case 542:
      if (lookahead == 's') ADVANCE(249);
      END_STATE();
    case 543:
      if (lookahead == 's') ADVANCE(554);
      END_STATE();
    case 544:
      if (lookahead == 's') ADVANCE(566);
      END_STATE();
    case 545:
      if (lookahead == 's') ADVANCE(348);
      END_STATE();
    case 546:
      if (lookahead == 's') ADVANCE(318);
      END_STATE();
    case 547:
      if (lookahead == 's') ADVANCE(573);
      END_STATE();
    case 548:
      if (lookahead == 's') ADVANCE(463);
      END_STATE();
    case 549:
      if (lookahead == 's') ADVANCE(462);
      END_STATE();
    case 550:
      if (lookahead == 's') ADVANCE(364);
      END_STATE();
    case 551:
      if (lookahead == 's') ADVANCE(79);
      END_STATE();
    case 552:
      if (lookahead == 's') ADVANCE(192);
      END_STATE();
    case 553:
      if (lookahead == 't') ADVANCE(199);
      if (lookahead == 'w') ADVANCE(535);
      END_STATE();
    case 554:
      if (lookahead == 't') ADVANCE(673);
      END_STATE();
    case 555:
      if (lookahead == 't') ADVANCE(328);
      END_STATE();
    case 556:
      if (lookahead == 't') ADVANCE(623);
      END_STATE();
    case 557:
      if (lookahead == 't') ADVANCE(331);
      END_STATE();
    case 558:
      if (lookahead == 't') ADVANCE(631);
      END_STATE();
    case 559:
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 560:
      if (lookahead == 't') ADVANCE(205);
      END_STATE();
    case 561:
      if (lookahead == 't') ADVANCE(245);
      END_STATE();
    case 562:
      if (lookahead == 't') ADVANCE(335);
      END_STATE();
    case 563:
      if (lookahead == 't') ADVANCE(376);
      END_STATE();
    case 564:
      if (lookahead == 't') ADVANCE(608);
      END_STATE();
    case 565:
      if (lookahead == 't') ADVANCE(178);
      END_STATE();
    case 566:
      if (lookahead == 't') ADVANCE(537);
      END_STATE();
    case 567:
      if (lookahead == 't') ADVANCE(249);
      END_STATE();
    case 568:
      if (lookahead == 't') ADVANCE(360);
      END_STATE();
    case 569:
      if (lookahead == 't') ADVANCE(170);
      END_STATE();
    case 570:
      if (lookahead == 't') ADVANCE(32);
      END_STATE();
    case 571:
      if (lookahead == 't') ADVANCE(41);
      END_STATE();
    case 572:
      if (lookahead == 't') ADVANCE(344);
      END_STATE();
    case 573:
      if (lookahead == 't') ADVANCE(42);
      END_STATE();
    case 574:
      if (lookahead == 't') ADVANCE(347);
      END_STATE();
    case 575:
      if (lookahead == 't') ADVANCE(466);
      END_STATE();
    case 576:
      if (lookahead == 't') ADVANCE(359);
      END_STATE();
    case 577:
      if (lookahead == 't') ADVANCE(53);
      END_STATE();
    case 578:
      if (lookahead == 't') ADVANCE(368);
      END_STATE();
    case 579:
      if (lookahead == 't') ADVANCE(273);
      END_STATE();
    case 580:
      if (lookahead == 't') ADVANCE(62);
      END_STATE();
    case 581:
      if (lookahead == 't') ADVANCE(275);
      END_STATE();
    case 582:
      if (lookahead == 't') ADVANCE(72);
      END_STATE();
    case 583:
      if (lookahead == 't') ADVANCE(67);
      END_STATE();
    case 584:
      if (lookahead == 't') ADVANCE(267);
      END_STATE();
    case 585:
      if (lookahead == 't') ADVANCE(202);
      if (lookahead == 'w') ADVANCE(536);
      END_STATE();
    case 586:
      if (lookahead == 't') ADVANCE(269);
      END_STATE();
    case 587:
      if (lookahead == 't') ADVANCE(329);
      END_STATE();
    case 588:
      if (lookahead == 't') ADVANCE(345);
      END_STATE();
    case 589:
      if (lookahead == 't') ADVANCE(333);
      END_STATE();
    case 590:
      if (lookahead == 't') ADVANCE(291);
      END_STATE();
    case 591:
      if (lookahead == 't') ADVANCE(177);
      END_STATE();
    case 592:
      if (lookahead == 't') ADVANCE(74);
      END_STATE();
    case 593:
      if (lookahead == 't') ADVANCE(334);
      END_STATE();
    case 594:
      if (lookahead == 't') ADVANCE(75);
      END_STATE();
    case 595:
      if (lookahead == 't') ADVANCE(349);
      END_STATE();
    case 596:
      if (lookahead == 't') ADVANCE(457);
      END_STATE();
    case 597:
      if (lookahead == 't') ADVANCE(304);
      END_STATE();
    case 598:
      if (lookahead == 't') ADVANCE(302);
      END_STATE();
    case 599:
      if (lookahead == 't') ADVANCE(186);
      END_STATE();
    case 600:
      if (lookahead == 't') ADVANCE(365);
      END_STATE();
    case 601:
      if (lookahead == 't') ADVANCE(303);
      END_STATE();
    case 602:
      if (lookahead == 't') ADVANCE(366);
      END_STATE();
    case 603:
      if (lookahead == 't') ADVANCE(367);
      END_STATE();
    case 604:
      if (lookahead == 'u') ADVANCE(313);
      END_STATE();
    case 605:
      if (lookahead == 'u') ADVANCE(409);
      END_STATE();
    case 606:
      if (lookahead == 'u') ADVANCE(494);
      END_STATE();
    case 607:
      if (lookahead == 'u') ADVANCE(241);
      END_STATE();
    case 608:
      if (lookahead == 'u') ADVANCE(537);
      END_STATE();
    case 609:
      if (lookahead == 'u') ADVANCE(554);
      END_STATE();
    case 610:
      if (lookahead == 'u') ADVANCE(256);
      END_STATE();
    case 611:
      if (lookahead == 'u') ADVANCE(587);
      if (lookahead == 'v') ADVANCE(174);
      END_STATE();
    case 612:
      if (lookahead == 'u') ADVANCE(589);
      END_STATE();
    case 613:
      if (lookahead == 'u') ADVANCE(295);
      END_STATE();
    case 614:
      if (lookahead == 'u') ADVANCE(593);
      END_STATE();
    case 615:
      if (lookahead == 'u') ADVANCE(298);
      END_STATE();
    case 616:
      if (lookahead == 'u') ADVANCE(358);
      END_STATE();
    case 617:
      if (lookahead == 'u') ADVANCE(497);
      END_STATE();
    case 618:
      if (lookahead == 'v') ADVANCE(352);
      END_STATE();
    case 619:
      if (lookahead == 'v') ADVANCE(288);
      END_STATE();
    case 620:
      if (lookahead == 'v') ADVANCE(296);
      END_STATE();
    case 621:
      if (lookahead == 'v') ADVANCE(286);
      END_STATE();
    case 622:
      if (lookahead == 'v') ADVANCE(191);
      END_STATE();
    case 623:
      if (lookahead == 'w') ADVANCE(445);
      END_STATE();
    case 624:
      if (lookahead == 'w') ADVANCE(180);
      END_STATE();
    case 625:
      if (lookahead == 'w') ADVANCE(249);
      END_STATE();
    case 626:
      if (lookahead == 'w') ADVANCE(157);
      END_STATE();
    case 627:
      if (lookahead == 'x') ADVANCE(397);
      END_STATE();
    case 628:
      if (lookahead == 'x') ADVANCE(631);
      END_STATE();
    case 629:
      if (lookahead == 'x') ADVANCE(485);
      END_STATE();
    case 630:
      if (lookahead == 'x') ADVANCE(581);
      END_STATE();
    case 631:
      if (lookahead == 'y') ADVANCE(673);
      END_STATE();
    case 632:
      if (lookahead == 'y') ADVANCE(70);
      END_STATE();
    case 633:
      if (lookahead == 'y') ADVANCE(66);
      END_STATE();
    case 634:
      if (lookahead == 'y') ADVANCE(73);
      END_STATE();
    case 635:
      if (lookahead == 'y') ADVANCE(486);
      END_STATE();
    case 636:
      if (lookahead == 'y') ADVANCE(75);
      END_STATE();
    case 637:
      if (lookahead == 'y') ADVANCE(76);
      END_STATE();
    case 638:
      if (lookahead == 'z') ADVANCE(249);
      END_STATE();
    case 639:
      if (lookahead == '{') ADVANCE(692);
      END_STATE();
    case 640:
      if (lookahead == '}') ADVANCE(700);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(640);
      END_STATE();
    case 641:
      if (lookahead == '}') ADVANCE(694);
      END_STATE();
    case 642:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(678);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(655);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 643:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(678);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(656);
      END_STATE();
    case 644:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(678);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(669);
      END_STATE();
    case 645:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(672);
      END_STATE();
    case 646:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(645);
      END_STATE();
    case 647:
      if (eof) ADVANCE(649);
      ADVANCE_MAP(
        '\n', 678,
        '\r', 678,
        '#', 653,
        '&', 679,
        '-', 712,
        ':', 654,
        '<', 652,
        '=', 682,
        '@', 666,
        '[', 15,
        '{', 17,
        '}', 641,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 648:
      if (eof) ADVANCE(649);
      ADVANCE_MAP(
        '#', 653,
        '-', 712,
        ':', 90,
        '<', 652,
        '@', 666,
        'H', 716,
        '[', 15,
        '{', 17,
        '\n', 678,
        '\r', 678,
        '\t', 739,
        0x0b, 739,
        ' ', 739,
      );
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 649:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 650:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 651:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '/') ADVANCE(91);
      if (lookahead == '?') ADVANCE(627);
      END_STATE();
    case 652:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '?') ADVANCE(627);
      END_STATE();
    case 653:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(653);
      END_STATE();
    case 654:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 655:
      ACCEPT_TOKEN(aux_sym_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(655);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 656:
      ACCEPT_TOKEN(aux_sym_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(656);
      END_STATE();
    case 657:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 658:
      ACCEPT_TOKEN(anon_sym_coap_PLUStcp);
      END_STATE();
    case 659:
      ACCEPT_TOKEN(anon_sym_coap_PLUStcp);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 660:
      ACCEPT_TOKEN(anon_sym_coap_PLUSws);
      END_STATE();
    case 661:
      ACCEPT_TOKEN(anon_sym_coap_PLUSws);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 662:
      ACCEPT_TOKEN(anon_sym_coaps_PLUStcp);
      END_STATE();
    case 663:
      ACCEPT_TOKEN(anon_sym_coaps_PLUStcp);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 664:
      ACCEPT_TOKEN(anon_sym_coaps_PLUSws);
      END_STATE();
    case 665:
      ACCEPT_TOKEN(anon_sym_coaps_PLUSws);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 666:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 667:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 668:
      ACCEPT_TOKEN(anon_sym_HTTP_SLASH);
      END_STATE();
    case 669:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(669);
      END_STATE();
    case 670:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 671:
      ACCEPT_TOKEN(anon_sym_COLON_SLASH_SLASH);
      END_STATE();
    case 672:
      ACCEPT_TOKEN(sym_status_code);
      END_STATE();
    case 673:
      ACCEPT_TOKEN(sym_status_text);
      END_STATE();
    case 674:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(674);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 675:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(675);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 676:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(676);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(730);
      END_STATE();
    case 677:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(678);
      if (lookahead == '\r') ADVANCE(677);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 678:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(678);
      END_STATE();
    case 679:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 680:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 681:
      ACCEPT_TOKEN(anon_sym_QMARK);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 682:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 683:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 684:
      ACCEPT_TOKEN(aux_sym_header_token1);
      END_STATE();
    case 685:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '+') ADVANCE(27);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == 's') ADVANCE(686);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 686:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '+') ADVANCE(28);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 687:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == 'a') ADVANCE(689);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 688:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == 'o') ADVANCE(687);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 689:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == 'p') ADVANCE(685);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 690:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '/') ADVANCE(691);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(690);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 691:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '-' ||
          ('/' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(691);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 692:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      END_STATE();
    case 693:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 694:
      ACCEPT_TOKEN(anon_sym_RBRACE_RBRACE);
      END_STATE();
    case 695:
      ACCEPT_TOKEN(aux_sym_script_variable_token1);
      END_STATE();
    case 696:
      ACCEPT_TOKEN(aux_sym_script_variable_token2);
      END_STATE();
    case 697:
      ACCEPT_TOKEN(aux_sym_xml_body_token1);
      if (lookahead == '?') ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(93);
      END_STATE();
    case 698:
      ACCEPT_TOKEN(aux_sym_xml_body_token2);
      END_STATE();
    case 699:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      END_STATE();
    case 700:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      if (lookahead == '\n') ADVANCE(699);
      END_STATE();
    case 701:
      ACCEPT_TOKEN(aux_sym_json_body_token2);
      END_STATE();
    case 702:
      ACCEPT_TOKEN(aux_sym_json_body_token2);
      if (lookahead == '\n') ADVANCE(701);
      END_STATE();
    case 703:
      ACCEPT_TOKEN(aux_sym_json_body_token3);
      END_STATE();
    case 704:
      ACCEPT_TOKEN(aux_sym_json_body_token4);
      END_STATE();
    case 705:
      ACCEPT_TOKEN(aux_sym_json_body_token5);
      END_STATE();
    case 706:
      ACCEPT_TOKEN(aux_sym_json_body_token6);
      END_STATE();
    case 707:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 708:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 709:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(709);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 710:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '+') ADVANCE(553);
      if (lookahead == 's') ADVANCE(711);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 711:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '+') ADVANCE(585);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 712:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '-') ADVANCE(727);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 713:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '/') ADVANCE(668);
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 714:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'P') ADVANCE(713);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 715:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'T') ADVANCE(714);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 716:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'T') ADVANCE(715);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 717:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(721);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 718:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(723);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 719:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(735);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 720:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(737);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 721:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(725);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 722:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(718);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 723:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(710);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 724:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(726);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 725:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(720);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 726:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(719);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 727:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '{') ADVANCE(85);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 728:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(728);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 729:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 730:
      ACCEPT_TOKEN(sym_query_key);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(730);
      END_STATE();
    case 731:
      ACCEPT_TOKEN(sym_param);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(731);
      END_STATE();
    case 732:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(732);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 733:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 734:
      ACCEPT_TOKEN(sym_string);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 735:
      ACCEPT_TOKEN(anon_sym_true);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 736:
      ACCEPT_TOKEN(anon_sym_true);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 737:
      ACCEPT_TOKEN(anon_sym_false);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(729);
      END_STATE();
    case 738:
      ACCEPT_TOKEN(anon_sym_false);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 739:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      END_STATE();
    case 740:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      if (lookahead == '\n') ADVANCE(684);
      if (lookahead != 0) ADVANCE(30);
      END_STATE();
    case 741:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 742:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(83);
      if (lookahead == '"') ADVANCE(734);
      if (lookahead != 0) ADVANCE(742);
      END_STATE();
    case 743:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(706);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 744:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(705);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 745:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(698);
      if (lookahead == '>') ADVANCE(745);
      if (lookahead != 0) ADVANCE(750);
      END_STATE();
    case 746:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(696);
      if (lookahead != 0) ADVANCE(759);
      END_STATE();
    case 747:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '%') ADVANCE(758);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 748:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '-') ADVANCE(747);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 749:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '/') ADVANCE(750);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 750:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '>') ADVANCE(745);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(750);
      END_STATE();
    case 751:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'a') ADVANCE(754);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 752:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'e') ADVANCE(736);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 753:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'e') ADVANCE(738);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 754:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'l') ADVANCE(756);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 755:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'r') ADVANCE(757);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 756:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 's') ADVANCE(753);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 757:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == 'u') ADVANCE(752);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 758:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '}') ADVANCE(746);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
      END_STATE();
    case 759:
      ACCEPT_TOKEN(sym__line);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(759);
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
        'C', 1,
        'D', 2,
        'G', 3,
        'H', 4,
        'L', 5,
        'O', 6,
        'P', 7,
        'T', 8,
        'W', 9,
        'a', 10,
        'c', 11,
        'd', 12,
        'e', 13,
        'f', 14,
        'g', 15,
        'h', 16,
        'i', 17,
        'm', 18,
        'n', 19,
        'p', 20,
        'q', 21,
        'r', 22,
        's', 23,
        't', 24,
        'u', 25,
        'w', 26,
      );
      END_STATE();
    case 1:
      if (lookahead == 'O') ADVANCE(27);
      END_STATE();
    case 2:
      if (lookahead == 'E') ADVANCE(28);
      END_STATE();
    case 3:
      if (lookahead == 'E') ADVANCE(29);
      if (lookahead == 'R') ADVANCE(30);
      END_STATE();
    case 4:
      if (lookahead == 'E') ADVANCE(31);
      END_STATE();
    case 5:
      if (lookahead == 'I') ADVANCE(32);
      END_STATE();
    case 6:
      if (lookahead == 'P') ADVANCE(33);
      END_STATE();
    case 7:
      if (lookahead == 'A') ADVANCE(34);
      if (lookahead == 'O') ADVANCE(35);
      if (lookahead == 'U') ADVANCE(36);
      END_STATE();
    case 8:
      if (lookahead == 'R') ADVANCE(37);
      END_STATE();
    case 9:
      if (lookahead == 'E') ADVANCE(38);
      END_STATE();
    case 10:
      if (lookahead == 'b') ADVANCE(39);
      if (lookahead == 'c') ADVANCE(40);
      if (lookahead == 'r') ADVANCE(41);
      END_STATE();
    case 11:
      if (lookahead == 'a') ADVANCE(42);
      if (lookahead == 'i') ADVANCE(43);
      END_STATE();
    case 12:
      if (lookahead == 'a') ADVANCE(44);
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 13:
      if (lookahead == 'x') ADVANCE(46);
      END_STATE();
    case 14:
      if (lookahead == 'i') ADVANCE(47);
      if (lookahead == 't') ADVANCE(48);
      END_STATE();
    case 15:
      if (lookahead == 'e') ADVANCE(49);
      if (lookahead == 'r') ADVANCE(50);
      END_STATE();
    case 16:
      if (lookahead == '3') ADVANCE(51);
      if (lookahead == 't') ADVANCE(52);
      END_STATE();
    case 17:
      if (lookahead == 'm') ADVANCE(53);
      if (lookahead == 'n') ADVANCE(54);
      if (lookahead == 'p') ADVANCE(55);
      END_STATE();
    case 18:
      if (lookahead == 'a') ADVANCE(56);
      if (lookahead == 'i') ADVANCE(57);
      if (lookahead == 'u') ADVANCE(58);
      END_STATE();
    case 19:
      if (lookahead == 'i') ADVANCE(59);
      END_STATE();
    case 20:
      if (lookahead == 'a') ADVANCE(60);
      if (lookahead == 'k') ADVANCE(61);
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 21:
      if (lookahead == 'u') ADVANCE(63);
      END_STATE();
    case 22:
      if (lookahead == 'e') ADVANCE(64);
      END_STATE();
    case 23:
      if (lookahead == 'e') ADVANCE(65);
      if (lookahead == 'm') ADVANCE(66);
      END_STATE();
    case 24:
      if (lookahead == 'a') ADVANCE(67);
      if (lookahead == 'e') ADVANCE(68);
      END_STATE();
    case 25:
      if (lookahead == 'r') ADVANCE(69);
      END_STATE();
    case 26:
      if (lookahead == 's') ADVANCE(70);
      END_STATE();
    case 27:
      if (lookahead == 'N') ADVANCE(71);
      END_STATE();
    case 28:
      if (lookahead == 'L') ADVANCE(72);
      END_STATE();
    case 29:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 30:
      if (lookahead == 'A') ADVANCE(74);
      if (lookahead == 'P') ADVANCE(75);
      END_STATE();
    case 31:
      if (lookahead == 'A') ADVANCE(76);
      END_STATE();
    case 32:
      if (lookahead == 'S') ADVANCE(77);
      END_STATE();
    case 33:
      if (lookahead == 'T') ADVANCE(78);
      END_STATE();
    case 34:
      if (lookahead == 'T') ADVANCE(79);
      END_STATE();
    case 35:
      if (lookahead == 'S') ADVANCE(80);
      END_STATE();
    case 36:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 37:
      if (lookahead == 'A') ADVANCE(81);
      END_STATE();
    case 38:
      if (lookahead == 'B') ADVANCE(82);
      END_STATE();
    case 39:
      if (lookahead == 'o') ADVANCE(83);
      END_STATE();
    case 40:
      if (lookahead == 'c') ADVANCE(84);
      END_STATE();
    case 41:
      if (lookahead == 'c') ADVANCE(85);
      END_STATE();
    case 42:
      if (lookahead == 'p') ADVANCE(86);
      END_STATE();
    case 43:
      if (lookahead == 'd') ADVANCE(87);
      END_STATE();
    case 44:
      if (lookahead == 't') ADVANCE(88);
      END_STATE();
    case 45:
      if (lookahead == 's') ADVANCE(89);
      END_STATE();
    case 46:
      if (lookahead == 'a') ADVANCE(90);
      END_STATE();
    case 47:
      if (lookahead == 'l') ADVANCE(91);
      END_STATE();
    case 48:
      if (lookahead == 'p') ADVANCE(92);
      END_STATE();
    case 49:
      if (lookahead == 'o') ADVANCE(93);
      END_STATE();
    case 50:
      if (lookahead == 'a') ADVANCE(94);
      if (lookahead == 'p') ADVANCE(95);
      END_STATE();
    case 51:
      if (lookahead == '2') ADVANCE(96);
      END_STATE();
    case 52:
      if (lookahead == 't') ADVANCE(97);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_im);
      END_STATE();
    case 54:
      if (lookahead == 'f') ADVANCE(98);
      END_STATE();
    case 55:
      if (lookahead == 'p') ADVANCE(99);
      END_STATE();
    case 56:
      if (lookahead == 'i') ADVANCE(100);
      END_STATE();
    case 57:
      if (lookahead == 'd') ADVANCE(101);
      END_STATE();
    case 58:
      if (lookahead == 't') ADVANCE(102);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_ni);
      if (lookahead == 'h') ADVANCE(103);
      END_STATE();
    case 60:
      if (lookahead == 'y') ADVANCE(104);
      END_STATE();
    case 61:
      if (lookahead == 'c') ADVANCE(105);
      END_STATE();
    case 62:
      if (lookahead == 'e') ADVANCE(106);
      if (lookahead == 'o') ADVANCE(107);
      END_STATE();
    case 63:
      if (lookahead == 'e') ADVANCE(108);
      END_STATE();
    case 64:
      if (lookahead == 'l') ADVANCE(109);
      END_STATE();
    case 65:
      if (lookahead == 'c') ADVANCE(110);
      if (lookahead == 's') ADVANCE(111);
      END_STATE();
    case 66:
      if (lookahead == 's') ADVANCE(112);
      END_STATE();
    case 67:
      if (lookahead == 'g') ADVANCE(113);
      END_STATE();
    case 68:
      if (lookahead == 'l') ADVANCE(114);
      END_STATE();
    case 69:
      if (lookahead == 'n') ADVANCE(115);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_ws);
      if (lookahead == 's') ADVANCE(116);
      END_STATE();
    case 71:
      if (lookahead == 'N') ADVANCE(117);
      END_STATE();
    case 72:
      if (lookahead == 'E') ADVANCE(118);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_method);
      END_STATE();
    case 74:
      if (lookahead == 'P') ADVANCE(119);
      END_STATE();
    case 75:
      if (lookahead == 'C') ADVANCE(73);
      END_STATE();
    case 76:
      if (lookahead == 'D') ADVANCE(73);
      END_STATE();
    case 77:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 78:
      if (lookahead == 'I') ADVANCE(120);
      END_STATE();
    case 79:
      if (lookahead == 'C') ADVANCE(121);
      END_STATE();
    case 80:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 81:
      if (lookahead == 'C') ADVANCE(122);
      END_STATE();
    case 82:
      if (lookahead == 'S') ADVANCE(123);
      END_STATE();
    case 83:
      if (lookahead == 'u') ADVANCE(124);
      END_STATE();
    case 84:
      if (lookahead == 't') ADVANCE(125);
      END_STATE();
    case 85:
      if (lookahead == 'p') ADVANCE(126);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_cap);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_cid);
      END_STATE();
    case 88:
      if (lookahead == 'a') ADVANCE(127);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_dns);
      END_STATE();
    case 90:
      if (lookahead == 'm') ADVANCE(128);
      END_STATE();
    case 91:
      if (lookahead == 'e') ADVANCE(129);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_ftp);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_geo);
      END_STATE();
    case 94:
      if (lookahead == 'p') ADVANCE(130);
      END_STATE();
    case 95:
      if (lookahead == 'c') ADVANCE(131);
      END_STATE();
    case 96:
      if (lookahead == '3') ADVANCE(132);
      END_STATE();
    case 97:
      if (lookahead == 'p') ADVANCE(133);
      END_STATE();
    case 98:
      if (lookahead == 'o') ADVANCE(134);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_ipp);
      END_STATE();
    case 100:
      if (lookahead == 'l') ADVANCE(135);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_mid);
      END_STATE();
    case 102:
      if (lookahead == 'a') ADVANCE(136);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_nih);
      END_STATE();
    case 104:
      if (lookahead == 't') ADVANCE(137);
      END_STATE();
    case 105:
      if (lookahead == 's') ADVANCE(138);
      END_STATE();
    case 106:
      if (lookahead == 's') ADVANCE(139);
      END_STATE();
    case 107:
      if (lookahead == 't') ADVANCE(140);
      END_STATE();
    case 108:
      if (lookahead == 'r') ADVANCE(141);
      END_STATE();
    case 109:
      if (lookahead == 'o') ADVANCE(142);
      END_STATE();
    case 110:
      if (lookahead == 'r') ADVANCE(143);
      END_STATE();
    case 111:
      if (lookahead == 's') ADVANCE(144);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(anon_sym_sms);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(anon_sym_tag);
      END_STATE();
    case 114:
      if (lookahead == 'n') ADVANCE(145);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(anon_sym_urn);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(anon_sym_wss);
      END_STATE();
    case 117:
      if (lookahead == 'E') ADVANCE(146);
      END_STATE();
    case 118:
      if (lookahead == 'T') ADVANCE(147);
      END_STATE();
    case 119:
      if (lookahead == 'H') ADVANCE(148);
      END_STATE();
    case 120:
      if (lookahead == 'O') ADVANCE(149);
      END_STATE();
    case 121:
      if (lookahead == 'H') ADVANCE(73);
      END_STATE();
    case 122:
      if (lookahead == 'E') ADVANCE(73);
      END_STATE();
    case 123:
      if (lookahead == 'O') ADVANCE(150);
      END_STATE();
    case 124:
      if (lookahead == 't') ADVANCE(151);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_acct);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_arcp);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(anon_sym_data);
      END_STATE();
    case 128:
      if (lookahead == 'p') ADVANCE(152);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(anon_sym_file);
      END_STATE();
    case 130:
      if (lookahead == 'h') ADVANCE(153);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_grpc);
      if (lookahead == 's') ADVANCE(154);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(anon_sym_h323);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_http);
      if (lookahead == 's') ADVANCE(155);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_info);
      END_STATE();
    case 135:
      if (lookahead == 't') ADVANCE(156);
      END_STATE();
    case 136:
      if (lookahead == 't') ADVANCE(157);
      END_STATE();
    case 137:
      if (lookahead == 'o') ADVANCE(158);
      END_STATE();
    case 138:
      if (lookahead == '1') ADVANCE(159);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_pres);
      END_STATE();
    case 140:
      if (lookahead == 'o') ADVANCE(160);
      END_STATE();
    case 141:
      if (lookahead == 'y') ADVANCE(161);
      END_STATE();
    case 142:
      if (lookahead == 'a') ADVANCE(162);
      END_STATE();
    case 143:
      if (lookahead == 'e') ADVANCE(163);
      END_STATE();
    case 144:
      if (lookahead == 'i') ADVANCE(164);
      END_STATE();
    case 145:
      if (lookahead == 'e') ADVANCE(165);
      END_STATE();
    case 146:
      if (lookahead == 'C') ADVANCE(166);
      END_STATE();
    case 147:
      if (lookahead == 'E') ADVANCE(73);
      END_STATE();
    case 148:
      if (lookahead == 'Q') ADVANCE(167);
      END_STATE();
    case 149:
      if (lookahead == 'N') ADVANCE(168);
      END_STATE();
    case 150:
      if (lookahead == 'C') ADVANCE(169);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(anon_sym_about);
      END_STATE();
    case 152:
      if (lookahead == 'l') ADVANCE(170);
      END_STATE();
    case 153:
      if (lookahead == 'q') ADVANCE(171);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(anon_sym_grpcs);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(anon_sym_https);
      END_STATE();
    case 156:
      if (lookahead == 'o') ADVANCE(172);
      END_STATE();
    case 157:
      if (lookahead == 'i') ADVANCE(173);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_payto);
      END_STATE();
    case 159:
      if (lookahead == '1') ADVANCE(174);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(anon_sym_proto);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(anon_sym_query);
      END_STATE();
    case 162:
      if (lookahead == 'd') ADVANCE(175);
      END_STATE();
    case 163:
      if (lookahead == 't') ADVANCE(176);
      END_STATE();
    case 164:
      if (lookahead == 'o') ADVANCE(177);
      END_STATE();
    case 165:
      if (lookahead == 't') ADVANCE(178);
      END_STATE();
    case 166:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 167:
      if (lookahead == 'L') ADVANCE(73);
      END_STATE();
    case 168:
      if (lookahead == 'S') ADVANCE(73);
      END_STATE();
    case 169:
      if (lookahead == 'K') ADVANCE(179);
      END_STATE();
    case 170:
      if (lookahead == 'e') ADVANCE(180);
      END_STATE();
    case 171:
      if (lookahead == 'l') ADVANCE(181);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(anon_sym_mailto);
      END_STATE();
    case 173:
      if (lookahead == 'o') ADVANCE(182);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(anon_sym_pkcs11);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(anon_sym_reload);
      END_STATE();
    case 176:
      if (lookahead == '-') ADVANCE(183);
      END_STATE();
    case 177:
      if (lookahead == 'n') ADVANCE(184);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(anon_sym_telnet);
      END_STATE();
    case 179:
      if (lookahead == 'E') ADVANCE(185);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(anon_sym_example);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(anon_sym_graphql);
      if (lookahead == 's') ADVANCE(186);
      END_STATE();
    case 182:
      if (lookahead == 'n') ADVANCE(187);
      END_STATE();
    case 183:
      if (lookahead == 't') ADVANCE(188);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(anon_sym_session);
      END_STATE();
    case 185:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(anon_sym_graphqls);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(anon_sym_mutation);
      END_STATE();
    case 188:
      if (lookahead == 'o') ADVANCE(189);
      END_STATE();
    case 189:
      if (lookahead == 'k') ADVANCE(190);
      END_STATE();
    case 190:
      if (lookahead == 'e') ADVANCE(191);
      END_STATE();
    case 191:
      if (lookahead == 'n') ADVANCE(192);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(anon_sym_secret_DASHtoken);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 647},
  [2] = {.lex_state = 84},
  [3] = {.lex_state = 2},
  [4] = {.lex_state = 2},
  [5] = {.lex_state = 84},
  [6] = {.lex_state = 84},
  [7] = {.lex_state = 2},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 648},
  [10] = {.lex_state = 648},
  [11] = {.lex_state = 647},
  [12] = {.lex_state = 647},
  [13] = {.lex_state = 647},
  [14] = {.lex_state = 647},
  [15] = {.lex_state = 647},
  [16] = {.lex_state = 647},
  [17] = {.lex_state = 647},
  [18] = {.lex_state = 647},
  [19] = {.lex_state = 647},
  [20] = {.lex_state = 647},
  [21] = {.lex_state = 647},
  [22] = {.lex_state = 647},
  [23] = {.lex_state = 647},
  [24] = {.lex_state = 647},
  [25] = {.lex_state = 647},
  [26] = {.lex_state = 647},
  [27] = {.lex_state = 647},
  [28] = {.lex_state = 647},
  [29] = {.lex_state = 647},
  [30] = {.lex_state = 647},
  [31] = {.lex_state = 647},
  [32] = {.lex_state = 647},
  [33] = {.lex_state = 647},
  [34] = {.lex_state = 647},
  [35] = {.lex_state = 647},
  [36] = {.lex_state = 647},
  [37] = {.lex_state = 647},
  [38] = {.lex_state = 647},
  [39] = {.lex_state = 647},
  [40] = {.lex_state = 647},
  [41] = {.lex_state = 647},
  [42] = {.lex_state = 647},
  [43] = {.lex_state = 647},
  [44] = {.lex_state = 647},
  [45] = {.lex_state = 647},
  [46] = {.lex_state = 647},
  [47] = {.lex_state = 647},
  [48] = {.lex_state = 647},
  [49] = {.lex_state = 647},
  [50] = {.lex_state = 647},
  [51] = {.lex_state = 647},
  [52] = {.lex_state = 647},
  [53] = {.lex_state = 647},
  [54] = {.lex_state = 647},
  [55] = {.lex_state = 647},
  [56] = {.lex_state = 647},
  [57] = {.lex_state = 647},
  [58] = {.lex_state = 647},
  [59] = {.lex_state = 647},
  [60] = {.lex_state = 647},
  [61] = {.lex_state = 647},
  [62] = {.lex_state = 1},
  [63] = {.lex_state = 84},
  [64] = {.lex_state = 84},
  [65] = {.lex_state = 84},
  [66] = {.lex_state = 84},
  [67] = {.lex_state = 3},
  [68] = {.lex_state = 7},
  [69] = {.lex_state = 7},
  [70] = {.lex_state = 7},
  [71] = {.lex_state = 647},
  [72] = {.lex_state = 1},
  [73] = {.lex_state = 7},
  [74] = {.lex_state = 7},
  [75] = {.lex_state = 647},
  [76] = {.lex_state = 647},
  [77] = {.lex_state = 647},
  [78] = {.lex_state = 84},
  [79] = {.lex_state = 1},
  [80] = {.lex_state = 1},
  [81] = {.lex_state = 1},
  [82] = {.lex_state = 647},
  [83] = {.lex_state = 647},
  [84] = {.lex_state = 1},
  [85] = {.lex_state = 647},
  [86] = {.lex_state = 4},
  [87] = {.lex_state = 647},
  [88] = {.lex_state = 84},
  [89] = {.lex_state = 647},
  [90] = {.lex_state = 84},
  [91] = {.lex_state = 82},
  [92] = {.lex_state = 84},
  [93] = {.lex_state = 84},
  [94] = {.lex_state = 84},
  [95] = {.lex_state = 84},
  [96] = {.lex_state = 84},
  [97] = {.lex_state = 84},
  [98] = {.lex_state = 84},
  [99] = {.lex_state = 84},
  [100] = {.lex_state = 84},
  [101] = {.lex_state = 84},
  [102] = {.lex_state = 84},
  [103] = {.lex_state = 82},
  [104] = {.lex_state = 7},
  [105] = {.lex_state = 84},
  [106] = {.lex_state = 94},
  [107] = {.lex_state = 84},
  [108] = {.lex_state = 1},
  [109] = {.lex_state = 84},
  [110] = {.lex_state = 84},
  [111] = {.lex_state = 84},
  [112] = {.lex_state = 84},
  [113] = {.lex_state = 1},
  [114] = {.lex_state = 84},
  [115] = {.lex_state = 1},
  [116] = {.lex_state = 648},
  [117] = {.lex_state = 11},
  [118] = {.lex_state = 647},
  [119] = {.lex_state = 94},
  [120] = {.lex_state = 1},
  [121] = {.lex_state = 84},
  [122] = {.lex_state = 84},
  [123] = {.lex_state = 647},
  [124] = {.lex_state = 11},
  [125] = {.lex_state = 647},
  [126] = {.lex_state = 1},
  [127] = {.lex_state = 1},
  [128] = {.lex_state = 8},
  [129] = {.lex_state = 647},
  [130] = {.lex_state = 1},
  [131] = {.lex_state = 10},
  [132] = {.lex_state = 647},
  [133] = {.lex_state = 647},
  [134] = {.lex_state = 647},
  [135] = {.lex_state = 647},
  [136] = {.lex_state = 647},
  [137] = {.lex_state = 9},
  [138] = {.lex_state = 1},
  [139] = {.lex_state = 12},
  [140] = {.lex_state = 13},
  [141] = {.lex_state = 10},
  [142] = {.lex_state = 13},
  [143] = {.lex_state = 647},
  [144] = {.lex_state = 1},
  [145] = {.lex_state = 13},
  [146] = {.lex_state = 647},
  [147] = {.lex_state = 647},
  [148] = {.lex_state = 647},
  [149] = {.lex_state = 12},
  [150] = {.lex_state = 647},
  [151] = {.lex_state = 94},
  [152] = {.lex_state = 1},
  [153] = {.lex_state = 12},
  [154] = {.lex_state = 13},
  [155] = {.lex_state = 9},
  [156] = {.lex_state = 94},
  [157] = {.lex_state = 1},
  [158] = {.lex_state = 1},
  [159] = {.lex_state = 13},
  [160] = {.lex_state = 14},
  [161] = {.lex_state = 647},
  [162] = {.lex_state = 5},
  [163] = {.lex_state = 642},
  [164] = {.lex_state = 5},
  [165] = {.lex_state = 647},
  [166] = {.lex_state = 1},
  [167] = {.lex_state = 647},
  [168] = {.lex_state = 1},
  [169] = {.lex_state = 647},
  [170] = {.lex_state = 647},
  [171] = {.lex_state = 1},
  [172] = {.lex_state = 647},
  [173] = {.lex_state = 5},
  [174] = {.lex_state = 14},
  [175] = {.lex_state = 647},
  [176] = {.lex_state = 642},
  [177] = {.lex_state = 647},
  [178] = {.lex_state = 14},
  [179] = {.lex_state = 5},
  [180] = {.lex_state = 647},
  [181] = {.lex_state = 647},
  [182] = {.lex_state = 647},
  [183] = {.lex_state = 14},
  [184] = {.lex_state = 5},
  [185] = {.lex_state = 5},
  [186] = {.lex_state = 14},
  [187] = {.lex_state = 1},
  [188] = {.lex_state = 647},
  [189] = {.lex_state = 643},
  [190] = {.lex_state = 647},
  [191] = {.lex_state = 1},
  [192] = {.lex_state = 1},
  [193] = {.lex_state = 647},
  [194] = {.lex_state = 647},
  [195] = {.lex_state = 647},
  [196] = {.lex_state = 647},
  [197] = {.lex_state = 644},
  [198] = {.lex_state = 647},
  [199] = {.lex_state = 1},
  [200] = {.lex_state = 6},
  [201] = {.lex_state = 643},
  [202] = {.lex_state = 648},
  [203] = {.lex_state = 647},
  [204] = {.lex_state = 647},
  [205] = {.lex_state = 647},
  [206] = {.lex_state = 644},
  [207] = {.lex_state = 1},
  [208] = {.lex_state = 647},
  [209] = {.lex_state = 648},
  [210] = {.lex_state = 647},
  [211] = {.lex_state = 647},
  [212] = {.lex_state = 648},
  [213] = {.lex_state = 647},
  [214] = {.lex_state = 1},
  [215] = {.lex_state = 647},
  [216] = {.lex_state = 647},
  [217] = {.lex_state = 647},
  [218] = {.lex_state = 647},
  [219] = {.lex_state = 647},
  [220] = {.lex_state = 647},
  [221] = {.lex_state = 647},
  [222] = {.lex_state = 647},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [anon_sym_proto] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [aux_sym_proto_directive_token1] = ACTIONS(1),
    [sym_method] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [aux_sym_port_token1] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [anon_sym_about] = ACTIONS(1),
    [anon_sym_acct] = ACTIONS(1),
    [anon_sym_arcp] = ACTIONS(1),
    [anon_sym_cap] = ACTIONS(1),
    [anon_sym_cid] = ACTIONS(1),
    [anon_sym_coap_PLUStcp] = ACTIONS(1),
    [anon_sym_coap_PLUSws] = ACTIONS(1),
    [anon_sym_coaps_PLUStcp] = ACTIONS(1),
    [anon_sym_coaps_PLUSws] = ACTIONS(1),
    [anon_sym_data] = ACTIONS(1),
    [anon_sym_dns] = ACTIONS(1),
    [anon_sym_example] = ACTIONS(1),
    [anon_sym_file] = ACTIONS(1),
    [anon_sym_ftp] = ACTIONS(1),
    [anon_sym_geo] = ACTIONS(1),
    [anon_sym_graphql] = ACTIONS(1),
    [anon_sym_graphqls] = ACTIONS(1),
    [anon_sym_grpc] = ACTIONS(1),
    [anon_sym_grpcs] = ACTIONS(1),
    [anon_sym_h323] = ACTIONS(1),
    [anon_sym_http] = ACTIONS(1),
    [anon_sym_https] = ACTIONS(1),
    [anon_sym_im] = ACTIONS(1),
    [anon_sym_info] = ACTIONS(1),
    [anon_sym_ipp] = ACTIONS(1),
    [anon_sym_mailto] = ACTIONS(1),
    [anon_sym_mid] = ACTIONS(1),
    [anon_sym_ni] = ACTIONS(1),
    [anon_sym_nih] = ACTIONS(1),
    [anon_sym_payto] = ACTIONS(1),
    [anon_sym_pkcs11] = ACTIONS(1),
    [anon_sym_pres] = ACTIONS(1),
    [anon_sym_reload] = ACTIONS(1),
    [anon_sym_secret_DASHtoken] = ACTIONS(1),
    [anon_sym_session] = ACTIONS(1),
    [anon_sym_sms] = ACTIONS(1),
    [anon_sym_tag] = ACTIONS(1),
    [anon_sym_telnet] = ACTIONS(1),
    [anon_sym_urn] = ACTIONS(1),
    [anon_sym_ws] = ACTIONS(1),
    [anon_sym_wss] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_HTTP_SLASH] = ACTIONS(1),
    [anon_sym_POUND] = ACTIONS(1),
    [sym_status_code] = ACTIONS(1),
    [aux_sym_request_token1] = ACTIONS(3),
    [anon_sym_AMP] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE_RBRACE] = ACTIONS(1),
    [aux_sym_script_variable_token1] = ACTIONS(1),
    [aux_sym_xml_body_token1] = ACTIONS(1),
    [aux_sym_xml_body_token2] = ACTIONS(1),
    [aux_sym_json_body_token1] = ACTIONS(1),
    [aux_sym_json_body_token2] = ACTIONS(1),
    [aux_sym_json_body_token3] = ACTIONS(1),
    [aux_sym_json_body_token4] = ACTIONS(1),
    [aux_sym_json_body_token5] = ACTIONS(1),
    [aux_sym_json_body_token6] = ACTIONS(1),
    [anon_sym_query] = ACTIONS(1),
    [anon_sym_mutation] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_string] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [aux_sym__whitespace_token1] = ACTIONS(1),
    [aux_sym__newline_token1] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(190),
    [sym_proto_directive] = STATE(60),
    [sym_request] = STATE(60),
    [sym_variable] = STATE(60),
    [sym_script_variable] = STATE(60),
    [sym_variable_declaration] = STATE(60),
    [aux_sym_document_repeat1] = STATE(60),
    [ts_builtin_sym_end] = ACTIONS(5),
    [anon_sym_proto] = ACTIONS(7),
    [sym_comment] = ACTIONS(9),
    [sym_method] = ACTIONS(11),
    [anon_sym_AT] = ACTIONS(13),
    [aux_sym_request_token1] = ACTIONS(3),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(15),
    [aux_sym_script_variable_token1] = ACTIONS(17),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 17,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(19), 1,
      sym_identifier,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(27), 1,
      anon_sym_AT,
    ACTIONS(29), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(62), 1,
      sym_variable,
    STATE(66), 1,
      sym_host,
    STATE(94), 1,
      sym_path,
    STATE(97), 1,
      aux_sym_path_repeat1,
    STATE(168), 1,
      sym_authority,
    STATE(175), 1,
      sym_target_url,
    STATE(212), 1,
      sym_scheme,
    STATE(216), 1,
      sym_pair,
    ACTIONS(25), 4,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
    ACTIONS(23), 37,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
  [91] = 15,
    ACTIONS(33), 1,
      sym_identifier,
    ACTIONS(35), 1,
      anon_sym_AT,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(39), 1,
      aux_sym_header_token1,
    ACTIONS(41), 1,
      aux_sym_header_token2,
    ACTIONS(43), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(45), 1,
      aux_sym__whitespace_token1,
    STATE(4), 1,
      aux_sym__whitespace,
    STATE(39), 1,
      sym_host,
    STATE(40), 1,
      sym_variable,
    STATE(46), 1,
      sym_host_url,
    STATE(166), 1,
      sym_authority,
    STATE(209), 1,
      sym_scheme,
    STATE(216), 1,
      sym_pair,
    ACTIONS(23), 41,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
  [177] = 15,
    ACTIONS(33), 1,
      sym_identifier,
    ACTIONS(35), 1,
      anon_sym_AT,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(43), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(45), 1,
      aux_sym__whitespace_token1,
    ACTIONS(47), 1,
      aux_sym_header_token1,
    ACTIONS(49), 1,
      aux_sym_header_token2,
    STATE(7), 1,
      aux_sym__whitespace,
    STATE(39), 1,
      sym_host,
    STATE(45), 1,
      sym_host_url,
    STATE(48), 1,
      sym_variable,
    STATE(166), 1,
      sym_authority,
    STATE(209), 1,
      sym_scheme,
    STATE(216), 1,
      sym_pair,
    ACTIONS(23), 41,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
  [263] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(55), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    ACTIONS(53), 10,
      anon_sym_LT,
      anon_sym_SLASH,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_LBRACE_LBRACE,
      anon_sym_RBRACE_RBRACE,
    ACTIONS(51), 38,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
      sym_identifier,
  [325] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(60), 11,
      anon_sym_LT,
      anon_sym_SLASH,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_LBRACE_LBRACE,
      anon_sym_RBRACE_RBRACE,
      aux_sym__whitespace_token1,
    ACTIONS(58), 38,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
      sym_identifier,
  [382] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(62), 1,
      aux_sym__whitespace_token1,
    STATE(7), 1,
      aux_sym__whitespace,
    ACTIONS(51), 46,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
      anon_sym_AT,
      aux_sym_header_token1,
      aux_sym_header_token2,
      anon_sym_LBRACE_LBRACE,
      sym_identifier,
  [440] = 2,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(58), 47,
      anon_sym_about,
      anon_sym_acct,
      anon_sym_arcp,
      anon_sym_cap,
      anon_sym_cid,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_data,
      anon_sym_dns,
      anon_sym_example,
      anon_sym_file,
      anon_sym_ftp,
      anon_sym_geo,
      anon_sym_graphql,
      anon_sym_graphqls,
      anon_sym_grpc,
      anon_sym_grpcs,
      anon_sym_h323,
      anon_sym_http,
      anon_sym_https,
      anon_sym_im,
      anon_sym_info,
      anon_sym_ipp,
      anon_sym_mailto,
      anon_sym_mid,
      anon_sym_ni,
      anon_sym_nih,
      anon_sym_payto,
      anon_sym_pkcs11,
      anon_sym_pres,
      anon_sym_reload,
      anon_sym_secret_DASHtoken,
      anon_sym_session,
      anon_sym_sms,
      anon_sym_tag,
      anon_sym_telnet,
      anon_sym_urn,
      anon_sym_ws,
      anon_sym_wss,
      anon_sym_AT,
      aux_sym_header_token1,
      aux_sym_header_token2,
      anon_sym_LBRACE_LBRACE,
      sym_identifier,
      aux_sym__whitespace_token1,
  [493] = 14,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_HTTP_SLASH,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    STATE(177), 1,
      sym_http_version,
    STATE(218), 1,
      sym_response,
    ACTIONS(69), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(12), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(65), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(17), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [550] = 14,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(73), 1,
      anon_sym_HTTP_SLASH,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    STATE(177), 1,
      sym_http_version,
    STATE(220), 1,
      sym_response,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(85), 2,
      anon_sym_proto,
      sym_method,
    STATE(11), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(83), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(22), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [607] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(89), 2,
      anon_sym_proto,
      sym_method,
    STATE(28), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(87), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(20), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [655] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(93), 2,
      anon_sym_proto,
      sym_method,
    STATE(28), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(91), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(19), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [703] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(97), 2,
      anon_sym_proto,
      sym_method,
    STATE(28), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(95), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(16), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [751] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(85), 2,
      anon_sym_proto,
      sym_method,
    STATE(11), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(83), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(22), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [799] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(67), 1,
      sym_identifier,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(101), 2,
      anon_sym_proto,
      sym_method,
    STATE(13), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(99), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(18), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [847] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(107), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(103), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [891] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(93), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(91), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [935] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(97), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(95), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [979] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(85), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(83), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [1023] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(101), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(99), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [1067] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(111), 1,
      sym_identifier,
    ACTIONS(116), 1,
      anon_sym_LT,
    ACTIONS(119), 1,
      aux_sym_xml_body_token1,
    ACTIONS(114), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(122), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(125), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(128), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(109), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [1111] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      anon_sym_LT,
    ACTIONS(75), 1,
      aux_sym_xml_body_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(77), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(79), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(81), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(89), 2,
      anon_sym_proto,
      sym_method,
    ACTIONS(87), 5,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
    STATE(21), 6,
      sym_xml_body,
      sym_json_body,
      sym_graphql_body,
      sym_external_body,
      sym_form_data,
      aux_sym_request_repeat2,
  [1155] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(135), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(138), 1,
      anon_sym_AMP,
    STATE(23), 1,
      aux_sym_form_data_repeat2,
    STATE(157), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(133), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(131), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1191] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(145), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(147), 1,
      anon_sym_AMP,
    STATE(25), 1,
      aux_sym_form_data_repeat2,
    STATE(157), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(143), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(141), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1227] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(145), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(147), 1,
      anon_sym_AMP,
    STATE(23), 1,
      aux_sym_form_data_repeat2,
    STATE(157), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(151), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(149), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1263] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(157), 1,
      anon_sym_COLON,
    STATE(57), 1,
      sym_port,
    ACTIONS(155), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(153), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1293] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(161), 7,
      anon_sym_proto,
      anon_sym_LT,
      aux_sym_proto_directive_token1,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(159), 11,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_AMP,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1319] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(165), 1,
      sym_identifier,
    STATE(28), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(168), 5,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(163), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1349] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(170), 1,
      anon_sym_COLON,
    STATE(57), 1,
      sym_port,
    ACTIONS(155), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(153), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1379] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(174), 7,
      anon_sym_proto,
      anon_sym_LT,
      aux_sym_proto_directive_token1,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(172), 11,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_AMP,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1405] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(180), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(178), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(176), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1432] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(186), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(184), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(182), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1459] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(192), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(190), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(188), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1486] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(198), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(196), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(194), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1513] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(204), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(202), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(200), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1540] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(210), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(208), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(206), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1567] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(214), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(212), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1591] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(218), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(216), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1615] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(222), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(220), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1639] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(226), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(224), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1663] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(230), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(228), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1687] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(234), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(232), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1711] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(238), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(236), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1735] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(242), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(240), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1759] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(246), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(244), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1783] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(226), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(224), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1807] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(250), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(248), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1831] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(254), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(252), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1855] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(258), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(256), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1879] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(262), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(260), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1903] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(266), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(264), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1927] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(270), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(268), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1951] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(274), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(272), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1975] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(278), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(276), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [1999] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(208), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(206), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [2023] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(282), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(280), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [2047] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(286), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(284), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [2071] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(290), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(288), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [2095] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(294), 6,
      anon_sym_proto,
      anon_sym_LT,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      sym_identifier,
    ACTIONS(292), 10,
      ts_builtin_sym_end,
      sym_comment,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
      aux_sym_xml_body_token1,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
  [2119] = 9,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(7), 1,
      anon_sym_proto,
    ACTIONS(11), 1,
      sym_method,
    ACTIONS(13), 1,
      anon_sym_AT,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(17), 1,
      aux_sym_script_variable_token1,
    ACTIONS(296), 1,
      ts_builtin_sym_end,
    ACTIONS(298), 1,
      sym_comment,
    STATE(61), 6,
      sym_proto_directive,
      sym_request,
      sym_variable,
      sym_script_variable,
      sym_variable_declaration,
      aux_sym_document_repeat1,
  [2152] = 9,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(300), 1,
      ts_builtin_sym_end,
    ACTIONS(302), 1,
      anon_sym_proto,
    ACTIONS(305), 1,
      sym_comment,
    ACTIONS(308), 1,
      sym_method,
    ACTIONS(311), 1,
      anon_sym_AT,
    ACTIONS(314), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(317), 1,
      aux_sym_script_variable_token1,
    STATE(61), 6,
      sym_proto_directive,
      sym_request,
      sym_variable,
      sym_script_variable,
      sym_variable_declaration,
      aux_sym_document_repeat1,
  [2185] = 11,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(320), 1,
      sym_identifier,
    ACTIONS(322), 1,
      anon_sym_AT,
    ACTIONS(324), 1,
      anon_sym_POUND,
    STATE(64), 1,
      sym_authority,
    STATE(97), 1,
      aux_sym_path_repeat1,
    STATE(98), 1,
      sym_path,
    STATE(215), 1,
      sym_pair,
    ACTIONS(326), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(95), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2222] = 7,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(330), 1,
      anon_sym_POUND,
    STATE(92), 1,
      sym_path,
    STATE(97), 1,
      aux_sym_path_repeat1,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(332), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(93), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2247] = 7,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(334), 1,
      anon_sym_POUND,
    STATE(97), 1,
      aux_sym_path_repeat1,
    STATE(105), 1,
      sym_path,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(336), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(96), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2272] = 7,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(338), 1,
      anon_sym_POUND,
    STATE(97), 1,
      aux_sym_path_repeat1,
    STATE(99), 1,
      sym_path,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(340), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(100), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2297] = 7,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    ACTIONS(324), 1,
      anon_sym_POUND,
    STATE(97), 1,
      aux_sym_path_repeat1,
    STATE(98), 1,
      sym_path,
    ACTIONS(326), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(95), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2322] = 6,
    ACTIONS(29), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(346), 1,
      anon_sym_EQ,
    ACTIONS(348), 1,
      sym_param,
    STATE(122), 1,
      sym_variable,
    ACTIONS(342), 2,
      anon_sym_POUND,
      anon_sym_AMP,
    ACTIONS(344), 3,
      aux_sym_request_token1,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2344] = 7,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(354), 1,
      aux_sym__whitespace_token1,
    ACTIONS(356), 1,
      sym__line,
    STATE(74), 1,
      aux_sym__whitespace,
    STATE(76), 1,
      sym_boolean,
    ACTIONS(350), 2,
      sym_number,
      sym_string,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
  [2368] = 7,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(354), 1,
      aux_sym__whitespace_token1,
    ACTIONS(360), 1,
      sym__line,
    STATE(74), 1,
      aux_sym__whitespace,
    STATE(85), 1,
      sym_boolean,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(358), 2,
      sym_number,
      sym_string,
  [2392] = 7,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(354), 1,
      aux_sym__whitespace_token1,
    ACTIONS(360), 1,
      sym__line,
    STATE(68), 1,
      aux_sym__whitespace,
    STATE(85), 1,
      sym_boolean,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(358), 2,
      sym_number,
      sym_string,
  [2416] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(364), 1,
      aux_sym_proto_directive_token1,
    ACTIONS(362), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2432] = 4,
    ACTIONS(29), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(366), 1,
      sym_identifier,
    STATE(107), 1,
      sym_variable,
    ACTIONS(368), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2450] = 7,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(354), 1,
      aux_sym__whitespace_token1,
    ACTIONS(372), 1,
      sym__line,
    STATE(69), 1,
      aux_sym__whitespace,
    STATE(77), 1,
      sym_boolean,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(370), 2,
      sym_number,
      sym_string,
  [2474] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(374), 1,
      aux_sym__whitespace_token1,
    STATE(74), 1,
      aux_sym__whitespace,
    ACTIONS(51), 5,
      sym_number,
      sym_string,
      anon_sym_true,
      anon_sym_false,
      sym__line,
  [2491] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(377), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2504] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(379), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2517] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(381), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2530] = 3,
    ACTIONS(383), 1,
      anon_sym_COLON,
    STATE(109), 1,
      sym_port,
    ACTIONS(153), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2545] = 1,
    ACTIONS(272), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2556] = 1,
    ACTIONS(256), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2567] = 1,
    ACTIONS(280), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2578] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(385), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2591] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(387), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2604] = 1,
    ACTIONS(228), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2615] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(389), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2628] = 5,
    ACTIONS(29), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(395), 1,
      sym_param,
    STATE(121), 1,
      sym_variable,
    ACTIONS(391), 2,
      anon_sym_POUND,
      anon_sym_AMP,
    ACTIONS(393), 3,
      aux_sym_request_token1,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2647] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(397), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2660] = 3,
    ACTIONS(399), 1,
      anon_sym_COLON,
    STATE(109), 1,
      sym_port,
    ACTIONS(153), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2675] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(401), 7,
      ts_builtin_sym_end,
      anon_sym_proto,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2688] = 3,
    ACTIONS(405), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
    ACTIONS(403), 3,
      anon_sym_POUND,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [2702] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(410), 1,
      sym_string,
    STATE(24), 1,
      sym_boolean,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(408), 2,
      sym_identifier,
      sym_number,
  [2720] = 4,
    ACTIONS(412), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(414), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(101), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2736] = 4,
    ACTIONS(412), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(414), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2752] = 4,
    ACTIONS(324), 1,
      anon_sym_POUND,
    ACTIONS(326), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(95), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2768] = 4,
    ACTIONS(334), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(336), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2784] = 4,
    ACTIONS(338), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(340), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2800] = 3,
    ACTIONS(21), 1,
      anon_sym_SLASH,
    STATE(102), 1,
      aux_sym_path_repeat1,
    ACTIONS(416), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2814] = 4,
    ACTIONS(334), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(336), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(96), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2830] = 4,
    ACTIONS(330), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(332), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(93), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2846] = 4,
    ACTIONS(330), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(332), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2862] = 4,
    ACTIONS(418), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(420), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2878] = 3,
    ACTIONS(422), 1,
      anon_sym_SLASH,
    STATE(102), 1,
      aux_sym_path_repeat1,
    ACTIONS(425), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2892] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(429), 1,
      sym_string,
    STATE(27), 1,
      sym_boolean,
    ACTIONS(352), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(427), 2,
      sym_identifier,
      sym_number,
  [2910] = 2,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(58), 6,
      sym_number,
      sym_string,
      anon_sym_true,
      anon_sym_false,
      aux_sym__whitespace_token1,
      sym__line,
  [2922] = 4,
    ACTIONS(338), 1,
      anon_sym_POUND,
    ACTIONS(328), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(340), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(100), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2938] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(431), 1,
      aux_sym__whitespace_token1,
    STATE(106), 1,
      aux_sym__whitespace,
    ACTIONS(53), 3,
      anon_sym_HTTP_SLASH,
      sym_status_code,
      sym_status_text,
  [2953] = 2,
    ACTIONS(434), 1,
      anon_sym_SLASH,
    ACTIONS(425), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2964] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(27), 1,
      anon_sym_AT,
    ACTIONS(437), 1,
      sym_identifier,
    STATE(52), 1,
      sym_host,
    STATE(171), 1,
      sym_authority,
    STATE(216), 1,
      sym_pair,
  [2983] = 1,
    ACTIONS(284), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2992] = 1,
    ACTIONS(439), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3001] = 1,
    ACTIONS(441), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3010] = 1,
    ACTIONS(443), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3019] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(27), 1,
      anon_sym_AT,
    ACTIONS(445), 1,
      sym_identifier,
    STATE(65), 1,
      sym_host,
    STATE(158), 1,
      sym_authority,
    STATE(216), 1,
      sym_pair,
  [3038] = 1,
    ACTIONS(248), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3047] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(447), 1,
      sym_identifier,
    ACTIONS(449), 1,
      anon_sym_LPAREN,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    STATE(120), 1,
      aux_sym__whitespace,
  [3063] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(453), 1,
      anon_sym_HTTP_SLASH,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    STATE(106), 1,
      aux_sym__whitespace,
    STATE(217), 1,
      sym_http_version,
  [3079] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(459), 1,
      sym__line,
    STATE(124), 1,
      aux_sym_script_variable_repeat1,
    ACTIONS(457), 2,
      aux_sym_json_body_token5,
      aux_sym_json_body_token6,
  [3093] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(51), 1,
      sym_variable,
  [3109] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(60), 4,
      anon_sym_HTTP_SLASH,
      sym_status_code,
      sym_status_text,
      aux_sym__whitespace_token1,
  [3119] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(461), 1,
      aux_sym__whitespace_token1,
    STATE(120), 1,
      aux_sym__whitespace,
    ACTIONS(53), 2,
      anon_sym_LPAREN,
      sym_identifier,
  [3133] = 1,
    ACTIONS(464), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3141] = 1,
    ACTIONS(466), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [3149] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(15), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(59), 1,
      sym_variable,
  [3165] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(470), 1,
      sym__line,
    STATE(124), 1,
      aux_sym_script_variable_repeat1,
    ACTIONS(468), 2,
      aux_sym_json_body_token5,
      aux_sym_json_body_token6,
  [3179] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(473), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(129), 1,
      aux_sym__whitespace,
  [3192] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    ACTIONS(475), 1,
      sym_identifier,
    STATE(120), 1,
      aux_sym__whitespace,
  [3205] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    ACTIONS(477), 1,
      sym_identifier,
    STATE(120), 1,
      aux_sym__whitespace,
  [3218] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(479), 1,
      anon_sym_LPAREN,
    ACTIONS(481), 1,
      sym__line,
    STATE(149), 1,
      aux_sym_script_variable_repeat1,
  [3231] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(483), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3244] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    ACTIONS(485), 1,
      sym_identifier,
    STATE(127), 1,
      aux_sym__whitespace,
  [3257] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(487), 1,
      aux_sym_xml_body_token2,
    ACTIONS(489), 1,
      sym__line,
    STATE(141), 1,
      aux_sym_script_variable_repeat1,
  [3270] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(491), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3283] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(493), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(132), 1,
      aux_sym__whitespace,
  [3296] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(495), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3309] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(497), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(134), 1,
      aux_sym__whitespace,
  [3322] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(499), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(143), 1,
      aux_sym__whitespace,
  [3335] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(468), 1,
      aux_sym_script_variable_token2,
    ACTIONS(501), 1,
      sym__line,
    STATE(137), 1,
      aux_sym_script_variable_repeat1,
  [3348] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(60), 3,
      anon_sym_LPAREN,
      sym_identifier,
      aux_sym__whitespace_token1,
  [3357] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(468), 1,
      aux_sym_json_body_token5,
    ACTIONS(504), 1,
      sym__line,
    STATE(139), 1,
      aux_sym_script_variable_repeat1,
  [3370] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(507), 1,
      aux_sym__whitespace_token1,
    ACTIONS(509), 1,
      sym__line,
    STATE(142), 1,
      aux_sym__whitespace,
  [3383] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(468), 1,
      aux_sym_xml_body_token2,
    ACTIONS(511), 1,
      sym__line,
    STATE(141), 1,
      aux_sym_script_variable_repeat1,
  [3396] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(51), 1,
      sym__line,
    ACTIONS(514), 1,
      aux_sym__whitespace_token1,
    STATE(142), 1,
      aux_sym__whitespace,
  [3409] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(517), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3422] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    ACTIONS(519), 1,
      sym_identifier,
    STATE(126), 1,
      aux_sym__whitespace,
  [3435] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(507), 1,
      aux_sym__whitespace_token1,
    ACTIONS(521), 1,
      sym__line,
    STATE(142), 1,
      aux_sym__whitespace,
  [3448] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(523), 1,
      anon_sym_AT,
    ACTIONS(525), 1,
      aux_sym__whitespace_token1,
    STATE(154), 1,
      aux_sym__whitespace,
  [3461] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(527), 1,
      anon_sym_EQ,
    STATE(5), 1,
      aux_sym__whitespace,
  [3474] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(529), 1,
      anon_sym_LT,
    STATE(5), 1,
      aux_sym__whitespace,
  [3487] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(531), 1,
      aux_sym_json_body_token5,
    ACTIONS(533), 1,
      sym__line,
    STATE(139), 1,
      aux_sym_script_variable_repeat1,
  [3500] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    ACTIONS(535), 1,
      anon_sym_EQ,
    STATE(147), 1,
      aux_sym__whitespace,
  [3513] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    ACTIONS(537), 1,
      sym_status_code,
    STATE(106), 1,
      aux_sym__whitespace,
  [3526] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(539), 1,
      sym_identifier,
    ACTIONS(541), 1,
      aux_sym_proto_directive_token1,
    STATE(152), 1,
      aux_sym_form_data_repeat1,
  [3539] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(533), 1,
      sym__line,
    ACTIONS(544), 1,
      aux_sym_json_body_token5,
    STATE(139), 1,
      aux_sym_script_variable_repeat1,
  [3552] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(507), 1,
      aux_sym__whitespace_token1,
    ACTIONS(546), 1,
      sym__line,
    STATE(142), 1,
      aux_sym__whitespace,
  [3565] = 4,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(548), 1,
      aux_sym_script_variable_token2,
    ACTIONS(550), 1,
      sym__line,
    STATE(137), 1,
      aux_sym_script_variable_repeat1,
  [3578] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    ACTIONS(552), 1,
      sym_status_text,
    STATE(106), 1,
      aux_sym__whitespace,
  [3591] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(554), 1,
      sym_identifier,
    ACTIONS(556), 1,
      aux_sym_proto_directive_token1,
    STATE(152), 1,
      aux_sym_form_data_repeat1,
  [3604] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(558), 1,
      sym_identifier,
    STATE(63), 1,
      sym_host,
  [3614] = 2,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(58), 2,
      aux_sym__whitespace_token1,
      sym__line,
  [3622] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(481), 1,
      sym__line,
    STATE(149), 1,
      aux_sym_script_variable_repeat1,
  [3632] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(118), 1,
      aux_sym__whitespace,
  [3642] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(196), 1,
      sym_fragment,
  [3652] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(562), 1,
      sym_identifier,
    ACTIONS(564), 1,
      aux_sym_port_token1,
  [3662] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(188), 1,
      sym_fragment,
  [3672] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(525), 1,
      aux_sym__whitespace_token1,
    STATE(140), 1,
      aux_sym__whitespace,
  [3682] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(566), 1,
      sym_identifier,
    STATE(44), 1,
      sym_host,
  [3692] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(123), 1,
      aux_sym__whitespace,
  [3702] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(558), 1,
      sym_identifier,
    STATE(64), 1,
      sym_host,
  [3712] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(2), 1,
      aux_sym__whitespace,
  [3722] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    STATE(156), 1,
      aux_sym__whitespace,
  [3732] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(566), 1,
      sym_identifier,
    STATE(58), 1,
      sym_host,
  [3742] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(525), 1,
      aux_sym__whitespace_token1,
    STATE(145), 1,
      aux_sym__whitespace,
  [3752] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(205), 1,
      sym_fragment,
  [3762] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(568), 1,
      sym__line,
    STATE(131), 1,
      aux_sym_script_variable_repeat1,
  [3772] = 3,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    ACTIONS(570), 1,
      aux_sym_request_token1,
    STATE(116), 1,
      aux_sym__whitespace,
  [3782] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(562), 1,
      sym_identifier,
    ACTIONS(572), 1,
      aux_sym_port_token1,
  [3792] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(455), 1,
      aux_sym__whitespace_token1,
    STATE(151), 1,
      aux_sym__whitespace,
  [3802] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(574), 1,
      sym__line,
    STATE(153), 1,
      aux_sym_script_variable_repeat1,
  [3812] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(193), 1,
      sym_fragment,
  [3822] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(576), 1,
      anon_sym_COLON,
    ACTIONS(578), 1,
      anon_sym_EQ,
  [3832] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(451), 1,
      aux_sym__whitespace_token1,
    STATE(115), 1,
      aux_sym__whitespace,
  [3842] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(31), 1,
      aux_sym__whitespace_token1,
    STATE(148), 1,
      aux_sym__whitespace,
  [3852] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(580), 1,
      sym__line,
    STATE(117), 1,
      aux_sym_script_variable_repeat1,
  [3862] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(203), 1,
      sym_fragment,
  [3872] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(560), 1,
      sym_param,
    STATE(211), 1,
      sym_fragment,
  [3882] = 3,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(582), 1,
      sym__line,
    STATE(155), 1,
      aux_sym_script_variable_repeat1,
  [3892] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(443), 1,
      sym_identifier,
  [3899] = 1,
    ACTIONS(584), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3904] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(586), 1,
      aux_sym_port_token1,
  [3911] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(588), 1,
      ts_builtin_sym_end,
  [3918] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(590), 1,
      sym_identifier,
  [3925] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(554), 1,
      sym_identifier,
  [3932] = 1,
    ACTIONS(340), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3937] = 1,
    ACTIONS(592), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3942] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(594), 1,
      anon_sym_AT,
  [3949] = 1,
    ACTIONS(414), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3954] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(596), 1,
      aux_sym_http_version_token1,
  [3961] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(598), 1,
      anon_sym_COLON,
  [3968] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(439), 1,
      sym_identifier,
  [3975] = 2,
    ACTIONS(37), 1,
      aux_sym_request_token1,
    ACTIONS(600), 1,
      sym_query_key,
  [3982] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(602), 1,
      aux_sym_port_token1,
  [3989] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(604), 1,
      anon_sym_COLON_SLASH_SLASH,
  [3996] = 1,
    ACTIONS(606), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [4001] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(578), 1,
      anon_sym_EQ,
  [4008] = 1,
    ACTIONS(420), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [4013] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(608), 1,
      aux_sym_http_version_token1,
  [4020] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(610), 1,
      sym_identifier,
  [4027] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(576), 1,
      anon_sym_COLON,
  [4034] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(612), 1,
      anon_sym_COLON_SLASH_SLASH,
  [4041] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(614), 1,
      anon_sym_EQ,
  [4048] = 1,
    ACTIONS(332), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [4053] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(616), 1,
      anon_sym_COLON_SLASH_SLASH,
  [4060] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(618), 1,
      aux_sym__whitespace_token1,
  [4067] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(620), 1,
      sym_identifier,
  [4074] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(622), 1,
      anon_sym_AT,
  [4081] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(624), 1,
      anon_sym_AT,
  [4088] = 1,
    ACTIONS(626), 1,
      aux_sym_request_token1,
  [4092] = 1,
    ACTIONS(628), 1,
      aux_sym_request_token1,
  [4096] = 1,
    ACTIONS(630), 1,
      aux_sym_request_token1,
  [4100] = 1,
    ACTIONS(632), 1,
      aux_sym_request_token1,
  [4104] = 1,
    ACTIONS(618), 1,
      aux_sym_request_token1,
  [4108] = 1,
    ACTIONS(634), 1,
      aux_sym_request_token1,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 91,
  [SMALL_STATE(4)] = 177,
  [SMALL_STATE(5)] = 263,
  [SMALL_STATE(6)] = 325,
  [SMALL_STATE(7)] = 382,
  [SMALL_STATE(8)] = 440,
  [SMALL_STATE(9)] = 493,
  [SMALL_STATE(10)] = 550,
  [SMALL_STATE(11)] = 607,
  [SMALL_STATE(12)] = 655,
  [SMALL_STATE(13)] = 703,
  [SMALL_STATE(14)] = 751,
  [SMALL_STATE(15)] = 799,
  [SMALL_STATE(16)] = 847,
  [SMALL_STATE(17)] = 891,
  [SMALL_STATE(18)] = 935,
  [SMALL_STATE(19)] = 979,
  [SMALL_STATE(20)] = 1023,
  [SMALL_STATE(21)] = 1067,
  [SMALL_STATE(22)] = 1111,
  [SMALL_STATE(23)] = 1155,
  [SMALL_STATE(24)] = 1191,
  [SMALL_STATE(25)] = 1227,
  [SMALL_STATE(26)] = 1263,
  [SMALL_STATE(27)] = 1293,
  [SMALL_STATE(28)] = 1319,
  [SMALL_STATE(29)] = 1349,
  [SMALL_STATE(30)] = 1379,
  [SMALL_STATE(31)] = 1405,
  [SMALL_STATE(32)] = 1432,
  [SMALL_STATE(33)] = 1459,
  [SMALL_STATE(34)] = 1486,
  [SMALL_STATE(35)] = 1513,
  [SMALL_STATE(36)] = 1540,
  [SMALL_STATE(37)] = 1567,
  [SMALL_STATE(38)] = 1591,
  [SMALL_STATE(39)] = 1615,
  [SMALL_STATE(40)] = 1639,
  [SMALL_STATE(41)] = 1663,
  [SMALL_STATE(42)] = 1687,
  [SMALL_STATE(43)] = 1711,
  [SMALL_STATE(44)] = 1735,
  [SMALL_STATE(45)] = 1759,
  [SMALL_STATE(46)] = 1783,
  [SMALL_STATE(47)] = 1807,
  [SMALL_STATE(48)] = 1831,
  [SMALL_STATE(49)] = 1855,
  [SMALL_STATE(50)] = 1879,
  [SMALL_STATE(51)] = 1903,
  [SMALL_STATE(52)] = 1927,
  [SMALL_STATE(53)] = 1951,
  [SMALL_STATE(54)] = 1975,
  [SMALL_STATE(55)] = 1999,
  [SMALL_STATE(56)] = 2023,
  [SMALL_STATE(57)] = 2047,
  [SMALL_STATE(58)] = 2071,
  [SMALL_STATE(59)] = 2095,
  [SMALL_STATE(60)] = 2119,
  [SMALL_STATE(61)] = 2152,
  [SMALL_STATE(62)] = 2185,
  [SMALL_STATE(63)] = 2222,
  [SMALL_STATE(64)] = 2247,
  [SMALL_STATE(65)] = 2272,
  [SMALL_STATE(66)] = 2297,
  [SMALL_STATE(67)] = 2322,
  [SMALL_STATE(68)] = 2344,
  [SMALL_STATE(69)] = 2368,
  [SMALL_STATE(70)] = 2392,
  [SMALL_STATE(71)] = 2416,
  [SMALL_STATE(72)] = 2432,
  [SMALL_STATE(73)] = 2450,
  [SMALL_STATE(74)] = 2474,
  [SMALL_STATE(75)] = 2491,
  [SMALL_STATE(76)] = 2504,
  [SMALL_STATE(77)] = 2517,
  [SMALL_STATE(78)] = 2530,
  [SMALL_STATE(79)] = 2545,
  [SMALL_STATE(80)] = 2556,
  [SMALL_STATE(81)] = 2567,
  [SMALL_STATE(82)] = 2578,
  [SMALL_STATE(83)] = 2591,
  [SMALL_STATE(84)] = 2604,
  [SMALL_STATE(85)] = 2615,
  [SMALL_STATE(86)] = 2628,
  [SMALL_STATE(87)] = 2647,
  [SMALL_STATE(88)] = 2660,
  [SMALL_STATE(89)] = 2675,
  [SMALL_STATE(90)] = 2688,
  [SMALL_STATE(91)] = 2702,
  [SMALL_STATE(92)] = 2720,
  [SMALL_STATE(93)] = 2736,
  [SMALL_STATE(94)] = 2752,
  [SMALL_STATE(95)] = 2768,
  [SMALL_STATE(96)] = 2784,
  [SMALL_STATE(97)] = 2800,
  [SMALL_STATE(98)] = 2814,
  [SMALL_STATE(99)] = 2830,
  [SMALL_STATE(100)] = 2846,
  [SMALL_STATE(101)] = 2862,
  [SMALL_STATE(102)] = 2878,
  [SMALL_STATE(103)] = 2892,
  [SMALL_STATE(104)] = 2910,
  [SMALL_STATE(105)] = 2922,
  [SMALL_STATE(106)] = 2938,
  [SMALL_STATE(107)] = 2953,
  [SMALL_STATE(108)] = 2964,
  [SMALL_STATE(109)] = 2983,
  [SMALL_STATE(110)] = 2992,
  [SMALL_STATE(111)] = 3001,
  [SMALL_STATE(112)] = 3010,
  [SMALL_STATE(113)] = 3019,
  [SMALL_STATE(114)] = 3038,
  [SMALL_STATE(115)] = 3047,
  [SMALL_STATE(116)] = 3063,
  [SMALL_STATE(117)] = 3079,
  [SMALL_STATE(118)] = 3093,
  [SMALL_STATE(119)] = 3109,
  [SMALL_STATE(120)] = 3119,
  [SMALL_STATE(121)] = 3133,
  [SMALL_STATE(122)] = 3141,
  [SMALL_STATE(123)] = 3149,
  [SMALL_STATE(124)] = 3165,
  [SMALL_STATE(125)] = 3179,
  [SMALL_STATE(126)] = 3192,
  [SMALL_STATE(127)] = 3205,
  [SMALL_STATE(128)] = 3218,
  [SMALL_STATE(129)] = 3231,
  [SMALL_STATE(130)] = 3244,
  [SMALL_STATE(131)] = 3257,
  [SMALL_STATE(132)] = 3270,
  [SMALL_STATE(133)] = 3283,
  [SMALL_STATE(134)] = 3296,
  [SMALL_STATE(135)] = 3309,
  [SMALL_STATE(136)] = 3322,
  [SMALL_STATE(137)] = 3335,
  [SMALL_STATE(138)] = 3348,
  [SMALL_STATE(139)] = 3357,
  [SMALL_STATE(140)] = 3370,
  [SMALL_STATE(141)] = 3383,
  [SMALL_STATE(142)] = 3396,
  [SMALL_STATE(143)] = 3409,
  [SMALL_STATE(144)] = 3422,
  [SMALL_STATE(145)] = 3435,
  [SMALL_STATE(146)] = 3448,
  [SMALL_STATE(147)] = 3461,
  [SMALL_STATE(148)] = 3474,
  [SMALL_STATE(149)] = 3487,
  [SMALL_STATE(150)] = 3500,
  [SMALL_STATE(151)] = 3513,
  [SMALL_STATE(152)] = 3526,
  [SMALL_STATE(153)] = 3539,
  [SMALL_STATE(154)] = 3552,
  [SMALL_STATE(155)] = 3565,
  [SMALL_STATE(156)] = 3578,
  [SMALL_STATE(157)] = 3591,
  [SMALL_STATE(158)] = 3604,
  [SMALL_STATE(159)] = 3614,
  [SMALL_STATE(160)] = 3622,
  [SMALL_STATE(161)] = 3632,
  [SMALL_STATE(162)] = 3642,
  [SMALL_STATE(163)] = 3652,
  [SMALL_STATE(164)] = 3662,
  [SMALL_STATE(165)] = 3672,
  [SMALL_STATE(166)] = 3682,
  [SMALL_STATE(167)] = 3692,
  [SMALL_STATE(168)] = 3702,
  [SMALL_STATE(169)] = 3712,
  [SMALL_STATE(170)] = 3722,
  [SMALL_STATE(171)] = 3732,
  [SMALL_STATE(172)] = 3742,
  [SMALL_STATE(173)] = 3752,
  [SMALL_STATE(174)] = 3762,
  [SMALL_STATE(175)] = 3772,
  [SMALL_STATE(176)] = 3782,
  [SMALL_STATE(177)] = 3792,
  [SMALL_STATE(178)] = 3802,
  [SMALL_STATE(179)] = 3812,
  [SMALL_STATE(180)] = 3822,
  [SMALL_STATE(181)] = 3832,
  [SMALL_STATE(182)] = 3842,
  [SMALL_STATE(183)] = 3852,
  [SMALL_STATE(184)] = 3862,
  [SMALL_STATE(185)] = 3872,
  [SMALL_STATE(186)] = 3882,
  [SMALL_STATE(187)] = 3892,
  [SMALL_STATE(188)] = 3899,
  [SMALL_STATE(189)] = 3904,
  [SMALL_STATE(190)] = 3911,
  [SMALL_STATE(191)] = 3918,
  [SMALL_STATE(192)] = 3925,
  [SMALL_STATE(193)] = 3932,
  [SMALL_STATE(194)] = 3937,
  [SMALL_STATE(195)] = 3942,
  [SMALL_STATE(196)] = 3949,
  [SMALL_STATE(197)] = 3954,
  [SMALL_STATE(198)] = 3961,
  [SMALL_STATE(199)] = 3968,
  [SMALL_STATE(200)] = 3975,
  [SMALL_STATE(201)] = 3982,
  [SMALL_STATE(202)] = 3989,
  [SMALL_STATE(203)] = 3996,
  [SMALL_STATE(204)] = 4001,
  [SMALL_STATE(205)] = 4008,
  [SMALL_STATE(206)] = 4013,
  [SMALL_STATE(207)] = 4020,
  [SMALL_STATE(208)] = 4027,
  [SMALL_STATE(209)] = 4034,
  [SMALL_STATE(210)] = 4041,
  [SMALL_STATE(211)] = 4048,
  [SMALL_STATE(212)] = 4053,
  [SMALL_STATE(213)] = 4060,
  [SMALL_STATE(214)] = 4067,
  [SMALL_STATE(215)] = 4074,
  [SMALL_STATE(216)] = 4081,
  [SMALL_STATE(217)] = 4088,
  [SMALL_STATE(218)] = 4092,
  [SMALL_STATE(219)] = 4096,
  [SMALL_STATE(220)] = 4100,
  [SMALL_STATE(221)] = 4104,
  [SMALL_STATE(222)] = 4108,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(202),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(187),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [41] = {.entry = {.count = 1, .reusable = false}}, SHIFT(161),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(144),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(167),
  [51] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0),
  [55] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(6),
  [58] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__whitespace, 1, 0, 0),
  [60] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__whitespace, 1, 0, 0),
  [62] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(8),
  [65] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 0),
  [67] = {.entry = {.count = 1, .reusable = false}}, SHIFT(180),
  [69] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 0),
  [71] = {.entry = {.count = 1, .reusable = false}}, SHIFT(146),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [81] = {.entry = {.count = 1, .reusable = false}}, SHIFT(181),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 9, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 9, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 8, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 8, 0, 0),
  [103] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 10, 0, 0),
  [105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(204),
  [107] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 10, 0, 0),
  [109] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0),
  [111] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(204),
  [114] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0),
  [116] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(146),
  [119] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(222),
  [122] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(38),
  [125] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(183),
  [128] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(181),
  [131] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 22),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 22),
  [135] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 22), SHIFT_REPEAT(157),
  [138] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 22), SHIFT_REPEAT(192),
  [141] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_form_data, 3, 0, 17),
  [143] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_form_data, 3, 0, 17),
  [145] = {.entry = {.count = 1, .reusable = false}}, SHIFT(157),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [149] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_form_data, 4, 0, 20),
  [151] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_form_data, 4, 0, 20),
  [153] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host, 1, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host, 1, 0, 0),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [159] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 4, 0, 24),
  [161] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 4, 0, 24),
  [163] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0),
  [165] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0), SHIFT_REPEAT(208),
  [168] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0),
  [170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [172] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 3, 0, 0),
  [178] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 3, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 3, 0, 15),
  [184] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 3, 0, 15),
  [186] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_xml_body, 4, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_xml_body, 4, 0, 0),
  [192] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [194] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 5, 0, 5),
  [196] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 5, 0, 5),
  [198] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [200] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 5, 0, 0),
  [202] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 5, 0, 0),
  [204] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [206] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 6, 0, 0),
  [208] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 6, 0, 0),
  [210] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [212] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_xml_body, 5, 0, 0),
  [214] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_xml_body, 5, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 1, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 1, 0, 0),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 1, 0, 0),
  [222] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 1, 0, 0),
  [224] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 3, 0, 16),
  [226] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 3, 0, 16),
  [228] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 1),
  [230] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 1),
  [232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 4, 0, 15),
  [234] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 4, 0, 15),
  [236] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 4, 0, 0),
  [238] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 4, 0, 0),
  [240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 2, 0, 0),
  [242] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 2, 0, 0),
  [244] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 18),
  [246] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 18),
  [248] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_port, 2, 0, 0),
  [250] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_port, 2, 0, 0),
  [252] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 19),
  [254] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 19),
  [256] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 5, 0, 4),
  [258] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 5, 0, 4),
  [260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 7, 0, 0),
  [262] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 7, 0, 0),
  [264] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 5, 0, 21),
  [266] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 5, 0, 21),
  [268] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 3, 0, 0),
  [270] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 3, 0, 0),
  [272] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 3, 0, 1),
  [274] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 3, 0, 1),
  [276] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 6, 0, 5),
  [278] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 6, 0, 5),
  [280] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 4),
  [282] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 4),
  [284] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host, 2, 0, 0),
  [286] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host, 2, 0, 0),
  [288] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 4, 0, 0),
  [290] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 4, 0, 0),
  [292] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 6, 0, 23),
  [294] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 6, 0, 23),
  [296] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [300] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [302] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(182),
  [305] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [308] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(169),
  [311] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(207),
  [314] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(144),
  [317] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(186),
  [320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [324] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [326] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 1, 0, 0),
  [328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [330] = {.entry = {.count = 1, .reusable = true}}, SHIFT(173),
  [332] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 4, 0, 0),
  [334] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [336] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 2, 0, 0),
  [338] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [340] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 3, 0, 0),
  [342] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 2, 0, 8),
  [344] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_query_param, 2, 0, 8),
  [346] = {.entry = {.count = 1, .reusable = false}}, SHIFT(86),
  [348] = {.entry = {.count = 1, .reusable = false}}, SHIFT(122),
  [350] = {.entry = {.count = 1, .reusable = false}}, SHIFT(76),
  [352] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [354] = {.entry = {.count = 1, .reusable = false}}, SHIFT(104),
  [356] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [358] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [360] = {.entry = {.count = 1, .reusable = false}}, SHIFT(83),
  [362] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_proto_directive, 5, 0, 5),
  [364] = {.entry = {.count = 1, .reusable = false}}, SHIFT(89),
  [366] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [368] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 1, 0, 0),
  [370] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [372] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [374] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(104),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 6, 0, 13),
  [379] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 6, 0, 12),
  [381] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 4, 0, 2),
  [383] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_variable, 3, 0, 0),
  [387] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 5, 0, 10),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 5, 0, 9),
  [391] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 3, 0, 8),
  [393] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_query_param, 3, 0, 8),
  [395] = {.entry = {.count = 1, .reusable = false}}, SHIFT(121),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 4, 0, 3),
  [399] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_proto_directive, 6, 0, 5),
  [403] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0),
  [405] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0), SHIFT_REPEAT(200),
  [408] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [410] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [414] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 5, 0, 0),
  [416] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [418] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [420] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 6, 0, 0),
  [422] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(72),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [427] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [429] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [431] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(119),
  [434] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [437] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [439] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_authority, 2, 0, 0),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 3, 0, 0),
  [443] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_authority, 1, 0, 0),
  [445] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [451] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [453] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [459] = {.entry = {.count = 1, .reusable = false}}, SHIFT(124),
  [461] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(138),
  [464] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 4, 0, 14),
  [466] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 3, 0, 11),
  [468] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0),
  [470] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(124),
  [473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [479] = {.entry = {.count = 1, .reusable = false}}, SHIFT(178),
  [481] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [483] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [485] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [487] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [489] = {.entry = {.count = 1, .reusable = false}}, SHIFT(141),
  [491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [495] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(56),
  [501] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(137),
  [504] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(139),
  [507] = {.entry = {.count = 1, .reusable = false}}, SHIFT(159),
  [509] = {.entry = {.count = 1, .reusable = false}}, SHIFT(71),
  [511] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(141),
  [514] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(159),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [521] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [531] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [533] = {.entry = {.count = 1, .reusable = false}}, SHIFT(139),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [539] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat1, 2, 0, 0),
  [541] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(152),
  [544] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [546] = {.entry = {.count = 1, .reusable = false}}, SHIFT(32),
  [548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [550] = {.entry = {.count = 1, .reusable = false}}, SHIFT(137),
  [552] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [554] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [556] = {.entry = {.count = 1, .reusable = false}}, SHIFT(152),
  [558] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [560] = {.entry = {.count = 1, .reusable = false}}, SHIFT(194),
  [562] = {.entry = {.count = 1, .reusable = false}}, SHIFT(195),
  [564] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [568] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [570] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [572] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [574] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [580] = {.entry = {.count = 1, .reusable = false}}, SHIFT(117),
  [582] = {.entry = {.count = 1, .reusable = false}}, SHIFT(155),
  [584] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 8, 0, 0),
  [586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [588] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [592] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fragment, 1, 0, 7),
  [594] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair, 3, 0, 6),
  [596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [600] = {.entry = {.count = 1, .reusable = false}}, SHIFT(67),
  [602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [604] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scheme, 1, 0, 0),
  [606] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 7, 0, 0),
  [608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [612] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [618] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_http_version, 2, 0, 0),
  [620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [630] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 5, 0, 0),
  [632] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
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

TS_PUBLIC const TSLanguage *tree_sitter_http(void) {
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
    .keyword_capture_token = sym_identifier,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif

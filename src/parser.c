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
#define STATE_COUNT 214
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 120
#define ALIAS_COUNT 1
#define TOKEN_COUNT 87
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 5
#define MAX_ALIAS_SEQUENCE_LENGTH 10
#define PRODUCTION_ID_COUNT 22

enum ts_symbol_identifiers {
  sym_identifier = 1,
  sym_comment = 2,
  sym_method = 3,
  anon_sym_COLON = 4,
  aux_sym_port_token1 = 5,
  anon_sym_SLASH = 6,
  anon_sym_about = 7,
  anon_sym_acct = 8,
  anon_sym_arcp = 9,
  anon_sym_cap = 10,
  anon_sym_cid = 11,
  anon_sym_coap_PLUStcp = 12,
  anon_sym_coap_PLUSws = 13,
  anon_sym_coaps_PLUStcp = 14,
  anon_sym_coaps_PLUSws = 15,
  anon_sym_data = 16,
  anon_sym_dns = 17,
  anon_sym_example = 18,
  anon_sym_file = 19,
  anon_sym_ftp = 20,
  anon_sym_geo = 21,
  anon_sym_graphql = 22,
  anon_sym_graphqls = 23,
  anon_sym_grpc = 24,
  anon_sym_grpcs = 25,
  anon_sym_h323 = 26,
  anon_sym_http = 27,
  anon_sym_https = 28,
  anon_sym_im = 29,
  anon_sym_info = 30,
  anon_sym_ipp = 31,
  anon_sym_mailto = 32,
  anon_sym_mid = 33,
  anon_sym_ni = 34,
  anon_sym_nih = 35,
  anon_sym_payto = 36,
  anon_sym_pkcs11 = 37,
  anon_sym_pres = 38,
  anon_sym_reload = 39,
  anon_sym_secret_DASHtoken = 40,
  anon_sym_session = 41,
  anon_sym_sms = 42,
  anon_sym_tag = 43,
  anon_sym_telnet = 44,
  anon_sym_urn = 45,
  anon_sym_ws = 46,
  anon_sym_wss = 47,
  anon_sym_AT = 48,
  anon_sym_HTTP_SLASH = 49,
  aux_sym_http_version_token1 = 50,
  anon_sym_POUND = 51,
  anon_sym_COLON_SLASH_SLASH = 52,
  sym_status_code = 53,
  sym_status_text = 54,
  aux_sym_request_token1 = 55,
  anon_sym_AMP = 56,
  anon_sym_QMARK = 57,
  anon_sym_EQ = 58,
  aux_sym_header_token1 = 59,
  aux_sym_header_token2 = 60,
  anon_sym_LBRACE_LBRACE = 61,
  anon_sym_RBRACE_RBRACE = 62,
  aux_sym_script_variable_token1 = 63,
  aux_sym_script_variable_token2 = 64,
  aux_sym_xml_body_token1 = 65,
  aux_sym_xml_body_token2 = 66,
  aux_sym_xml_body_token3 = 67,
  aux_sym_json_body_token1 = 68,
  aux_sym_json_body_token2 = 69,
  aux_sym_json_body_token3 = 70,
  aux_sym_json_body_token4 = 71,
  aux_sym_json_body_token5 = 72,
  aux_sym_json_body_token6 = 73,
  anon_sym_query = 74,
  anon_sym_mutation = 75,
  anon_sym_LPAREN = 76,
  anon_sym_LT = 77,
  sym_query_key = 78,
  sym_param = 79,
  sym_number = 80,
  sym_string = 81,
  anon_sym_true = 82,
  anon_sym_false = 83,
  aux_sym__whitespace_token1 = 84,
  aux_sym__newline_token1 = 85,
  sym__line = 86,
  sym_document = 87,
  sym_host = 88,
  sym_port = 89,
  sym_path = 90,
  sym_scheme = 91,
  sym_authority = 92,
  sym_http_version = 93,
  sym_target_url = 94,
  sym_response = 95,
  sym_request = 96,
  sym_pair = 97,
  sym_query_param = 98,
  sym_fragment = 99,
  sym_host_url = 100,
  sym_header = 101,
  sym_variable = 102,
  sym_script_variable = 103,
  sym_variable_declaration = 104,
  sym_xml_body = 105,
  sym_json_body = 106,
  sym_graphql_body = 107,
  sym_external_body = 108,
  sym_form_data = 109,
  sym_boolean = 110,
  aux_sym__whitespace = 111,
  aux_sym_document_repeat1 = 112,
  aux_sym_path_repeat1 = 113,
  aux_sym_target_url_repeat1 = 114,
  aux_sym_request_repeat1 = 115,
  aux_sym_request_repeat2 = 116,
  aux_sym_script_variable_repeat1 = 117,
  aux_sym_form_data_repeat1 = 118,
  aux_sym_form_data_repeat2 = 119,
  alias_sym_name = 120,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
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
  [aux_sym_xml_body_token3] = "xml_body_token3",
  [aux_sym_json_body_token1] = "json_body_token1",
  [aux_sym_json_body_token2] = "json_body_token2",
  [aux_sym_json_body_token3] = "json_body_token3",
  [aux_sym_json_body_token4] = "json_body_token4",
  [aux_sym_json_body_token5] = "json_body_token5",
  [aux_sym_json_body_token6] = "json_body_token6",
  [anon_sym_query] = "query",
  [anon_sym_mutation] = "mutation",
  [anon_sym_LPAREN] = "(",
  [anon_sym_LT] = "<",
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
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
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
  [aux_sym_xml_body_token3] = aux_sym_xml_body_token3,
  [aux_sym_json_body_token1] = aux_sym_json_body_token1,
  [aux_sym_json_body_token2] = aux_sym_json_body_token2,
  [aux_sym_json_body_token3] = aux_sym_json_body_token3,
  [aux_sym_json_body_token4] = aux_sym_json_body_token4,
  [aux_sym_json_body_token5] = aux_sym_json_body_token5,
  [aux_sym_json_body_token6] = aux_sym_json_body_token6,
  [anon_sym_query] = anon_sym_query,
  [anon_sym_mutation] = anon_sym_mutation,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_LT] = anon_sym_LT,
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
  [aux_sym_xml_body_token3] = {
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
  [anon_sym_LT] = {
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
  [3] = {.index = 3, .length = 1},
  [4] = {.index = 4, .length = 2},
  [5] = {.index = 6, .length = 1},
  [6] = {.index = 7, .length = 1},
  [7] = {.index = 8, .length = 2},
  [8] = {.index = 10, .length = 2},
  [9] = {.index = 12, .length = 2},
  [10] = {.index = 14, .length = 2},
  [11] = {.index = 16, .length = 1},
  [12] = {.index = 4, .length = 2},
  [13] = {.index = 4, .length = 2},
  [14] = {.index = 17, .length = 2},
  [15] = {.index = 17, .length = 2},
  [16] = {.index = 19, .length = 4},
  [17] = {.index = 23, .length = 1},
  [18] = {.index = 24, .length = 4},
  [19] = {.index = 28, .length = 4},
  [20] = {.index = 32, .length = 4},
  [21] = {.index = 1, .length = 2},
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
    {field_name, 0},
    {field_value, 2},
  [6] =
    {field_identifier, 0},
  [7] =
    {field_key, 1},
  [8] =
    {field_name, 1},
    {field_value, 4},
  [10] =
    {field_key, 1},
    {field_value, 2},
  [12] =
    {field_name, 1},
    {field_value, 5},
  [14] =
    {field_key, 1},
    {field_value, 3},
  [16] =
    {field_file_path, 2},
  [17] =
    {field_name, 0},
    {field_value, 3},
  [19] =
    {field_name, 0},
    {field_name, 3, .inherited = true},
    {field_value, 2},
    {field_value, 3, .inherited = true},
  [23] =
    {field_file_path, 4},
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
  [5] = {
    [0] = sym_identifier,
  },
  [11] = {
    [2] = sym_path,
  },
  [12] = {
    [0] = alias_sym_name,
  },
  [13] = {
    [2] = aux_sym_header_token1,
  },
  [14] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
  },
  [15] = {
    [0] = alias_sym_name,
  },
  [16] = {
    [2] = aux_sym_header_token1,
  },
  [17] = {
    [4] = sym_path,
  },
  [18] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
    [4] = aux_sym_header_token1,
  },
  [20] = {
    [0] = alias_sym_name,
    [3] = aux_sym_header_token1,
    [4] = aux_sym_header_token1,
    [5] = aux_sym_header_token1,
  },
  [21] = {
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
  [6] = 5,
  [7] = 7,
  [8] = 7,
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
  [67] = 5,
  [68] = 68,
  [69] = 69,
  [70] = 43,
  [71] = 50,
  [72] = 72,
  [73] = 30,
  [74] = 74,
  [75] = 26,
  [76] = 7,
  [77] = 77,
  [78] = 78,
  [79] = 58,
  [80] = 59,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 84,
  [85] = 85,
  [86] = 86,
  [87] = 87,
  [88] = 88,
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
  [103] = 57,
  [104] = 104,
  [105] = 105,
  [106] = 106,
  [107] = 107,
  [108] = 45,
  [109] = 109,
  [110] = 110,
  [111] = 111,
  [112] = 112,
  [113] = 5,
  [114] = 114,
  [115] = 115,
  [116] = 116,
  [117] = 117,
  [118] = 118,
  [119] = 119,
  [120] = 116,
  [121] = 118,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 5,
  [130] = 123,
  [131] = 116,
  [132] = 5,
  [133] = 116,
  [134] = 124,
  [135] = 7,
  [136] = 136,
  [137] = 137,
  [138] = 138,
  [139] = 128,
  [140] = 140,
  [141] = 141,
  [142] = 125,
  [143] = 127,
  [144] = 144,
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
  [159] = 159,
  [160] = 7,
  [161] = 161,
  [162] = 7,
  [163] = 163,
  [164] = 164,
  [165] = 155,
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
  [176] = 176,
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
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 190,
  [191] = 105,
  [192] = 178,
  [193] = 193,
  [194] = 194,
  [195] = 195,
  [196] = 180,
  [197] = 197,
  [198] = 198,
  [199] = 199,
  [200] = 200,
  [201] = 201,
  [202] = 202,
  [203] = 203,
  [204] = 204,
  [205] = 205,
  [206] = 203,
  [207] = 104,
  [208] = 208,
  [209] = 209,
  [210] = 210,
  [211] = 211,
  [212] = 212,
  [213] = 198,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(656);
      ADVANCE_MAP(
        '\n', 682,
        '\r', 682,
        '"', 83,
        '#', 674,
        '&', 683,
        '(', 711,
        '-', 718,
        '/', 661,
        ':', 658,
        '<', 713,
        '=', 686,
        '?', 684,
        '@', 670,
        'H', 722,
        '[', 14,
        ']', 15,
        'c', 728,
        'f', 723,
        't', 730,
        '{', 16,
        '}', 17,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (lookahead == '0' ||
          ('6' <= lookahead && lookahead <= '9')) ADVANCE(659);
      if (('1' <= lookahead && lookahead <= '5')) ADVANCE(659);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '\n', 682,
        '\r', 682,
        '#', 674,
        '&', 683,
        '(', 711,
        '/', 661,
        '?', 684,
        '@', 670,
        '{', 645,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 682,
        '\r', 678,
        '/', 695,
        '@', 671,
        'c', 692,
        '{', 28,
        '\t', 745,
        0x0b, 745,
        ' ', 745,
      );
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 3:
      ADVANCE_MAP(
        '\n', 682,
        '\r', 679,
        '#', 674,
        '&', 683,
        '=', 687,
        '?', 685,
        '{', 645,
        '\t', 737,
        0x0b, 737,
        ' ', 737,
      );
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '\n', 682,
        '\r', 679,
        '#', 674,
        '&', 683,
        '?', 685,
        '{', 645,
        '\t', 737,
        0x0b, 737,
        ' ', 737,
      );
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(679);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(680);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(736);
      END_STATE();
    case 7:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead == '(') ADVANCE(712);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead == '-') ADVANCE(752);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead == '<') ADVANCE(753);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead == ']') ADVANCE(747);
      if (lookahead == '}') ADVANCE(748);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead == '}') ADVANCE(748);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (('\t' <= lookahead && lookahead <= 0x0b) ||
          lookahead == ' ') ADVANCE(746);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 14:
      if (lookahead == '\n') ADVANCE(708);
      if (lookahead == ']') ADVANCE(706);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(149);
      END_STATE();
    case 15:
      if (lookahead == '\n') ADVANCE(710);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(707);
      if (lookahead == '{') ADVANCE(696);
      if (lookahead == '}') ADVANCE(704);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(646);
      END_STATE();
    case 17:
      if (lookahead == '\n') ADVANCE(709);
      if (lookahead == '}') ADVANCE(698);
      END_STATE();
    case 18:
      if (lookahead == '\n') ADVANCE(702);
      if (lookahead == '>') ADVANCE(18);
      if (lookahead != 0) ADVANCE(91);
      END_STATE();
    case 19:
      if (lookahead == '\n') ADVANCE(699);
      END_STATE();
    case 20:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 'c') ADVANCE(22);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 21:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 'c') ADVANCE(23);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 22:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 'p') ADVANCE(663);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 23:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 'p') ADVANCE(667);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 24:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 's') ADVANCE(665);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 25:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 's') ADVANCE(669);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 26:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 't') ADVANCE(20);
      if (lookahead == 'w') ADVANCE(24);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 27:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == 't') ADVANCE(21);
      if (lookahead == 'w') ADVANCE(25);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 28:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '{') ADVANCE(697);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 29:
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 30:
      if (lookahead == ' ') ADVANCE(146);
      END_STATE();
    case 31:
      if (lookahead == ' ') ADVANCE(99);
      END_STATE();
    case 32:
      if (lookahead == ' ') ADVANCE(99);
      if (lookahead == 'n') ADVANCE(87);
      if (lookahead == 't') ADVANCE(34);
      END_STATE();
    case 33:
      if (lookahead == ' ') ADVANCE(110);
      END_STATE();
    case 34:
      if (lookahead == ' ') ADVANCE(95);
      END_STATE();
    case 35:
      if (lookahead == ' ') ADVANCE(123);
      END_STATE();
    case 36:
      if (lookahead == ' ') ADVANCE(105);
      END_STATE();
    case 37:
      if (lookahead == ' ') ADVANCE(148);
      if (lookahead == '/') ADVANCE(672);
      END_STATE();
    case 38:
      if (lookahead == ' ') ADVANCE(101);
      END_STATE();
    case 39:
      if (lookahead == ' ') ADVANCE(119);
      END_STATE();
    case 40:
      if (lookahead == ' ') ADVANCE(130);
      END_STATE();
    case 41:
      if (lookahead == ' ') ADVANCE(111);
      END_STATE();
    case 42:
      if (lookahead == ' ') ADVANCE(117);
      END_STATE();
    case 43:
      if (lookahead == ' ') ADVANCE(107);
      END_STATE();
    case 44:
      if (lookahead == ' ') ADVANCE(118);
      END_STATE();
    case 45:
      if (lookahead == ' ') ADVANCE(108);
      END_STATE();
    case 46:
      if (lookahead == ' ') ADVANCE(104);
      END_STATE();
    case 47:
      if (lookahead == ' ') ADVANCE(113);
      END_STATE();
    case 48:
      if (lookahead == ' ') ADVANCE(126);
      END_STATE();
    case 49:
      if (lookahead == ' ') ADVANCE(126);
      if (lookahead == 'i') ADVANCE(415);
      END_STATE();
    case 50:
      if (lookahead == ' ') ADVANCE(147);
      END_STATE();
    case 51:
      if (lookahead == ' ') ADVANCE(100);
      END_STATE();
    case 52:
      if (lookahead == ' ') ADVANCE(98);
      END_STATE();
    case 53:
      if (lookahead == ' ') ADVANCE(136);
      END_STATE();
    case 54:
      if (lookahead == ' ') ADVANCE(120);
      END_STATE();
    case 55:
      if (lookahead == ' ') ADVANCE(132);
      END_STATE();
    case 56:
      if (lookahead == ' ') ADVANCE(116);
      END_STATE();
    case 57:
      if (lookahead == ' ') ADVANCE(109);
      END_STATE();
    case 58:
      if (lookahead == ' ') ADVANCE(103);
      END_STATE();
    case 59:
      if (lookahead == ' ') ADVANCE(143);
      END_STATE();
    case 60:
      if (lookahead == ' ') ADVANCE(125);
      END_STATE();
    case 61:
      if (lookahead == ' ') ADVANCE(138);
      END_STATE();
    case 62:
      if (lookahead == ' ') ADVANCE(115);
      END_STATE();
    case 63:
      if (lookahead == ' ') ADVANCE(106);
      END_STATE();
    case 64:
      if (lookahead == ' ') ADVANCE(144);
      END_STATE();
    case 65:
      if (lookahead == ' ') ADVANCE(139);
      END_STATE();
    case 66:
      if (lookahead == ' ') ADVANCE(167);
      END_STATE();
    case 67:
      if (lookahead == ' ') ADVANCE(142);
      END_STATE();
    case 68:
      if (lookahead == ' ') ADVANCE(590);
      END_STATE();
    case 69:
      if (lookahead == ' ') ADVANCE(96);
      END_STATE();
    case 70:
      if (lookahead == ' ') ADVANCE(102);
      END_STATE();
    case 71:
      if (lookahead == ' ') ADVANCE(135);
      END_STATE();
    case 72:
      if (lookahead == ' ') ADVANCE(133);
      END_STATE();
    case 73:
      if (lookahead == ' ') ADVANCE(97);
      END_STATE();
    case 74:
      if (lookahead == ' ') ADVANCE(134);
      END_STATE();
    case 75:
      if (lookahead == ' ') ADVANCE(131);
      END_STATE();
    case 76:
      if (lookahead == ' ') ADVANCE(127);
      END_STATE();
    case 77:
      if (lookahead == ' ') ADVANCE(129);
      END_STATE();
    case 78:
      if (lookahead == ' ') ADVANCE(121);
      END_STATE();
    case 79:
      if (lookahead == ' ') ADVANCE(145);
      END_STATE();
    case 80:
      if (lookahead == ' ') ADVANCE(122);
      END_STATE();
    case 81:
      ADVANCE_MAP(
        '"', 83,
        'A', 201,
        'B', 150,
        'C', 443,
        'E', 635,
        'F', 151,
        'G', 152,
        'H', 141,
        'I', 86,
        'L', 252,
        'M', 246,
        'N', 253,
        'O', 114,
        'P', 153,
        'R', 161,
        'S', 242,
        'T', 249,
        'U', 128,
        'V', 159,
        'f', 157,
        't', 506,
        '\n', 682,
        '\r', 682,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(738);
      END_STATE();
    case 82:
      if (lookahead == '"') ADVANCE(83);
      if (lookahead == 'f') ADVANCE(723);
      if (lookahead == 't') ADVANCE(730);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(734);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 83:
      if (lookahead == '"') ADVANCE(739);
      if (lookahead != 0) ADVANCE(83);
      END_STATE();
    case 84:
      ADVANCE_MAP(
        '#', 674,
        '&', 683,
        '/', 661,
        ':', 658,
        '=', 686,
        '?', 684,
        '@', 670,
        'c', 728,
        '{', 645,
        '}', 647,
        '\n', 682,
        '\r', 682,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 85:
      if (lookahead == '%') ADVANCE(19);
      END_STATE();
    case 86:
      if (lookahead == '\'') ADVANCE(401);
      if (lookahead == 'M') ADVANCE(30);
      if (lookahead == 'n') ADVANCE(543);
      END_STATE();
    case 87:
      if (lookahead == '-') ADVANCE(94);
      END_STATE();
    case 88:
      if (lookahead == '-') ADVANCE(137);
      if (lookahead == 'p') ADVANCE(396);
      END_STATE();
    case 89:
      if (lookahead == '/') ADVANCE(675);
      END_STATE();
    case 90:
      if (lookahead == '/') ADVANCE(89);
      END_STATE();
    case 91:
      if (lookahead == '>') ADVANCE(18);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(91);
      END_STATE();
    case 92:
      if (lookahead == '>') ADVANCE(701);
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
      if (lookahead == 'A') ADVANCE(622);
      END_STATE();
    case 95:
      if (lookahead == 'A') ADVANCE(218);
      if (lookahead == 'E') ADVANCE(636);
      if (lookahead == 'F') ADVANCE(446);
      if (lookahead == 'I') ADVANCE(404);
      if (lookahead == 'M') ADVANCE(469);
      END_STATE();
    case 96:
      if (lookahead == 'A') ADVANCE(618);
      END_STATE();
    case 97:
      if (lookahead == 'A') ADVANCE(386);
      END_STATE();
    case 98:
      if (lookahead == 'A') ADVANCE(385);
      END_STATE();
    case 99:
      if (lookahead == 'C') ADVANCE(449);
      END_STATE();
    case 100:
      if (lookahead == 'C') ADVANCE(331);
      END_STATE();
    case 101:
      if (lookahead == 'D') ADVANCE(303);
      END_STATE();
    case 102:
      if (lookahead == 'D') ADVANCE(294);
      END_STATE();
    case 103:
      if (lookahead == 'E') ADVANCE(524);
      END_STATE();
    case 104:
      if (lookahead == 'E') ADVANCE(424);
      END_STATE();
    case 105:
      if (lookahead == 'E') ADVANCE(166);
      if (lookahead == 'M') ADVANCE(168);
      END_STATE();
    case 106:
      if (lookahead == 'F') ADVANCE(352);
      END_STATE();
    case 107:
      if (lookahead == 'F') ADVANCE(188);
      END_STATE();
    case 108:
      if (lookahead == 'F') ADVANCE(188);
      if (lookahead == 'R') ADVANCE(248);
      END_STATE();
    case 109:
      if (lookahead == 'F') ADVANCE(476);
      END_STATE();
    case 110:
      if (lookahead == 'G') ADVANCE(189);
      if (lookahead == 'R') ADVANCE(245);
      END_STATE();
    case 111:
      if (lookahead == 'H') ADVANCE(301);
      if (lookahead == 'T') ADVANCE(357);
      END_STATE();
    case 112:
      if (lookahead == 'I') ADVANCE(59);
      END_STATE();
    case 113:
      if (lookahead == 'I') ADVANCE(414);
      END_STATE();
    case 114:
      if (lookahead == 'K') ADVANCE(677);
      END_STATE();
    case 115:
      if (lookahead == 'L') ADVANCE(266);
      END_STATE();
    case 116:
      if (lookahead == 'L') ADVANCE(172);
      END_STATE();
    case 117:
      if (lookahead == 'L') ADVANCE(459);
      END_STATE();
    case 118:
      if (lookahead == 'M') ADVANCE(302);
      END_STATE();
    case 119:
      if (lookahead == 'N') ADVANCE(478);
      END_STATE();
    case 120:
      if (lookahead == 'N') ADVANCE(262);
      END_STATE();
    case 121:
      if (lookahead == 'N') ADVANCE(479);
      END_STATE();
    case 122:
      if (lookahead == 'N') ADVANCE(480);
      END_STATE();
    case 123:
      if (lookahead == 'O') ADVANCE(564);
      END_STATE();
    case 124:
      if (lookahead == 'P') ADVANCE(37);
      END_STATE();
    case 125:
      if (lookahead == 'P') ADVANCE(314);
      END_STATE();
    case 126:
      if (lookahead == 'P') ADVANCE(518);
      END_STATE();
    case 127:
      if (lookahead == 'P') ADVANCE(521);
      END_STATE();
    case 128:
      if (lookahead == 'R') ADVANCE(112);
      if (lookahead == 'n') ADVANCE(154);
      if (lookahead == 'p') ADVANCE(322);
      if (lookahead == 's') ADVANCE(265);
      END_STATE();
    case 129:
      if (lookahead == 'R') ADVANCE(245);
      END_STATE();
    case 130:
      if (lookahead == 'R') ADVANCE(248);
      END_STATE();
    case 131:
      if (lookahead == 'R') ADVANCE(313);
      END_STATE();
    case 132:
      if (lookahead == 'R') ADVANCE(281);
      END_STATE();
    case 133:
      if (lookahead == 'R') ADVANCE(310);
      END_STATE();
    case 134:
      if (lookahead == 'R') ADVANCE(306);
      END_STATE();
    case 135:
      if (lookahead == 'S') ADVANCE(600);
      END_STATE();
    case 136:
      if (lookahead == 'S') ADVANCE(280);
      END_STATE();
    case 137:
      if (lookahead == 'S') ADVANCE(574);
      END_STATE();
    case 138:
      if (lookahead == 'S') ADVANCE(184);
      END_STATE();
    case 139:
      if (lookahead == 'S') ADVANCE(623);
      END_STATE();
    case 140:
      if (lookahead == 'T') ADVANCE(124);
      END_STATE();
    case 141:
      if (lookahead == 'T') ADVANCE(140);
      END_STATE();
    case 142:
      if (lookahead == 'T') ADVANCE(641);
      END_STATE();
    case 143:
      if (lookahead == 'T') ADVANCE(468);
      END_STATE();
    case 144:
      if (lookahead == 'T') ADVANCE(357);
      END_STATE();
    case 145:
      if (lookahead == 'T') ADVANCE(473);
      END_STATE();
    case 146:
      if (lookahead == 'U') ADVANCE(546);
      END_STATE();
    case 147:
      if (lookahead == 'U') ADVANCE(422);
      END_STATE();
    case 148:
      if (lookahead == 'V') ADVANCE(270);
      END_STATE();
    case 149:
      if (lookahead == ']') ADVANCE(706);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(149);
      END_STATE();
    case 150:
      if (lookahead == 'a') ADVANCE(221);
      END_STATE();
    case 151:
      if (lookahead == 'a') ADVANCE(339);
      if (lookahead == 'o') ADVANCE(507);
      END_STATE();
    case 152:
      if (lookahead == 'a') ADVANCE(566);
      if (lookahead == 'o') ADVANCE(417);
      END_STATE();
    case 153:
      if (lookahead == 'a') ADVANCE(512);
      if (lookahead == 'e') ADVANCE(510);
      if (lookahead == 'r') ADVANCE(250);
      END_STATE();
    case 154:
      if (lookahead == 'a') ADVANCE(617);
      if (lookahead == 'p') ADVANCE(513);
      if (lookahead == 's') ADVANCE(611);
      END_STATE();
    case 155:
      if (lookahead == 'a') ADVANCE(197);
      END_STATE();
    case 156:
      if (lookahead == 'a') ADVANCE(637);
      END_STATE();
    case 157:
      if (lookahead == 'a') ADVANCE(379);
      END_STATE();
    case 158:
      if (lookahead == 'a') ADVANCE(628);
      END_STATE();
    case 159:
      if (lookahead == 'a') ADVANCE(509);
      END_STATE();
    case 160:
      if (lookahead == 'a') ADVANCE(232);
      END_STATE();
    case 161:
      if (lookahead == 'a') ADVANCE(413);
      if (lookahead == 'e') ADVANCE(502);
      END_STATE();
    case 162:
      if (lookahead == 'a') ADVANCE(235);
      END_STATE();
    case 163:
      if (lookahead == 'a') ADVANCE(323);
      END_STATE();
    case 164:
      if (lookahead == 'a') ADVANCE(390);
      END_STATE();
    case 165:
      if (lookahead == 'a') ADVANCE(491);
      END_STATE();
    case 166:
      if (lookahead == 'a') ADVANCE(517);
      END_STATE();
    case 167:
      if (lookahead == 'a') ADVANCE(68);
      END_STATE();
    case 168:
      if (lookahead == 'a') ADVANCE(441);
      END_STATE();
    case 169:
      if (lookahead == 'a') ADVANCE(536);
      END_STATE();
    case 170:
      if (lookahead == 'a') ADVANCE(568);
      END_STATE();
    case 171:
      if (lookahead == 'a') ADVANCE(554);
      END_STATE();
    case 172:
      if (lookahead == 'a') ADVANCE(514);
      END_STATE();
    case 173:
      if (lookahead == 'a') ADVANCE(67);
      END_STATE();
    case 174:
      if (lookahead == 'a') ADVANCE(344);
      END_STATE();
    case 175:
      if (lookahead == 'a') ADVANCE(572);
      END_STATE();
    case 176:
      if (lookahead == 'a') ADVANCE(440);
      END_STATE();
    case 177:
      if (lookahead == 'a') ADVANCE(196);
      END_STATE();
    case 178:
      if (lookahead == 'a') ADVANCE(573);
      END_STATE();
    case 179:
      if (lookahead == 'a') ADVANCE(392);
      END_STATE();
    case 180:
      if (lookahead == 'a') ADVANCE(639);
      END_STATE();
    case 181:
      if (lookahead == 'a') ADVANCE(427);
      END_STATE();
    case 182:
      if (lookahead == 'a') ADVANCE(394);
      END_STATE();
    case 183:
      if (lookahead == 'a') ADVANCE(230);
      END_STATE();
    case 184:
      if (lookahead == 'a') ADVANCE(580);
      END_STATE();
    case 185:
      if (lookahead == 'a') ADVANCE(239);
      END_STATE();
    case 186:
      if (lookahead == 'a') ADVANCE(581);
      END_STATE();
    case 187:
      if (lookahead == 'a') ADVANCE(588);
      END_STATE();
    case 188:
      if (lookahead == 'a') ADVANCE(365);
      END_STATE();
    case 189:
      if (lookahead == 'a') ADVANCE(594);
      END_STATE();
    case 190:
      if (lookahead == 'a') ADVANCE(437);
      END_STATE();
    case 191:
      if (lookahead == 'a') ADVANCE(371);
      END_STATE();
    case 192:
      if (lookahead == 'a') ADVANCE(198);
      END_STATE();
    case 193:
      if (lookahead == 'a') ADVANCE(607);
      END_STATE();
    case 194:
      if (lookahead == 'a') ADVANCE(608);
      END_STATE();
    case 195:
      if (lookahead == 'b') ADVANCE(340);
      END_STATE();
    case 196:
      if (lookahead == 'b') ADVANCE(382);
      END_STATE();
    case 197:
      if (lookahead == 'b') ADVANCE(397);
      END_STATE();
    case 198:
      if (lookahead == 'b') ADVANCE(398);
      END_STATE();
    case 199:
      if (lookahead == 'c') ADVANCE(486);
      END_STATE();
    case 200:
      if (lookahead == 'c') ADVANCE(375);
      if (lookahead == 'o') ADVANCE(490);
      END_STATE();
    case 201:
      if (lookahead == 'c') ADVANCE(204);
      if (lookahead == 'l') ADVANCE(511);
      END_STATE();
    case 202:
      if (lookahead == 'c') ADVANCE(487);
      END_STATE();
    case 203:
      if (lookahead == 'c') ADVANCE(637);
      END_STATE();
    case 204:
      if (lookahead == 'c') ADVANCE(260);
      END_STATE();
    case 205:
      if (lookahead == 'c') ADVANCE(329);
      END_STATE();
    case 206:
      if (lookahead == 'c') ADVANCE(571);
      END_STATE();
    case 207:
      if (lookahead == 'c') ADVANCE(559);
      END_STATE();
    case 208:
      if (lookahead == 'c') ADVANCE(374);
      END_STATE();
    case 209:
      if (lookahead == 'c') ADVANCE(257);
      if (lookahead == 'x') ADVANCE(638);
      END_STATE();
    case 210:
      if (lookahead == 'c') ADVANCE(475);
      END_STATE();
    case 211:
      if (lookahead == 'c') ADVANCE(292);
      END_STATE();
    case 212:
      if (lookahead == 'c') ADVANCE(269);
      END_STATE();
    case 213:
      if (lookahead == 'c') ADVANCE(572);
      END_STATE();
    case 214:
      if (lookahead == 'c') ADVANCE(267);
      END_STATE();
    case 215:
      if (lookahead == 'c') ADVANCE(451);
      END_STATE();
    case 216:
      if (lookahead == 'c') ADVANCE(296);
      END_STATE();
    case 217:
      if (lookahead == 'c') ADVANCE(603);
      END_STATE();
    case 218:
      if (lookahead == 'c') ADVANCE(214);
      END_STATE();
    case 219:
      if (lookahead == 'c') ADVANCE(193);
      END_STATE();
    case 220:
      if (lookahead == 'd') ADVANCE(677);
      END_STATE();
    case 221:
      if (lookahead == 'd') ADVANCE(33);
      END_STATE();
    case 222:
      if (lookahead == 'd') ADVANCE(354);
      END_STATE();
    case 223:
      if (lookahead == 'd') ADVANCE(228);
      END_STATE();
    case 224:
      if (lookahead == 'd') ADVANCE(355);
      END_STATE();
    case 225:
      if (lookahead == 'd') ADVANCE(60);
      END_STATE();
    case 226:
      if (lookahead == 'd') ADVANCE(251);
      END_STATE();
    case 227:
      if (lookahead == 'd') ADVANCE(556);
      END_STATE();
    case 228:
      if (lookahead == 'd') ADVANCE(273);
      END_STATE();
    case 229:
      if (lookahead == 'd') ADVANCE(44);
      END_STATE();
    case 230:
      if (lookahead == 'd') ADVANCE(282);
      END_STATE();
    case 231:
      if (lookahead == 'd') ADVANCE(285);
      END_STATE();
    case 232:
      if (lookahead == 'd') ADVANCE(640);
      END_STATE();
    case 233:
      if (lookahead == 'd') ADVANCE(372);
      END_STATE();
    case 234:
      if (lookahead == 'd') ADVANCE(70);
      END_STATE();
    case 235:
      if (lookahead == 'd') ADVANCE(279);
      END_STATE();
    case 236:
      if (lookahead == 'd') ADVANCE(358);
      END_STATE();
    case 237:
      if (lookahead == 'd') ADVANCE(77);
      END_STATE();
    case 238:
      if (lookahead == 'd') ADVANCE(364);
      END_STATE();
    case 239:
      if (lookahead == 'd') ADVANCE(79);
      END_STATE();
    case 240:
      if (lookahead == 'd') ADVANCE(78);
      END_STATE();
    case 241:
      if (lookahead == 'e') ADVANCE(677);
      END_STATE();
    case 242:
      if (lookahead == 'e') ADVANCE(258);
      if (lookahead == 'w') ADVANCE(342);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(740);
      END_STATE();
    case 244:
      if (lookahead == 'e') ADVANCE(742);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(503);
      END_STATE();
    case 246:
      if (lookahead == 'e') ADVANCE(560);
      if (lookahead == 'i') ADVANCE(542);
      if (lookahead == 'o') ADVANCE(625);
      if (lookahead == 'u') ADVANCE(380);
      END_STATE();
    case 247:
      if (lookahead == 'e') ADVANCE(630);
      END_STATE();
    case 248:
      if (lookahead == 'e') ADVANCE(501);
      END_STATE();
    case 249:
      if (lookahead == 'e') ADVANCE(402);
      if (lookahead == 'o') ADVANCE(447);
      END_STATE();
    case 250:
      if (lookahead == 'e') ADVANCE(215);
      if (lookahead == 'o') ADVANCE(209);
      END_STATE();
    case 251:
      if (lookahead == 'e') ADVANCE(220);
      END_STATE();
    case 252:
      if (lookahead == 'e') ADVANCE(411);
      if (lookahead == 'o') ADVANCE(200);
      END_STATE();
    case 253:
      if (lookahead == 'e') ADVANCE(561);
      if (lookahead == 'o') ADVANCE(32);
      END_STATE();
    case 254:
      if (lookahead == 'e') ADVANCE(206);
      END_STATE();
    case 255:
      if (lookahead == 'e') ADVANCE(175);
      END_STATE();
    case 256:
      if (lookahead == 'e') ADVANCE(405);
      END_STATE();
    case 257:
      if (lookahead == 'e') ADVANCE(544);
      END_STATE();
    case 258:
      if (lookahead == 'e') ADVANCE(35);
      if (lookahead == 'r') ADVANCE(624);
      END_STATE();
    case 259:
      if (lookahead == 'e') ADVANCE(552);
      END_STATE();
    case 260:
      if (lookahead == 'e') ADVANCE(492);
      END_STATE();
    case 261:
      if (lookahead == 'e') ADVANCE(515);
      END_STATE();
    case 262:
      if (lookahead == 'e') ADVANCE(325);
      END_STATE();
    case 263:
      if (lookahead == 'e') ADVANCE(217);
      END_STATE();
    case 264:
      if (lookahead == 'e') ADVANCE(575);
      END_STATE();
    case 265:
      if (lookahead == 'e') ADVANCE(48);
      END_STATE();
    case 266:
      if (lookahead == 'e') ADVANCE(327);
      END_STATE();
    case 267:
      if (lookahead == 'e') ADVANCE(495);
      END_STATE();
    case 268:
      if (lookahead == 'e') ADVANCE(430);
      END_STATE();
    case 269:
      if (lookahead == 'e') ADVANCE(541);
      END_STATE();
    case 270:
      if (lookahead == 'e') ADVANCE(516);
      END_STATE();
    case 271:
      if (lookahead == 'e') ADVANCE(383);
      END_STATE();
    case 272:
      if (lookahead == 'e') ADVANCE(165);
      END_STATE();
    case 273:
      if (lookahead == 'e') ADVANCE(409);
      END_STATE();
    case 274:
      if (lookahead == 'e') ADVANCE(39);
      END_STATE();
    case 275:
      if (lookahead == 'e') ADVANCE(420);
      END_STATE();
    case 276:
      if (lookahead == 'e') ADVANCE(471);
      END_STATE();
    case 277:
      if (lookahead == 'e') ADVANCE(505);
      END_STATE();
    case 278:
      if (lookahead == 'e') ADVANCE(429);
      END_STATE();
    case 279:
      if (lookahead == 'e') ADVANCE(40);
      END_STATE();
    case 280:
      if (lookahead == 'e') ADVANCE(529);
      END_STATE();
    case 281:
      if (lookahead == 'e') ADVANCE(171);
      END_STATE();
    case 282:
      if (lookahead == 'e') ADVANCE(525);
      END_STATE();
    case 283:
      if (lookahead == 'e') ADVANCE(435);
      END_STATE();
    case 284:
      if (lookahead == 'e') ADVANCE(423);
      END_STATE();
    case 285:
      if (lookahead == 'e') ADVANCE(418);
      END_STATE();
    case 286:
      if (lookahead == 'e') ADVANCE(51);
      END_STATE();
    case 287:
      if (lookahead == 'e') ADVANCE(57);
      END_STATE();
    case 288:
      if (lookahead == 'e') ADVANCE(46);
      END_STATE();
    case 289:
      if (lookahead == 'e') ADVANCE(47);
      END_STATE();
    case 290:
      if (lookahead == 'e') ADVANCE(160);
      END_STATE();
    case 291:
      if (lookahead == 'e') ADVANCE(225);
      END_STATE();
    case 292:
      if (lookahead == 'e') ADVANCE(50);
      END_STATE();
    case 293:
      if (lookahead == 'e') ADVANCE(632);
      END_STATE();
    case 294:
      if (lookahead == 'e') ADVANCE(498);
      END_STATE();
    case 295:
      if (lookahead == 'e') ADVANCE(207);
      END_STATE();
    case 296:
      if (lookahead == 'e') ADVANCE(545);
      END_STATE();
    case 297:
      if (lookahead == 'e') ADVANCE(547);
      END_STATE();
    case 298:
      if (lookahead == 'e') ADVANCE(526);
      END_STATE();
    case 299:
      if (lookahead == 'e') ADVANCE(234);
      END_STATE();
    case 300:
      if (lookahead == 'e') ADVANCE(549);
      END_STATE();
    case 301:
      if (lookahead == 'e') ADVANCE(183);
      END_STATE();
    case 302:
      if (lookahead == 'e') ADVANCE(236);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(601);
      END_STATE();
    case 304:
      if (lookahead == 'e') ADVANCE(237);
      END_STATE();
    case 305:
      if (lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 306:
      if (lookahead == 'e') ADVANCE(504);
      END_STATE();
    case 307:
      if (lookahead == 'e') ADVANCE(213);
      END_STATE();
    case 308:
      if (lookahead == 'e') ADVANCE(428);
      END_STATE();
    case 309:
      if (lookahead == 'e') ADVANCE(436);
      END_STATE();
    case 310:
      if (lookahead == 'e') ADVANCE(499);
      END_STATE();
    case 311:
      if (lookahead == 'e') ADVANCE(438);
      END_STATE();
    case 312:
      if (lookahead == 'e') ADVANCE(439);
      END_STATE();
    case 313:
      if (lookahead == 'e') ADVANCE(238);
      END_STATE();
    case 314:
      if (lookahead == 'e') ADVANCE(537);
      END_STATE();
    case 315:
      if (lookahead == 'f') ADVANCE(317);
      END_STATE();
    case 316:
      if (lookahead == 'f') ADVANCE(384);
      if (lookahead == 't') ADVANCE(341);
      END_STATE();
    case 317:
      if (lookahead == 'f') ADVANCE(343);
      END_STATE();
    case 318:
      if (lookahead == 'f') ADVANCE(349);
      END_STATE();
    case 319:
      if (lookahead == 'f') ADVANCE(482);
      END_STATE();
    case 320:
      if (lookahead == 'f') ADVANCE(359);
      END_STATE();
    case 321:
      if (lookahead == 'g') ADVANCE(677);
      END_STATE();
    case 322:
      if (lookahead == 'g') ADVANCE(532);
      END_STATE();
    case 323:
      if (lookahead == 'g') ADVANCE(241);
      END_STATE();
    case 324:
      if (lookahead == 'g') ADVANCE(562);
      END_STATE();
    case 325:
      if (lookahead == 'g') ADVANCE(483);
      END_STATE();
    case 326:
      if (lookahead == 'g') ADVANCE(274);
      END_STATE();
    case 327:
      if (lookahead == 'g') ADVANCE(182);
      END_STATE();
    case 328:
      if (lookahead == 'g') ADVANCE(76);
      END_STATE();
    case 329:
      if (lookahead == 'h') ADVANCE(49);
      END_STATE();
    case 330:
      if (lookahead == 'h') ADVANCE(477);
      END_STATE();
    case 331:
      if (lookahead == 'h') ADVANCE(484);
      END_STATE();
    case 332:
      if (lookahead == 'h') ADVANCE(40);
      END_STATE();
    case 333:
      if (lookahead == 'h') ADVANCE(277);
      END_STATE();
    case 334:
      if (lookahead == 'h') ADVANCE(283);
      END_STATE();
    case 335:
      if (lookahead == 'h') ADVANCE(453);
      END_STATE();
    case 336:
      if (lookahead == 'h') ADVANCE(458);
      END_STATE();
    case 337:
      if (lookahead == 'i') ADVANCE(88);
      END_STATE();
    case 338:
      if (lookahead == 'i') ADVANCE(644);
      END_STATE();
    case 339:
      if (lookahead == 'i') ADVANCE(399);
      END_STATE();
    case 340:
      if (lookahead == 'i') ADVANCE(223);
      END_STATE();
    case 341:
      if (lookahead == 'i') ADVANCE(433);
      END_STATE();
    case 342:
      if (lookahead == 'i') ADVANCE(565);
      END_STATE();
    case 343:
      if (lookahead == 'i') ADVANCE(208);
      END_STATE();
    case 344:
      if (lookahead == 'i') ADVANCE(388);
      END_STATE();
    case 345:
      if (lookahead == 'i') ADVANCE(190);
      END_STATE();
    case 346:
      if (lookahead == 'i') ADVANCE(219);
      END_STATE();
    case 347:
      if (lookahead == 'i') ADVANCE(164);
      END_STATE();
    case 348:
      if (lookahead == 'i') ADVANCE(551);
      END_STATE();
    case 349:
      if (lookahead == 'i') ADVANCE(251);
      END_STATE();
    case 350:
      if (lookahead == 'i') ADVANCE(416);
      END_STATE();
    case 351:
      if (lookahead == 'i') ADVANCE(563);
      END_STATE();
    case 352:
      if (lookahead == 'i') ADVANCE(271);
      END_STATE();
    case 353:
      if (lookahead == 'i') ADVANCE(211);
      END_STATE();
    case 354:
      if (lookahead == 'i') ADVANCE(523);
      END_STATE();
    case 355:
      if (lookahead == 'i') ADVANCE(318);
      END_STATE();
    case 356:
      if (lookahead == 'i') ADVANCE(207);
      END_STATE();
    case 357:
      if (lookahead == 'i') ADVANCE(406);
      END_STATE();
    case 358:
      if (lookahead == 'i') ADVANCE(173);
      END_STATE();
    case 359:
      if (lookahead == 'i') ADVANCE(177);
      END_STATE();
    case 360:
      if (lookahead == 'i') ADVANCE(627);
      END_STATE();
    case 361:
      if (lookahead == 'i') ADVANCE(519);
      END_STATE();
    case 362:
      if (lookahead == 'i') ADVANCE(460);
      END_STATE();
    case 363:
      if (lookahead == 'i') ADVANCE(212);
      END_STATE();
    case 364:
      if (lookahead == 'i') ADVANCE(531);
      END_STATE();
    case 365:
      if (lookahead == 'i') ADVANCE(389);
      END_STATE();
    case 366:
      if (lookahead == 'i') ADVANCE(461);
      END_STATE();
    case 367:
      if (lookahead == 'i') ADVANCE(472);
      END_STATE();
    case 368:
      if (lookahead == 'i') ADVANCE(464);
      END_STATE();
    case 369:
      if (lookahead == 'i') ADVANCE(454);
      END_STATE();
    case 370:
      if (lookahead == 'i') ADVANCE(187);
      END_STATE();
    case 371:
      if (lookahead == 'i') ADVANCE(395);
      END_STATE();
    case 372:
      if (lookahead == 'i') ADVANCE(605);
      END_STATE();
    case 373:
      if (lookahead == 'i') ADVANCE(604);
      END_STATE();
    case 374:
      if (lookahead == 'i') ADVANCE(312);
      END_STATE();
    case 375:
      if (lookahead == 'k') ADVANCE(251);
      END_STATE();
    case 376:
      if (lookahead == 'k') ADVANCE(69);
      END_STATE();
    case 377:
      if (lookahead == 'l') ADVANCE(93);
      END_STATE();
    case 378:
      if (lookahead == 'l') ADVANCE(637);
      END_STATE();
    case 379:
      if (lookahead == 'l') ADVANCE(548);
      END_STATE();
    case 380:
      if (lookahead == 'l') ADVANCE(567);
      END_STATE();
    case 381:
      if (lookahead == 'l') ADVANCE(481);
      if (lookahead == 'm') ADVANCE(268);
      END_STATE();
    case 382:
      if (lookahead == 'l') ADVANCE(241);
      END_STATE();
    case 383:
      if (lookahead == 'l') ADVANCE(227);
      END_STATE();
    case 384:
      if (lookahead == 'l') ADVANCE(356);
      END_STATE();
    case 385:
      if (lookahead == 'l') ADVANCE(553);
      END_STATE();
    case 386:
      if (lookahead == 'l') ADVANCE(391);
      END_STATE();
    case 387:
      if (lookahead == 'l') ADVANCE(541);
      END_STATE();
    case 388:
      if (lookahead == 'l') ADVANCE(155);
      END_STATE();
    case 389:
      if (lookahead == 'l') ADVANCE(251);
      END_STATE();
    case 390:
      if (lookahead == 'l') ADVANCE(31);
      END_STATE();
    case 391:
      if (lookahead == 'l') ADVANCE(444);
      END_STATE();
    case 392:
      if (lookahead == 'l') ADVANCE(53);
      END_STATE();
    case 393:
      if (lookahead == 'l') ADVANCE(256);
      END_STATE();
    case 394:
      if (lookahead == 'l') ADVANCE(55);
      END_STATE();
    case 395:
      if (lookahead == 'l') ADVANCE(177);
      END_STATE();
    case 396:
      if (lookahead == 'l') ADVANCE(286);
      END_STATE();
    case 397:
      if (lookahead == 'l') ADVANCE(287);
      END_STATE();
    case 398:
      if (lookahead == 'l') ADVANCE(288);
      END_STATE();
    case 399:
      if (lookahead == 'l') ADVANCE(299);
      END_STATE();
    case 400:
      if (lookahead == 'm') ADVANCE(377);
      END_STATE();
    case 401:
      if (lookahead == 'm') ADVANCE(66);
      END_STATE();
    case 402:
      if (lookahead == 'm') ADVANCE(493);
      END_STATE();
    case 403:
      if (lookahead == 'm') ADVANCE(176);
      END_STATE();
    case 404:
      if (lookahead == 'm') ADVANCE(494);
      END_STATE();
    case 405:
      if (lookahead == 'm') ADVANCE(308);
      END_STATE();
    case 406:
      if (lookahead == 'm') ADVANCE(276);
      END_STATE();
    case 407:
      if (lookahead == 'm') ADVANCE(181);
      END_STATE();
    case 408:
      if (lookahead == 'm') ADVANCE(194);
      END_STATE();
    case 409:
      if (lookahead == 'n') ADVANCE(677);
      END_STATE();
    case 410:
      if (lookahead == 'n') ADVANCE(316);
      END_STATE();
    case 411:
      if (lookahead == 'n') ADVANCE(324);
      END_STATE();
    case 412:
      if (lookahead == 'n') ADVANCE(220);
      END_STATE();
    case 413:
      if (lookahead == 'n') ADVANCE(326);
      END_STATE();
    case 414:
      if (lookahead == 'n') ADVANCE(319);
      END_STATE();
    case 415:
      if (lookahead == 'n') ADVANCE(328);
      END_STATE();
    case 416:
      if (lookahead == 'n') ADVANCE(321);
      END_STATE();
    case 417:
      if (lookahead == 'n') ADVANCE(241);
      END_STATE();
    case 418:
      if (lookahead == 'n') ADVANCE(203);
      END_STATE();
    case 419:
      if (lookahead == 'n') ADVANCE(541);
      END_STATE();
    case 420:
      if (lookahead == 'n') ADVANCE(559);
      END_STATE();
    case 421:
      if (lookahead == 'n') ADVANCE(40);
      END_STATE();
    case 422:
      if (lookahead == 'n') ADVANCE(158);
      END_STATE();
    case 423:
      if (lookahead == 'n') ADVANCE(569);
      END_STATE();
    case 424:
      if (lookahead == 'n') ADVANCE(597);
      END_STATE();
    case 425:
      if (lookahead == 'n') ADVANCE(43);
      END_STATE();
    case 426:
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 427:
      if (lookahead == 'n') ADVANCE(284);
      END_STATE();
    case 428:
      if (lookahead == 'n') ADVANCE(572);
      END_STATE();
    case 429:
      if (lookahead == 'n') ADVANCE(226);
      END_STATE();
    case 430:
      if (lookahead == 'n') ADVANCE(576);
      END_STATE();
    case 431:
      if (lookahead == 'n') ADVANCE(179);
      END_STATE();
    case 432:
      if (lookahead == 'n') ADVANCE(584);
      END_STATE();
    case 433:
      if (lookahead == 'n') ADVANCE(612);
      END_STATE();
    case 434:
      if (lookahead == 'n') ADVANCE(233);
      END_STATE();
    case 435:
      if (lookahead == 'n') ADVANCE(577);
      END_STATE();
    case 436:
      if (lookahead == 'n') ADVANCE(231);
      END_STATE();
    case 437:
      if (lookahead == 'n') ADVANCE(582);
      END_STATE();
    case 438:
      if (lookahead == 'n') ADVANCE(598);
      END_STATE();
    case 439:
      if (lookahead == 'n') ADVANCE(586);
      END_STATE();
    case 440:
      if (lookahead == 'n') ADVANCE(311);
      END_STATE();
    case 441:
      if (lookahead == 'n') ADVANCE(642);
      END_STATE();
    case 442:
      if (lookahead == 'n') ADVANCE(80);
      END_STATE();
    case 443:
      if (lookahead == 'o') ADVANCE(410);
      if (lookahead == 'r') ADVANCE(255);
      END_STATE();
    case 444:
      if (lookahead == 'o') ADVANCE(631);
      END_STATE();
    case 445:
      if (lookahead == 'o') ADVANCE(634);
      END_STATE();
    case 446:
      if (lookahead == 'o') ADVANCE(610);
      END_STATE();
    case 447:
      if (lookahead == 'o') ADVANCE(36);
      END_STATE();
    case 448:
      if (lookahead == 'o') ADVANCE(508);
      END_STATE();
    case 449:
      if (lookahead == 'o') ADVANCE(432);
      END_STATE();
    case 450:
      if (lookahead == 'o') ADVANCE(533);
      END_STATE();
    case 451:
      if (lookahead == 'o') ADVANCE(434);
      END_STATE();
    case 452:
      if (lookahead == 'o') ADVANCE(559);
      END_STATE();
    case 453:
      if (lookahead == 'o') ADVANCE(520);
      END_STATE();
    case 454:
      if (lookahead == 'o') ADVANCE(409);
      END_STATE();
    case 455:
      if (lookahead == 'o') ADVANCE(538);
      END_STATE();
    case 456:
      if (lookahead == 'o') ADVANCE(579);
      END_STATE();
    case 457:
      if (lookahead == 'o') ADVANCE(505);
      END_STATE();
    case 458:
      if (lookahead == 'o') ADVANCE(534);
      END_STATE();
    case 459:
      if (lookahead == 'o') ADVANCE(416);
      END_STATE();
    case 460:
      if (lookahead == 'o') ADVANCE(425);
      END_STATE();
    case 461:
      if (lookahead == 'o') ADVANCE(442);
      END_STATE();
    case 462:
      if (lookahead == 'o') ADVANCE(42);
      END_STATE();
    case 463:
      if (lookahead == 'o') ADVANCE(522);
      END_STATE();
    case 464:
      if (lookahead == 'o') ADVANCE(421);
      END_STATE();
    case 465:
      if (lookahead == 'o') ADVANCE(56);
      END_STATE();
    case 466:
      if (lookahead == 'o') ADVANCE(419);
      END_STATE();
    case 467:
      if (lookahead == 'o') ADVANCE(54);
      END_STATE();
    case 468:
      if (lookahead == 'o') ADVANCE(462);
      END_STATE();
    case 469:
      if (lookahead == 'o') ADVANCE(224);
      END_STATE();
    case 470:
      if (lookahead == 'o') ADVANCE(210);
      END_STATE();
    case 471:
      if (lookahead == 'o') ADVANCE(615);
      END_STATE();
    case 472:
      if (lookahead == 'o') ADVANCE(426);
      END_STATE();
    case 473:
      if (lookahead == 'o') ADVANCE(465);
      END_STATE();
    case 474:
      if (lookahead == 'o') ADVANCE(216);
      END_STATE();
    case 475:
      if (lookahead == 'o') ADVANCE(387);
      END_STATE();
    case 476:
      if (lookahead == 'o') ADVANCE(527);
      END_STATE();
    case 477:
      if (lookahead == 'o') ADVANCE(240);
      END_STATE();
    case 478:
      if (lookahead == 'o') ADVANCE(583);
      END_STATE();
    case 479:
      if (lookahead == 'o') ADVANCE(596);
      END_STATE();
    case 480:
      if (lookahead == 'o') ADVANCE(587);
      END_STATE();
    case 481:
      if (lookahead == 'o') ADVANCE(185);
      END_STATE();
    case 482:
      if (lookahead == 'o') ADVANCE(530);
      END_STATE();
    case 483:
      if (lookahead == 'o') ADVANCE(599);
      END_STATE();
    case 484:
      if (lookahead == 'o') ADVANCE(363);
      END_STATE();
    case 485:
      if (lookahead == 'o') ADVANCE(528);
      END_STATE();
    case 486:
      if (lookahead == 'p') ADVANCE(662);
      END_STATE();
    case 487:
      if (lookahead == 'p') ADVANCE(666);
      END_STATE();
    case 488:
      if (lookahead == 'p') ADVANCE(254);
      END_STATE();
    case 489:
      if (lookahead == 'p') ADVANCE(241);
      END_STATE();
    case 490:
      if (lookahead == 'p') ADVANCE(38);
      END_STATE();
    case 491:
      if (lookahead == 'p') ADVANCE(452);
      END_STATE();
    case 492:
      if (lookahead == 'p') ADVANCE(572);
      END_STATE();
    case 493:
      if (lookahead == 'p') ADVANCE(450);
      END_STATE();
    case 494:
      if (lookahead == 'p') ADVANCE(393);
      END_STATE();
    case 495:
      if (lookahead == 'p') ADVANCE(595);
      END_STATE();
    case 496:
      if (lookahead == 'p') ADVANCE(455);
      END_STATE();
    case 497:
      if (lookahead == 'p') ADVANCE(496);
      END_STATE();
    case 498:
      if (lookahead == 'p') ADVANCE(309);
      END_STATE();
    case 499:
      if (lookahead == 'p') ADVANCE(485);
      END_STATE();
    case 500:
      if (lookahead == 'p') ADVANCE(499);
      END_STATE();
    case 501:
      if (lookahead == 'q') ADVANCE(621);
      END_STATE();
    case 502:
      if (lookahead == 'q') ADVANCE(616);
      if (lookahead == 's') ADVANCE(264);
      END_STATE();
    case 503:
      if (lookahead == 'q') ADVANCE(619);
      END_STATE();
    case 504:
      if (lookahead == 'q') ADVANCE(620);
      END_STATE();
    case 505:
      if (lookahead == 'r') ADVANCE(677);
      END_STATE();
    case 506:
      if (lookahead == 'r') ADVANCE(614);
      END_STATE();
    case 507:
      if (lookahead == 'r') ADVANCE(195);
      if (lookahead == 'u') ADVANCE(412);
      END_STATE();
    case 508:
      if (lookahead == 'r') ADVANCE(376);
      END_STATE();
    case 509:
      if (lookahead == 'r') ADVANCE(345);
      END_STATE();
    case 510:
      if (lookahead == 'r') ADVANCE(403);
      END_STATE();
    case 511:
      if (lookahead == 'r') ADVANCE(290);
      END_STATE();
    case 512:
      if (lookahead == 'r') ADVANCE(592);
      if (lookahead == 'y') ADVANCE(381);
      END_STATE();
    case 513:
      if (lookahead == 'r') ADVANCE(474);
      END_STATE();
    case 514:
      if (lookahead == 'r') ADVANCE(323);
      END_STATE();
    case 515:
      if (lookahead == 'r') ADVANCE(431);
      END_STATE();
    case 516:
      if (lookahead == 'r') ADVANCE(555);
      END_STATE();
    case 517:
      if (lookahead == 'r') ADVANCE(378);
      END_STATE();
    case 518:
      if (lookahead == 'r') ADVANCE(445);
      END_STATE();
    case 519:
      if (lookahead == 'r') ADVANCE(251);
      END_STATE();
    case 520:
      if (lookahead == 'r') ADVANCE(338);
      END_STATE();
    case 521:
      if (lookahead == 'r') ADVANCE(456);
      END_STATE();
    case 522:
      if (lookahead == 'r') ADVANCE(163);
      END_STATE();
    case 523:
      if (lookahead == 'r') ADVANCE(263);
      END_STATE();
    case 524:
      if (lookahead == 'r') ADVANCE(535);
      END_STATE();
    case 525:
      if (lookahead == 'r') ADVANCE(63);
      END_STATE();
    case 526:
      if (lookahead == 'r') ADVANCE(58);
      END_STATE();
    case 527:
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 528:
      if (lookahead == 'r') ADVANCE(572);
      END_STATE();
    case 529:
      if (lookahead == 'r') ADVANCE(626);
      END_STATE();
    case 530:
      if (lookahead == 'r') ADVANCE(408);
      END_STATE();
    case 531:
      if (lookahead == 'r') ADVANCE(295);
      END_STATE();
    case 532:
      if (lookahead == 'r') ADVANCE(162);
      END_STATE();
    case 533:
      if (lookahead == 'r') ADVANCE(169);
      END_STATE();
    case 534:
      if (lookahead == 'r') ADVANCE(373);
      END_STATE();
    case 535:
      if (lookahead == 'r') ADVANCE(457);
      END_STATE();
    case 536:
      if (lookahead == 'r') ADVANCE(643);
      END_STATE();
    case 537:
      if (lookahead == 'r') ADVANCE(407);
      END_STATE();
    case 538:
      if (lookahead == 'r') ADVANCE(606);
      END_STATE();
    case 539:
      if (lookahead == 's') ADVANCE(664);
      END_STATE();
    case 540:
      if (lookahead == 's') ADVANCE(668);
      END_STATE();
    case 541:
      if (lookahead == 's') ADVANCE(677);
      END_STATE();
    case 542:
      if (lookahead == 's') ADVANCE(222);
      END_STATE();
    case 543:
      if (lookahead == 's') ADVANCE(609);
      if (lookahead == 't') ADVANCE(261);
      END_STATE();
    case 544:
      if (lookahead == 's') ADVANCE(550);
      END_STATE();
    case 545:
      if (lookahead == 's') ADVANCE(557);
      END_STATE();
    case 546:
      if (lookahead == 's') ADVANCE(251);
      END_STATE();
    case 547:
      if (lookahead == 's') ADVANCE(559);
      END_STATE();
    case 548:
      if (lookahead == 's') ADVANCE(244);
      END_STATE();
    case 549:
      if (lookahead == 's') ADVANCE(570);
      END_STATE();
    case 550:
      if (lookahead == 's') ADVANCE(350);
      END_STATE();
    case 551:
      if (lookahead == 's') ADVANCE(320);
      END_STATE();
    case 552:
      if (lookahead == 's') ADVANCE(578);
      END_STATE();
    case 553:
      if (lookahead == 's') ADVANCE(467);
      END_STATE();
    case 554:
      if (lookahead == 's') ADVANCE(466);
      END_STATE();
    case 555:
      if (lookahead == 's') ADVANCE(366);
      END_STATE();
    case 556:
      if (lookahead == 's') ADVANCE(79);
      END_STATE();
    case 557:
      if (lookahead == 's') ADVANCE(192);
      END_STATE();
    case 558:
      if (lookahead == 't') ADVANCE(199);
      if (lookahead == 'w') ADVANCE(539);
      END_STATE();
    case 559:
      if (lookahead == 't') ADVANCE(677);
      END_STATE();
    case 560:
      if (lookahead == 't') ADVANCE(330);
      END_STATE();
    case 561:
      if (lookahead == 't') ADVANCE(629);
      END_STATE();
    case 562:
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 563:
      if (lookahead == 't') ADVANCE(637);
      END_STATE();
    case 564:
      if (lookahead == 't') ADVANCE(333);
      END_STATE();
    case 565:
      if (lookahead == 't') ADVANCE(205);
      END_STATE();
    case 566:
      if (lookahead == 't') ADVANCE(247);
      END_STATE();
    case 567:
      if (lookahead == 't') ADVANCE(337);
      END_STATE();
    case 568:
      if (lookahead == 't') ADVANCE(613);
      END_STATE();
    case 569:
      if (lookahead == 't') ADVANCE(378);
      END_STATE();
    case 570:
      if (lookahead == 't') ADVANCE(541);
      END_STATE();
    case 571:
      if (lookahead == 't') ADVANCE(178);
      END_STATE();
    case 572:
      if (lookahead == 't') ADVANCE(251);
      END_STATE();
    case 573:
      if (lookahead == 't') ADVANCE(362);
      END_STATE();
    case 574:
      if (lookahead == 't') ADVANCE(170);
      END_STATE();
    case 575:
      if (lookahead == 't') ADVANCE(31);
      END_STATE();
    case 576:
      if (lookahead == 't') ADVANCE(40);
      END_STATE();
    case 577:
      if (lookahead == 't') ADVANCE(346);
      END_STATE();
    case 578:
      if (lookahead == 't') ADVANCE(41);
      END_STATE();
    case 579:
      if (lookahead == 't') ADVANCE(470);
      END_STATE();
    case 580:
      if (lookahead == 't') ADVANCE(348);
      END_STATE();
    case 581:
      if (lookahead == 't') ADVANCE(360);
      END_STATE();
    case 582:
      if (lookahead == 't') ADVANCE(52);
      END_STATE();
    case 583:
      if (lookahead == 't') ADVANCE(61);
      END_STATE();
    case 584:
      if (lookahead == 't') ADVANCE(275);
      END_STATE();
    case 585:
      if (lookahead == 't') ADVANCE(278);
      END_STATE();
    case 586:
      if (lookahead == 't') ADVANCE(71);
      END_STATE();
    case 587:
      if (lookahead == 't') ADVANCE(65);
      END_STATE();
    case 588:
      if (lookahead == 't') ADVANCE(269);
      END_STATE();
    case 589:
      if (lookahead == 't') ADVANCE(202);
      if (lookahead == 'w') ADVANCE(540);
      END_STATE();
    case 590:
      if (lookahead == 't') ADVANCE(272);
      END_STATE();
    case 591:
      if (lookahead == 't') ADVANCE(335);
      END_STATE();
    case 592:
      if (lookahead == 't') ADVANCE(347);
      END_STATE();
    case 593:
      if (lookahead == 't') ADVANCE(334);
      END_STATE();
    case 594:
      if (lookahead == 't') ADVANCE(293);
      END_STATE();
    case 595:
      if (lookahead == 't') ADVANCE(177);
      END_STATE();
    case 596:
      if (lookahead == 't') ADVANCE(73);
      END_STATE();
    case 597:
      if (lookahead == 't') ADVANCE(351);
      END_STATE();
    case 598:
      if (lookahead == 't') ADVANCE(75);
      END_STATE();
    case 599:
      if (lookahead == 't') ADVANCE(370);
      END_STATE();
    case 600:
      if (lookahead == 't') ADVANCE(463);
      END_STATE();
    case 601:
      if (lookahead == 't') ADVANCE(307);
      END_STATE();
    case 602:
      if (lookahead == 't') ADVANCE(336);
      END_STATE();
    case 603:
      if (lookahead == 't') ADVANCE(304);
      END_STATE();
    case 604:
      if (lookahead == 't') ADVANCE(186);
      END_STATE();
    case 605:
      if (lookahead == 't') ADVANCE(367);
      END_STATE();
    case 606:
      if (lookahead == 't') ADVANCE(305);
      END_STATE();
    case 607:
      if (lookahead == 't') ADVANCE(368);
      END_STATE();
    case 608:
      if (lookahead == 't') ADVANCE(369);
      END_STATE();
    case 609:
      if (lookahead == 'u') ADVANCE(315);
      END_STATE();
    case 610:
      if (lookahead == 'u') ADVANCE(412);
      END_STATE();
    case 611:
      if (lookahead == 'u') ADVANCE(497);
      END_STATE();
    case 612:
      if (lookahead == 'u') ADVANCE(241);
      END_STATE();
    case 613:
      if (lookahead == 'u') ADVANCE(541);
      END_STATE();
    case 614:
      if (lookahead == 'u') ADVANCE(243);
      END_STATE();
    case 615:
      if (lookahead == 'u') ADVANCE(559);
      END_STATE();
    case 616:
      if (lookahead == 'u') ADVANCE(259);
      END_STATE();
    case 617:
      if (lookahead == 'u') ADVANCE(591);
      if (lookahead == 'v') ADVANCE(174);
      END_STATE();
    case 618:
      if (lookahead == 'u') ADVANCE(593);
      END_STATE();
    case 619:
      if (lookahead == 'u') ADVANCE(297);
      END_STATE();
    case 620:
      if (lookahead == 'u') ADVANCE(300);
      END_STATE();
    case 621:
      if (lookahead == 'u') ADVANCE(361);
      END_STATE();
    case 622:
      if (lookahead == 'u') ADVANCE(602);
      END_STATE();
    case 623:
      if (lookahead == 'u') ADVANCE(500);
      END_STATE();
    case 624:
      if (lookahead == 'v') ADVANCE(353);
      END_STATE();
    case 625:
      if (lookahead == 'v') ADVANCE(291);
      END_STATE();
    case 626:
      if (lookahead == 'v') ADVANCE(298);
      END_STATE();
    case 627:
      if (lookahead == 'v') ADVANCE(289);
      END_STATE();
    case 628:
      if (lookahead == 'v') ADVANCE(191);
      END_STATE();
    case 629:
      if (lookahead == 'w') ADVANCE(448);
      END_STATE();
    case 630:
      if (lookahead == 'w') ADVANCE(180);
      END_STATE();
    case 631:
      if (lookahead == 'w') ADVANCE(251);
      END_STATE();
    case 632:
      if (lookahead == 'w') ADVANCE(156);
      END_STATE();
    case 633:
      if (lookahead == 'x') ADVANCE(400);
      END_STATE();
    case 634:
      if (lookahead == 'x') ADVANCE(637);
      END_STATE();
    case 635:
      if (lookahead == 'x') ADVANCE(488);
      END_STATE();
    case 636:
      if (lookahead == 'x') ADVANCE(585);
      END_STATE();
    case 637:
      if (lookahead == 'y') ADVANCE(677);
      END_STATE();
    case 638:
      if (lookahead == 'y') ADVANCE(69);
      END_STATE();
    case 639:
      if (lookahead == 'y') ADVANCE(64);
      END_STATE();
    case 640:
      if (lookahead == 'y') ADVANCE(72);
      END_STATE();
    case 641:
      if (lookahead == 'y') ADVANCE(489);
      END_STATE();
    case 642:
      if (lookahead == 'y') ADVANCE(74);
      END_STATE();
    case 643:
      if (lookahead == 'y') ADVANCE(75);
      END_STATE();
    case 644:
      if (lookahead == 'z') ADVANCE(251);
      END_STATE();
    case 645:
      if (lookahead == '{') ADVANCE(696);
      END_STATE();
    case 646:
      if (lookahead == '}') ADVANCE(704);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(646);
      END_STATE();
    case 647:
      if (lookahead == '}') ADVANCE(698);
      END_STATE();
    case 648:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      if (('\t' <= lookahead && lookahead <= 0x0b) ||
          lookahead == ' ') ADVANCE(744);
      if (('1' <= lookahead && lookahead <= '5')) ADVANCE(653);
      END_STATE();
    case 649:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(659);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 650:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(660);
      END_STATE();
    case 651:
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(673);
      END_STATE();
    case 652:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(676);
      END_STATE();
    case 653:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(652);
      END_STATE();
    case 654:
      if (eof) ADVANCE(656);
      ADVANCE_MAP(
        '\n', 682,
        '\r', 682,
        '#', 657,
        '&', 683,
        '-', 718,
        ':', 658,
        '<', 714,
        '=', 686,
        '@', 670,
        '[', 14,
        '{', 16,
        '}', 647,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 655:
      if (eof) ADVANCE(656);
      ADVANCE_MAP(
        '#', 657,
        '-', 718,
        ':', 90,
        '<', 714,
        '@', 670,
        'H', 722,
        '[', 14,
        '{', 16,
        '\n', 682,
        '\r', 682,
        '\t', 744,
        0x0b, 744,
        ' ', 744,
      );
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 656:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 657:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(657);
      END_STATE();
    case 658:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 659:
      ACCEPT_TOKEN(aux_sym_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(659);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 660:
      ACCEPT_TOKEN(aux_sym_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(660);
      END_STATE();
    case 661:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 662:
      ACCEPT_TOKEN(anon_sym_coap_PLUStcp);
      END_STATE();
    case 663:
      ACCEPT_TOKEN(anon_sym_coap_PLUStcp);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 664:
      ACCEPT_TOKEN(anon_sym_coap_PLUSws);
      END_STATE();
    case 665:
      ACCEPT_TOKEN(anon_sym_coap_PLUSws);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 666:
      ACCEPT_TOKEN(anon_sym_coaps_PLUStcp);
      END_STATE();
    case 667:
      ACCEPT_TOKEN(anon_sym_coaps_PLUStcp);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 668:
      ACCEPT_TOKEN(anon_sym_coaps_PLUSws);
      END_STATE();
    case 669:
      ACCEPT_TOKEN(anon_sym_coaps_PLUSws);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 670:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 671:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 672:
      ACCEPT_TOKEN(anon_sym_HTTP_SLASH);
      END_STATE();
    case 673:
      ACCEPT_TOKEN(aux_sym_http_version_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9')) ADVANCE(673);
      END_STATE();
    case 674:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 675:
      ACCEPT_TOKEN(anon_sym_COLON_SLASH_SLASH);
      END_STATE();
    case 676:
      ACCEPT_TOKEN(sym_status_code);
      END_STATE();
    case 677:
      ACCEPT_TOKEN(sym_status_text);
      END_STATE();
    case 678:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(678);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 679:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(679);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 680:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(680);
      if (lookahead != 0 &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(736);
      END_STATE();
    case 681:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n') ADVANCE(682);
      if (lookahead == '\r') ADVANCE(681);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 682:
      ACCEPT_TOKEN(aux_sym_request_token1);
      if (lookahead == '\n' ||
          lookahead == '\r') ADVANCE(682);
      END_STATE();
    case 683:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 684:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 685:
      ACCEPT_TOKEN(anon_sym_QMARK);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 686:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 687:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 688:
      ACCEPT_TOKEN(aux_sym_header_token1);
      END_STATE();
    case 689:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '+') ADVANCE(26);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == 's') ADVANCE(690);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 690:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '+') ADVANCE(27);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 691:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == 'a') ADVANCE(693);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 692:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == 'o') ADVANCE(691);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 693:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == 'p') ADVANCE(689);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 694:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '/') ADVANCE(695);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(694);
      if (lookahead == '$' ||
          lookahead == '.' ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 695:
      ACCEPT_TOKEN(aux_sym_header_token2);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '-' ||
          ('/' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(695);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 696:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      END_STATE();
    case 697:
      ACCEPT_TOKEN(anon_sym_LBRACE_LBRACE);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 698:
      ACCEPT_TOKEN(anon_sym_RBRACE_RBRACE);
      END_STATE();
    case 699:
      ACCEPT_TOKEN(aux_sym_script_variable_token1);
      END_STATE();
    case 700:
      ACCEPT_TOKEN(aux_sym_script_variable_token2);
      END_STATE();
    case 701:
      ACCEPT_TOKEN(aux_sym_xml_body_token1);
      if (lookahead == '?') ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(93);
      END_STATE();
    case 702:
      ACCEPT_TOKEN(aux_sym_xml_body_token2);
      END_STATE();
    case 703:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      END_STATE();
    case 704:
      ACCEPT_TOKEN(aux_sym_json_body_token1);
      if (lookahead == '\n') ADVANCE(703);
      END_STATE();
    case 705:
      ACCEPT_TOKEN(aux_sym_json_body_token2);
      END_STATE();
    case 706:
      ACCEPT_TOKEN(aux_sym_json_body_token2);
      if (lookahead == '\n') ADVANCE(705);
      END_STATE();
    case 707:
      ACCEPT_TOKEN(aux_sym_json_body_token3);
      END_STATE();
    case 708:
      ACCEPT_TOKEN(aux_sym_json_body_token4);
      END_STATE();
    case 709:
      ACCEPT_TOKEN(aux_sym_json_body_token5);
      END_STATE();
    case 710:
      ACCEPT_TOKEN(aux_sym_json_body_token6);
      END_STATE();
    case 711:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 712:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 713:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '/') ADVANCE(91);
      if (lookahead == '?') ADVANCE(633);
      END_STATE();
    case 714:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '?') ADVANCE(633);
      END_STATE();
    case 715:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(715);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 716:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '+') ADVANCE(558);
      if (lookahead == 's') ADVANCE(717);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 717:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '+') ADVANCE(589);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 718:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '-') ADVANCE(733);
      if (lookahead == '$' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 719:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '/') ADVANCE(672);
      if (lookahead == '$' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 720:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'P') ADVANCE(719);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 721:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'T') ADVANCE(720);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 722:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'T') ADVANCE(721);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 723:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(727);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 724:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(729);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 725:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(741);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 726:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(743);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 727:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(731);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 728:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(724);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 729:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(716);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 730:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(732);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 731:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 's') ADVANCE(726);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 732:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(725);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 733:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '{') ADVANCE(85);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 734:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(734);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 735:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 736:
      ACCEPT_TOKEN(sym_query_key);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '=') ADVANCE(736);
      END_STATE();
    case 737:
      ACCEPT_TOKEN(sym_param);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '#' &&
          lookahead != '&' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(737);
      END_STATE();
    case 738:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(738);
      END_STATE();
    case 739:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 740:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 741:
      ACCEPT_TOKEN(anon_sym_true);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 742:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 743:
      ACCEPT_TOKEN(anon_sym_false);
      if (lookahead == '$' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z') ||
          (0xa1 <= lookahead && lookahead <= 0xffff)) ADVANCE(735);
      END_STATE();
    case 744:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      END_STATE();
    case 745:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      if (lookahead == '\n') ADVANCE(688);
      if (lookahead != 0) ADVANCE(29);
      END_STATE();
    case 746:
      ACCEPT_TOKEN(aux_sym__whitespace_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 747:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(710);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 748:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(709);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 749:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(702);
      if (lookahead == '>') ADVANCE(749);
      if (lookahead != 0) ADVANCE(754);
      END_STATE();
    case 750:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '\n') ADVANCE(700);
      if (lookahead != 0) ADVANCE(756);
      END_STATE();
    case 751:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '%') ADVANCE(755);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 752:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '-') ADVANCE(751);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 753:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '/') ADVANCE(754);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 754:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '>') ADVANCE(749);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(754);
      END_STATE();
    case 755:
      ACCEPT_TOKEN(sym__line);
      if (lookahead == '}') ADVANCE(750);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
      END_STATE();
    case 756:
      ACCEPT_TOKEN(sym__line);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(756);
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
      END_STATE();
    case 63:
      if (lookahead == 'e') ADVANCE(107);
      END_STATE();
    case 64:
      if (lookahead == 'l') ADVANCE(108);
      END_STATE();
    case 65:
      if (lookahead == 'c') ADVANCE(109);
      if (lookahead == 's') ADVANCE(110);
      END_STATE();
    case 66:
      if (lookahead == 's') ADVANCE(111);
      END_STATE();
    case 67:
      if (lookahead == 'g') ADVANCE(112);
      END_STATE();
    case 68:
      if (lookahead == 'l') ADVANCE(113);
      END_STATE();
    case 69:
      if (lookahead == 'n') ADVANCE(114);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_ws);
      if (lookahead == 's') ADVANCE(115);
      END_STATE();
    case 71:
      if (lookahead == 'N') ADVANCE(116);
      END_STATE();
    case 72:
      if (lookahead == 'E') ADVANCE(117);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_method);
      END_STATE();
    case 74:
      if (lookahead == 'P') ADVANCE(118);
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
      if (lookahead == 'I') ADVANCE(119);
      END_STATE();
    case 79:
      if (lookahead == 'C') ADVANCE(120);
      END_STATE();
    case 80:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 81:
      if (lookahead == 'C') ADVANCE(121);
      END_STATE();
    case 82:
      if (lookahead == 'S') ADVANCE(122);
      END_STATE();
    case 83:
      if (lookahead == 'u') ADVANCE(123);
      END_STATE();
    case 84:
      if (lookahead == 't') ADVANCE(124);
      END_STATE();
    case 85:
      if (lookahead == 'p') ADVANCE(125);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_cap);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_cid);
      END_STATE();
    case 88:
      if (lookahead == 'a') ADVANCE(126);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_dns);
      END_STATE();
    case 90:
      if (lookahead == 'm') ADVANCE(127);
      END_STATE();
    case 91:
      if (lookahead == 'e') ADVANCE(128);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_ftp);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_geo);
      END_STATE();
    case 94:
      if (lookahead == 'p') ADVANCE(129);
      END_STATE();
    case 95:
      if (lookahead == 'c') ADVANCE(130);
      END_STATE();
    case 96:
      if (lookahead == '3') ADVANCE(131);
      END_STATE();
    case 97:
      if (lookahead == 'p') ADVANCE(132);
      END_STATE();
    case 98:
      if (lookahead == 'o') ADVANCE(133);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_ipp);
      END_STATE();
    case 100:
      if (lookahead == 'l') ADVANCE(134);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_mid);
      END_STATE();
    case 102:
      if (lookahead == 'a') ADVANCE(135);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_nih);
      END_STATE();
    case 104:
      if (lookahead == 't') ADVANCE(136);
      END_STATE();
    case 105:
      if (lookahead == 's') ADVANCE(137);
      END_STATE();
    case 106:
      if (lookahead == 's') ADVANCE(138);
      END_STATE();
    case 107:
      if (lookahead == 'r') ADVANCE(139);
      END_STATE();
    case 108:
      if (lookahead == 'o') ADVANCE(140);
      END_STATE();
    case 109:
      if (lookahead == 'r') ADVANCE(141);
      END_STATE();
    case 110:
      if (lookahead == 's') ADVANCE(142);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(anon_sym_sms);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(anon_sym_tag);
      END_STATE();
    case 113:
      if (lookahead == 'n') ADVANCE(143);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(anon_sym_urn);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(anon_sym_wss);
      END_STATE();
    case 116:
      if (lookahead == 'E') ADVANCE(144);
      END_STATE();
    case 117:
      if (lookahead == 'T') ADVANCE(145);
      END_STATE();
    case 118:
      if (lookahead == 'H') ADVANCE(146);
      END_STATE();
    case 119:
      if (lookahead == 'O') ADVANCE(147);
      END_STATE();
    case 120:
      if (lookahead == 'H') ADVANCE(73);
      END_STATE();
    case 121:
      if (lookahead == 'E') ADVANCE(73);
      END_STATE();
    case 122:
      if (lookahead == 'O') ADVANCE(148);
      END_STATE();
    case 123:
      if (lookahead == 't') ADVANCE(149);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(anon_sym_acct);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_arcp);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_data);
      END_STATE();
    case 127:
      if (lookahead == 'p') ADVANCE(150);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(anon_sym_file);
      END_STATE();
    case 129:
      if (lookahead == 'h') ADVANCE(151);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(anon_sym_grpc);
      if (lookahead == 's') ADVANCE(152);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_h323);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(anon_sym_http);
      if (lookahead == 's') ADVANCE(153);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_info);
      END_STATE();
    case 134:
      if (lookahead == 't') ADVANCE(154);
      END_STATE();
    case 135:
      if (lookahead == 't') ADVANCE(155);
      END_STATE();
    case 136:
      if (lookahead == 'o') ADVANCE(156);
      END_STATE();
    case 137:
      if (lookahead == '1') ADVANCE(157);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_pres);
      END_STATE();
    case 139:
      if (lookahead == 'y') ADVANCE(158);
      END_STATE();
    case 140:
      if (lookahead == 'a') ADVANCE(159);
      END_STATE();
    case 141:
      if (lookahead == 'e') ADVANCE(160);
      END_STATE();
    case 142:
      if (lookahead == 'i') ADVANCE(161);
      END_STATE();
    case 143:
      if (lookahead == 'e') ADVANCE(162);
      END_STATE();
    case 144:
      if (lookahead == 'C') ADVANCE(163);
      END_STATE();
    case 145:
      if (lookahead == 'E') ADVANCE(73);
      END_STATE();
    case 146:
      if (lookahead == 'Q') ADVANCE(164);
      END_STATE();
    case 147:
      if (lookahead == 'N') ADVANCE(165);
      END_STATE();
    case 148:
      if (lookahead == 'C') ADVANCE(166);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(anon_sym_about);
      END_STATE();
    case 150:
      if (lookahead == 'l') ADVANCE(167);
      END_STATE();
    case 151:
      if (lookahead == 'q') ADVANCE(168);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(anon_sym_grpcs);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(anon_sym_https);
      END_STATE();
    case 154:
      if (lookahead == 'o') ADVANCE(169);
      END_STATE();
    case 155:
      if (lookahead == 'i') ADVANCE(170);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(anon_sym_payto);
      END_STATE();
    case 157:
      if (lookahead == '1') ADVANCE(171);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_query);
      END_STATE();
    case 159:
      if (lookahead == 'd') ADVANCE(172);
      END_STATE();
    case 160:
      if (lookahead == 't') ADVANCE(173);
      END_STATE();
    case 161:
      if (lookahead == 'o') ADVANCE(174);
      END_STATE();
    case 162:
      if (lookahead == 't') ADVANCE(175);
      END_STATE();
    case 163:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 164:
      if (lookahead == 'L') ADVANCE(73);
      END_STATE();
    case 165:
      if (lookahead == 'S') ADVANCE(73);
      END_STATE();
    case 166:
      if (lookahead == 'K') ADVANCE(176);
      END_STATE();
    case 167:
      if (lookahead == 'e') ADVANCE(177);
      END_STATE();
    case 168:
      if (lookahead == 'l') ADVANCE(178);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(anon_sym_mailto);
      END_STATE();
    case 170:
      if (lookahead == 'o') ADVANCE(179);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(anon_sym_pkcs11);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(anon_sym_reload);
      END_STATE();
    case 173:
      if (lookahead == '-') ADVANCE(180);
      END_STATE();
    case 174:
      if (lookahead == 'n') ADVANCE(181);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(anon_sym_telnet);
      END_STATE();
    case 176:
      if (lookahead == 'E') ADVANCE(182);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(anon_sym_example);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(anon_sym_graphql);
      if (lookahead == 's') ADVANCE(183);
      END_STATE();
    case 179:
      if (lookahead == 'n') ADVANCE(184);
      END_STATE();
    case 180:
      if (lookahead == 't') ADVANCE(185);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(anon_sym_session);
      END_STATE();
    case 182:
      if (lookahead == 'T') ADVANCE(73);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(anon_sym_graphqls);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(anon_sym_mutation);
      END_STATE();
    case 185:
      if (lookahead == 'o') ADVANCE(186);
      END_STATE();
    case 186:
      if (lookahead == 'k') ADVANCE(187);
      END_STATE();
    case 187:
      if (lookahead == 'e') ADVANCE(188);
      END_STATE();
    case 188:
      if (lookahead == 'n') ADVANCE(189);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(anon_sym_secret_DASHtoken);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 654},
  [2] = {.lex_state = 84},
  [3] = {.lex_state = 2},
  [4] = {.lex_state = 2},
  [5] = {.lex_state = 84},
  [6] = {.lex_state = 2},
  [7] = {.lex_state = 84},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 655},
  [10] = {.lex_state = 655},
  [11] = {.lex_state = 654},
  [12] = {.lex_state = 654},
  [13] = {.lex_state = 654},
  [14] = {.lex_state = 654},
  [15] = {.lex_state = 654},
  [16] = {.lex_state = 654},
  [17] = {.lex_state = 654},
  [18] = {.lex_state = 654},
  [19] = {.lex_state = 654},
  [20] = {.lex_state = 654},
  [21] = {.lex_state = 654},
  [22] = {.lex_state = 654},
  [23] = {.lex_state = 654},
  [24] = {.lex_state = 654},
  [25] = {.lex_state = 654},
  [26] = {.lex_state = 654},
  [27] = {.lex_state = 654},
  [28] = {.lex_state = 654},
  [29] = {.lex_state = 654},
  [30] = {.lex_state = 654},
  [31] = {.lex_state = 654},
  [32] = {.lex_state = 654},
  [33] = {.lex_state = 654},
  [34] = {.lex_state = 654},
  [35] = {.lex_state = 654},
  [36] = {.lex_state = 654},
  [37] = {.lex_state = 654},
  [38] = {.lex_state = 654},
  [39] = {.lex_state = 654},
  [40] = {.lex_state = 654},
  [41] = {.lex_state = 654},
  [42] = {.lex_state = 654},
  [43] = {.lex_state = 654},
  [44] = {.lex_state = 654},
  [45] = {.lex_state = 654},
  [46] = {.lex_state = 654},
  [47] = {.lex_state = 654},
  [48] = {.lex_state = 654},
  [49] = {.lex_state = 654},
  [50] = {.lex_state = 654},
  [51] = {.lex_state = 654},
  [52] = {.lex_state = 654},
  [53] = {.lex_state = 654},
  [54] = {.lex_state = 654},
  [55] = {.lex_state = 654},
  [56] = {.lex_state = 654},
  [57] = {.lex_state = 654},
  [58] = {.lex_state = 654},
  [59] = {.lex_state = 654},
  [60] = {.lex_state = 1},
  [61] = {.lex_state = 654},
  [62] = {.lex_state = 654},
  [63] = {.lex_state = 84},
  [64] = {.lex_state = 84},
  [65] = {.lex_state = 84},
  [66] = {.lex_state = 84},
  [67] = {.lex_state = 81},
  [68] = {.lex_state = 1},
  [69] = {.lex_state = 3},
  [70] = {.lex_state = 1},
  [71] = {.lex_state = 1},
  [72] = {.lex_state = 81},
  [73] = {.lex_state = 84},
  [74] = {.lex_state = 81},
  [75] = {.lex_state = 84},
  [76] = {.lex_state = 81},
  [77] = {.lex_state = 81},
  [78] = {.lex_state = 4},
  [79] = {.lex_state = 1},
  [80] = {.lex_state = 1},
  [81] = {.lex_state = 81},
  [82] = {.lex_state = 84},
  [83] = {.lex_state = 84},
  [84] = {.lex_state = 84},
  [85] = {.lex_state = 84},
  [86] = {.lex_state = 654},
  [87] = {.lex_state = 84},
  [88] = {.lex_state = 654},
  [89] = {.lex_state = 84},
  [90] = {.lex_state = 84},
  [91] = {.lex_state = 82},
  [92] = {.lex_state = 84},
  [93] = {.lex_state = 84},
  [94] = {.lex_state = 654},
  [95] = {.lex_state = 654},
  [96] = {.lex_state = 84},
  [97] = {.lex_state = 84},
  [98] = {.lex_state = 84},
  [99] = {.lex_state = 82},
  [100] = {.lex_state = 84},
  [101] = {.lex_state = 1},
  [102] = {.lex_state = 1},
  [103] = {.lex_state = 84},
  [104] = {.lex_state = 84},
  [105] = {.lex_state = 84},
  [106] = {.lex_state = 84},
  [107] = {.lex_state = 84},
  [108] = {.lex_state = 84},
  [109] = {.lex_state = 1},
  [110] = {.lex_state = 654},
  [111] = {.lex_state = 10},
  [112] = {.lex_state = 84},
  [113] = {.lex_state = 1},
  [114] = {.lex_state = 84},
  [115] = {.lex_state = 655},
  [116] = {.lex_state = 10},
  [117] = {.lex_state = 654},
  [118] = {.lex_state = 1},
  [119] = {.lex_state = 1},
  [120] = {.lex_state = 8},
  [121] = {.lex_state = 1},
  [122] = {.lex_state = 7},
  [123] = {.lex_state = 1},
  [124] = {.lex_state = 654},
  [125] = {.lex_state = 654},
  [126] = {.lex_state = 9},
  [127] = {.lex_state = 654},
  [128] = {.lex_state = 654},
  [129] = {.lex_state = 648},
  [130] = {.lex_state = 1},
  [131] = {.lex_state = 11},
  [132] = {.lex_state = 12},
  [133] = {.lex_state = 9},
  [134] = {.lex_state = 654},
  [135] = {.lex_state = 1},
  [136] = {.lex_state = 654},
  [137] = {.lex_state = 654},
  [138] = {.lex_state = 11},
  [139] = {.lex_state = 654},
  [140] = {.lex_state = 12},
  [141] = {.lex_state = 654},
  [142] = {.lex_state = 654},
  [143] = {.lex_state = 654},
  [144] = {.lex_state = 8},
  [145] = {.lex_state = 648},
  [146] = {.lex_state = 81},
  [147] = {.lex_state = 12},
  [148] = {.lex_state = 11},
  [149] = {.lex_state = 1},
  [150] = {.lex_state = 13},
  [151] = {.lex_state = 654},
  [152] = {.lex_state = 1},
  [153] = {.lex_state = 13},
  [154] = {.lex_state = 13},
  [155] = {.lex_state = 649},
  [156] = {.lex_state = 654},
  [157] = {.lex_state = 5},
  [158] = {.lex_state = 5},
  [159] = {.lex_state = 654},
  [160] = {.lex_state = 648},
  [161] = {.lex_state = 1},
  [162] = {.lex_state = 12},
  [163] = {.lex_state = 1},
  [164] = {.lex_state = 5},
  [165] = {.lex_state = 649},
  [166] = {.lex_state = 5},
  [167] = {.lex_state = 5},
  [168] = {.lex_state = 654},
  [169] = {.lex_state = 654},
  [170] = {.lex_state = 654},
  [171] = {.lex_state = 654},
  [172] = {.lex_state = 5},
  [173] = {.lex_state = 654},
  [174] = {.lex_state = 13},
  [175] = {.lex_state = 654},
  [176] = {.lex_state = 13},
  [177] = {.lex_state = 1},
  [178] = {.lex_state = 650},
  [179] = {.lex_state = 654},
  [180] = {.lex_state = 651},
  [181] = {.lex_state = 655},
  [182] = {.lex_state = 654},
  [183] = {.lex_state = 1},
  [184] = {.lex_state = 654},
  [185] = {.lex_state = 654},
  [186] = {.lex_state = 654},
  [187] = {.lex_state = 654},
  [188] = {.lex_state = 654},
  [189] = {.lex_state = 654},
  [190] = {.lex_state = 654},
  [191] = {.lex_state = 1},
  [192] = {.lex_state = 650},
  [193] = {.lex_state = 6},
  [194] = {.lex_state = 655},
  [195] = {.lex_state = 1},
  [196] = {.lex_state = 651},
  [197] = {.lex_state = 654},
  [198] = {.lex_state = 654},
  [199] = {.lex_state = 654},
  [200] = {.lex_state = 654},
  [201] = {.lex_state = 654},
  [202] = {.lex_state = 1},
  [203] = {.lex_state = 654},
  [204] = {.lex_state = 1},
  [205] = {.lex_state = 655},
  [206] = {.lex_state = 654},
  [207] = {.lex_state = 1},
  [208] = {.lex_state = 654},
  [209] = {.lex_state = 654},
  [210] = {.lex_state = 654},
  [211] = {.lex_state = 654},
  [212] = {.lex_state = 654},
  [213] = {.lex_state = 654},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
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
    [aux_sym_xml_body_token3] = ACTIONS(1),
    [aux_sym_json_body_token1] = ACTIONS(1),
    [aux_sym_json_body_token2] = ACTIONS(1),
    [aux_sym_json_body_token3] = ACTIONS(1),
    [aux_sym_json_body_token4] = ACTIONS(1),
    [aux_sym_json_body_token5] = ACTIONS(1),
    [aux_sym_json_body_token6] = ACTIONS(1),
    [anon_sym_query] = ACTIONS(1),
    [anon_sym_mutation] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_string] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [aux_sym__whitespace_token1] = ACTIONS(1),
    [aux_sym__newline_token1] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(182),
    [sym_request] = STATE(62),
    [sym_variable] = STATE(62),
    [sym_script_variable] = STATE(62),
    [sym_variable_declaration] = STATE(62),
    [aux_sym_document_repeat1] = STATE(62),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_comment] = ACTIONS(7),
    [sym_method] = ACTIONS(9),
    [anon_sym_AT] = ACTIONS(11),
    [aux_sym_request_token1] = ACTIONS(3),
    [anon_sym_LBRACE_LBRACE] = ACTIONS(13),
    [aux_sym_script_variable_token1] = ACTIONS(15),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 17,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(17), 1,
      sym_identifier,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(25), 1,
      anon_sym_AT,
    ACTIONS(27), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(60), 1,
      sym_variable,
    STATE(66), 1,
      sym_host,
    STATE(85), 1,
      aux_sym_path_repeat1,
    STATE(96), 1,
      sym_path,
    STATE(159), 1,
      sym_target_url,
    STATE(161), 1,
      sym_authority,
    STATE(181), 1,
      sym_scheme,
    STATE(203), 1,
      sym_pair,
    ACTIONS(23), 4,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
    ACTIONS(21), 37,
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
    ACTIONS(31), 1,
      sym_identifier,
    ACTIONS(33), 1,
      anon_sym_AT,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(37), 1,
      aux_sym_header_token1,
    ACTIONS(39), 1,
      aux_sym_header_token2,
    ACTIONS(41), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(43), 1,
      aux_sym__whitespace_token1,
    STATE(4), 1,
      aux_sym__whitespace,
    STATE(39), 1,
      sym_host_url,
    STATE(40), 1,
      sym_host,
    STATE(41), 1,
      sym_variable,
    STATE(152), 1,
      sym_authority,
    STATE(194), 1,
      sym_scheme,
    STATE(203), 1,
      sym_pair,
    ACTIONS(21), 41,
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
    ACTIONS(31), 1,
      sym_identifier,
    ACTIONS(33), 1,
      anon_sym_AT,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(41), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(43), 1,
      aux_sym__whitespace_token1,
    ACTIONS(45), 1,
      aux_sym_header_token1,
    ACTIONS(47), 1,
      aux_sym_header_token2,
    STATE(6), 1,
      aux_sym__whitespace,
    STATE(40), 1,
      sym_host,
    STATE(47), 1,
      sym_host_url,
    STATE(48), 1,
      sym_variable,
    STATE(152), 1,
      sym_authority,
    STATE(194), 1,
      sym_scheme,
    STATE(203), 1,
      sym_pair,
    ACTIONS(21), 41,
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
    ACTIONS(53), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    ACTIONS(51), 9,
      anon_sym_SLASH,
      anon_sym_coap_PLUStcp,
      anon_sym_coap_PLUSws,
      anon_sym_coaps_PLUStcp,
      anon_sym_coaps_PLUSws,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_LBRACE_LBRACE,
      anon_sym_RBRACE_RBRACE,
    ACTIONS(49), 38,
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
  [324] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(56), 1,
      aux_sym__whitespace_token1,
    STATE(6), 1,
      aux_sym__whitespace,
    ACTIONS(49), 46,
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
  [382] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(61), 10,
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
    ACTIONS(59), 38,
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
  [438] = 2,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(59), 47,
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
  [491] = 14,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(67), 1,
      sym_method,
    ACTIONS(69), 1,
      anon_sym_HTTP_SLASH,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    STATE(171), 1,
      sym_http_version,
    STATE(211), 1,
      sym_response,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(12), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(63), 5,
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
  [547] = 14,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(69), 1,
      anon_sym_HTTP_SLASH,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(83), 1,
      sym_method,
    STATE(171), 1,
      sym_http_version,
    STATE(209), 1,
      sym_response,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(14), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(81), 5,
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
  [603] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(83), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(14), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(81), 5,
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
  [650] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(87), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(27), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(85), 5,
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
  [697] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(91), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(27), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(89), 5,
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
  [744] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(95), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(27), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(93), 5,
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
  [791] = 11,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(65), 1,
      sym_identifier,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(99), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    STATE(13), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(97), 5,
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
  [838] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(99), 1,
      sym_method,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(97), 5,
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
  [881] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(95), 1,
      sym_method,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(93), 5,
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
  [924] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(91), 1,
      sym_method,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(89), 5,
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
  [967] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(105), 1,
      sym_identifier,
    ACTIONS(108), 1,
      sym_method,
    ACTIONS(110), 1,
      aux_sym_xml_body_token1,
    ACTIONS(122), 1,
      anon_sym_LT,
    ACTIONS(113), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(116), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(119), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(103), 5,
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
  [1010] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(83), 1,
      sym_method,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(81), 5,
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
  [1053] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(127), 1,
      sym_method,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(125), 5,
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
  [1096] = 10,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(71), 1,
      aux_sym_xml_body_token1,
    ACTIONS(79), 1,
      anon_sym_LT,
    ACTIONS(87), 1,
      sym_method,
    ACTIONS(101), 1,
      sym_identifier,
    ACTIONS(73), 2,
      aux_sym_json_body_token1,
      aux_sym_json_body_token2,
    ACTIONS(75), 2,
      aux_sym_json_body_token3,
      aux_sym_json_body_token4,
    ACTIONS(77), 2,
      anon_sym_query,
      anon_sym_mutation,
    ACTIONS(85), 5,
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
  [1139] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(133), 1,
      anon_sym_AMP,
    ACTIONS(135), 1,
      aux_sym_xml_body_token3,
    STATE(25), 1,
      aux_sym_form_data_repeat2,
    STATE(149), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(131), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(129), 10,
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
  [1174] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(133), 1,
      anon_sym_AMP,
    ACTIONS(135), 1,
      aux_sym_xml_body_token3,
    STATE(23), 1,
      aux_sym_form_data_repeat2,
    STATE(149), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(139), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(137), 10,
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
  [1209] = 7,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(145), 1,
      anon_sym_AMP,
    ACTIONS(148), 1,
      aux_sym_xml_body_token3,
    STATE(25), 1,
      aux_sym_form_data_repeat2,
    STATE(149), 1,
      aux_sym_form_data_repeat1,
    ACTIONS(143), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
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
  [1244] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(155), 1,
      anon_sym_COLON,
    STATE(57), 1,
      sym_port,
    ACTIONS(153), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(151), 10,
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
  [1273] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(159), 1,
      sym_identifier,
    STATE(27), 2,
      sym_header,
      aux_sym_request_repeat1,
    ACTIONS(162), 4,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
    ACTIONS(157), 10,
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
  [1302] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(166), 6,
      sym_method,
      aux_sym_xml_body_token3,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(164), 11,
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
  [1327] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(170), 6,
      sym_method,
      aux_sym_xml_body_token3,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(168), 11,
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
  [1352] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(172), 1,
      anon_sym_COLON,
    STATE(57), 1,
      sym_port,
    ACTIONS(153), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(151), 10,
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
  [1381] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(178), 1,
      aux_sym_xml_body_token3,
    ACTIONS(176), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(174), 10,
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
  [1407] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(184), 1,
      aux_sym_xml_body_token3,
    ACTIONS(182), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(180), 10,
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
  [1433] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(190), 1,
      aux_sym_xml_body_token3,
    ACTIONS(188), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(186), 10,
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
    ACTIONS(196), 1,
      aux_sym_xml_body_token3,
    ACTIONS(194), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(192), 10,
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
  [1485] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(202), 1,
      aux_sym_xml_body_token3,
    ACTIONS(200), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(198), 10,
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
  [1511] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(208), 1,
      aux_sym_xml_body_token3,
    ACTIONS(206), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(204), 10,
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
  [1537] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(212), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(210), 10,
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
  [1560] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(216), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(214), 10,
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
  [1583] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(220), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(218), 10,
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
  [1606] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(224), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(222), 10,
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
  [1629] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(220), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(218), 10,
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
  [1652] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(228), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(226), 10,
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
  [1675] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(232), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(230), 10,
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
  [1698] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(236), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(234), 10,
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
  [1721] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(240), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(238), 10,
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
  [1744] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(244), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(242), 10,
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
  [1767] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(248), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(246), 10,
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
  [1790] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(252), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(250), 10,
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
  [1813] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(256), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(254), 10,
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
  [1836] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(260), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(258), 10,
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
  [1859] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(264), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(262), 10,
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
  [1882] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(206), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(204), 10,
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
  [1905] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(268), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(266), 10,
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
  [1928] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(272), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(270), 10,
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
    ACTIONS(276), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(274), 10,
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
  [1974] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(280), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(278), 10,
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
  [1997] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(284), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(282), 10,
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
  [2020] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(288), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(286), 10,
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
  [2043] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(292), 5,
      sym_method,
      anon_sym_query,
      anon_sym_mutation,
      anon_sym_LT,
      sym_identifier,
    ACTIONS(290), 10,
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
  [2066] = 11,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(294), 1,
      sym_identifier,
    ACTIONS(296), 1,
      anon_sym_AT,
    ACTIONS(298), 1,
      anon_sym_POUND,
    STATE(64), 1,
      sym_authority,
    STATE(85), 1,
      aux_sym_path_repeat1,
    STATE(98), 1,
      sym_path,
    STATE(206), 1,
      sym_pair,
    ACTIONS(300), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(100), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2103] = 8,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(304), 1,
      ts_builtin_sym_end,
    ACTIONS(306), 1,
      sym_comment,
    ACTIONS(309), 1,
      sym_method,
    ACTIONS(312), 1,
      anon_sym_AT,
    ACTIONS(315), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(318), 1,
      aux_sym_script_variable_token1,
    STATE(61), 5,
      sym_request,
      sym_variable,
      sym_script_variable,
      sym_variable_declaration,
      aux_sym_document_repeat1,
  [2132] = 8,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(9), 1,
      sym_method,
    ACTIONS(11), 1,
      anon_sym_AT,
    ACTIONS(13), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(15), 1,
      aux_sym_script_variable_token1,
    ACTIONS(321), 1,
      ts_builtin_sym_end,
    ACTIONS(323), 1,
      sym_comment,
    STATE(61), 5,
      sym_request,
      sym_variable,
      sym_script_variable,
      sym_variable_declaration,
      aux_sym_document_repeat1,
  [2161] = 7,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(325), 1,
      anon_sym_POUND,
    STATE(85), 1,
      aux_sym_path_repeat1,
    STATE(92), 1,
      sym_path,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(327), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(93), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2186] = 7,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(329), 1,
      anon_sym_POUND,
    STATE(82), 1,
      sym_path,
    STATE(85), 1,
      aux_sym_path_repeat1,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(331), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(83), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2211] = 7,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(333), 1,
      anon_sym_POUND,
    STATE(85), 1,
      aux_sym_path_repeat1,
    STATE(87), 1,
      sym_path,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(335), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(89), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2236] = 7,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    ACTIONS(298), 1,
      anon_sym_POUND,
    STATE(85), 1,
      aux_sym_path_repeat1,
    STATE(98), 1,
      sym_path,
    ACTIONS(300), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(100), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2261] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(337), 1,
      aux_sym__whitespace_token1,
    STATE(67), 1,
      aux_sym__whitespace,
    ACTIONS(51), 6,
      anon_sym_HTTP_SLASH,
      sym_status_text,
      sym_number,
      sym_string,
      anon_sym_true,
      anon_sym_false,
  [2279] = 4,
    ACTIONS(27), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(340), 1,
      sym_identifier,
    STATE(107), 1,
      sym_variable,
    ACTIONS(342), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2297] = 6,
    ACTIONS(27), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(348), 1,
      anon_sym_EQ,
    ACTIONS(350), 1,
      sym_param,
    STATE(114), 1,
      sym_variable,
    ACTIONS(344), 2,
      anon_sym_POUND,
      anon_sym_AMP,
    ACTIONS(346), 3,
      aux_sym_request_token1,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2319] = 1,
    ACTIONS(230), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2330] = 1,
    ACTIONS(258), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2341] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    STATE(74), 1,
      aux_sym__whitespace,
    STATE(95), 1,
      sym_boolean,
    ACTIONS(352), 2,
      sym_number,
      sym_string,
    ACTIONS(354), 2,
      anon_sym_true,
      anon_sym_false,
  [2362] = 3,
    ACTIONS(358), 1,
      anon_sym_COLON,
    STATE(103), 1,
      sym_port,
    ACTIONS(151), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2377] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    STATE(67), 1,
      aux_sym__whitespace,
    STATE(88), 1,
      sym_boolean,
    ACTIONS(354), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(360), 2,
      sym_number,
      sym_string,
  [2398] = 3,
    ACTIONS(362), 1,
      anon_sym_COLON,
    STATE(103), 1,
      sym_port,
    ACTIONS(151), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2413] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(61), 7,
      anon_sym_HTTP_SLASH,
      sym_status_text,
      sym_number,
      sym_string,
      anon_sym_true,
      anon_sym_false,
      aux_sym__whitespace_token1,
  [2426] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    STATE(67), 1,
      aux_sym__whitespace,
    STATE(94), 1,
      sym_boolean,
    ACTIONS(354), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(364), 2,
      sym_number,
      sym_string,
  [2447] = 5,
    ACTIONS(27), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(370), 1,
      sym_param,
    STATE(112), 1,
      sym_variable,
    ACTIONS(366), 2,
      anon_sym_POUND,
      anon_sym_AMP,
    ACTIONS(368), 3,
      aux_sym_request_token1,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2466] = 1,
    ACTIONS(286), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2477] = 1,
    ACTIONS(290), 8,
      anon_sym_SLASH,
      anon_sym_AT,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      sym_identifier,
      aux_sym__whitespace_token1,
  [2488] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    STATE(77), 1,
      aux_sym__whitespace,
    STATE(88), 1,
      sym_boolean,
    ACTIONS(354), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(360), 2,
      sym_number,
      sym_string,
  [2509] = 4,
    ACTIONS(325), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(327), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(93), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2525] = 4,
    ACTIONS(325), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(327), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2541] = 3,
    ACTIONS(372), 1,
      anon_sym_SLASH,
    STATE(84), 1,
      aux_sym_path_repeat1,
    ACTIONS(375), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2555] = 3,
    ACTIONS(19), 1,
      anon_sym_SLASH,
    STATE(84), 1,
      aux_sym_path_repeat1,
    ACTIONS(377), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2569] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(379), 6,
      ts_builtin_sym_end,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2581] = 4,
    ACTIONS(381), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(383), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(90), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2597] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(385), 6,
      ts_builtin_sym_end,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2609] = 4,
    ACTIONS(381), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(383), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2625] = 4,
    ACTIONS(387), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(389), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2641] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(393), 1,
      sym_string,
    STATE(28), 1,
      sym_boolean,
    ACTIONS(391), 2,
      sym_identifier,
      sym_number,
    ACTIONS(395), 2,
      anon_sym_true,
      anon_sym_false,
  [2659] = 4,
    ACTIONS(333), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(335), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(89), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2675] = 4,
    ACTIONS(333), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(335), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2691] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(397), 6,
      ts_builtin_sym_end,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2703] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(399), 6,
      ts_builtin_sym_end,
      sym_comment,
      sym_method,
      anon_sym_AT,
      anon_sym_LBRACE_LBRACE,
      aux_sym_script_variable_token1,
  [2715] = 4,
    ACTIONS(298), 1,
      anon_sym_POUND,
    ACTIONS(300), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(100), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2731] = 3,
    ACTIONS(403), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
    ACTIONS(401), 3,
      anon_sym_POUND,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [2745] = 4,
    ACTIONS(329), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(331), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(83), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2761] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(408), 1,
      sym_string,
    STATE(24), 1,
      sym_boolean,
    ACTIONS(395), 2,
      anon_sym_true,
      anon_sym_false,
    ACTIONS(406), 2,
      sym_identifier,
      sym_number,
  [2779] = 4,
    ACTIONS(329), 1,
      anon_sym_POUND,
    ACTIONS(302), 2,
      anon_sym_AMP,
      anon_sym_QMARK,
    ACTIONS(331), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
    STATE(97), 2,
      sym_query_param,
      aux_sym_target_url_repeat1,
  [2795] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(25), 1,
      anon_sym_AT,
    ACTIONS(410), 1,
      sym_identifier,
    STATE(63), 1,
      sym_host,
    STATE(177), 1,
      sym_authority,
    STATE(203), 1,
      sym_pair,
  [2814] = 6,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(25), 1,
      anon_sym_AT,
    ACTIONS(412), 1,
      sym_identifier,
    STATE(51), 1,
      sym_host,
    STATE(163), 1,
      sym_authority,
    STATE(203), 1,
      sym_pair,
  [2833] = 1,
    ACTIONS(282), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2842] = 1,
    ACTIONS(414), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2851] = 1,
    ACTIONS(416), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2860] = 1,
    ACTIONS(418), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2869] = 2,
    ACTIONS(420), 1,
      anon_sym_SLASH,
    ACTIONS(375), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2880] = 1,
    ACTIONS(238), 6,
      anon_sym_SLASH,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2889] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(423), 1,
      sym_identifier,
    ACTIONS(425), 1,
      anon_sym_LPAREN,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    STATE(113), 1,
      aux_sym__whitespace,
  [2905] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(13), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(37), 1,
      sym_variable,
  [2921] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(431), 1,
      sym__line,
    STATE(116), 1,
      aux_sym_script_variable_repeat1,
    ACTIONS(429), 2,
      aux_sym_json_body_token5,
      aux_sym_json_body_token6,
  [2935] = 1,
    ACTIONS(433), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2943] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(435), 1,
      aux_sym__whitespace_token1,
    STATE(113), 1,
      aux_sym__whitespace,
    ACTIONS(51), 2,
      anon_sym_LPAREN,
      sym_identifier,
  [2957] = 1,
    ACTIONS(438), 5,
      anon_sym_POUND,
      aux_sym_request_token1,
      anon_sym_AMP,
      anon_sym_QMARK,
      aux_sym__whitespace_token1,
  [2965] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    ACTIONS(440), 1,
      anon_sym_HTTP_SLASH,
    STATE(67), 1,
      aux_sym__whitespace,
    STATE(210), 1,
      sym_http_version,
  [2981] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(444), 1,
      sym__line,
    STATE(116), 1,
      aux_sym_script_variable_repeat1,
    ACTIONS(442), 2,
      aux_sym_json_body_token5,
      aux_sym_json_body_token6,
  [2995] = 5,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(13), 1,
      anon_sym_LBRACE_LBRACE,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(5), 1,
      aux_sym__whitespace,
    STATE(54), 1,
      sym_variable,
  [3011] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    ACTIONS(447), 1,
      sym_identifier,
    STATE(113), 1,
      aux_sym__whitespace,
  [3024] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(449), 1,
      sym_identifier,
    ACTIONS(451), 1,
      aux_sym_xml_body_token3,
    STATE(119), 1,
      aux_sym_form_data_repeat1,
  [3037] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(442), 1,
      aux_sym_script_variable_token2,
    ACTIONS(454), 1,
      sym__line,
    STATE(120), 1,
      aux_sym_script_variable_repeat1,
  [3050] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    ACTIONS(457), 1,
      sym_identifier,
    STATE(113), 1,
      aux_sym__whitespace,
  [3063] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(459), 1,
      anon_sym_LPAREN,
    ACTIONS(461), 1,
      sym__line,
    STATE(138), 1,
      aux_sym_script_variable_repeat1,
  [3076] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    ACTIONS(463), 1,
      sym_identifier,
    STATE(121), 1,
      aux_sym__whitespace,
  [3089] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(465), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3102] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(467), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(124), 1,
      aux_sym__whitespace,
  [3115] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(469), 1,
      aux_sym_xml_body_token2,
    ACTIONS(471), 1,
      sym__line,
    STATE(133), 1,
      aux_sym_script_variable_repeat1,
  [3128] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(473), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3141] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(475), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(127), 1,
      aux_sym__whitespace,
  [3154] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(51), 1,
      sym_status_code,
    ACTIONS(477), 1,
      aux_sym__whitespace_token1,
    STATE(129), 1,
      aux_sym__whitespace,
  [3167] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    ACTIONS(480), 1,
      sym_identifier,
    STATE(118), 1,
      aux_sym__whitespace,
  [3180] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(442), 1,
      aux_sym_json_body_token5,
    ACTIONS(482), 1,
      sym__line,
    STATE(131), 1,
      aux_sym_script_variable_repeat1,
  [3193] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(49), 1,
      sym__line,
    ACTIONS(485), 1,
      aux_sym__whitespace_token1,
    STATE(132), 1,
      aux_sym__whitespace,
  [3206] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(442), 1,
      aux_sym_xml_body_token2,
    ACTIONS(488), 1,
      sym__line,
    STATE(133), 1,
      aux_sym_script_variable_repeat1,
  [3219] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(491), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3232] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(61), 3,
      anon_sym_LPAREN,
      sym_identifier,
      aux_sym__whitespace_token1,
  [3241] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(493), 1,
      anon_sym_EQ,
    STATE(141), 1,
      aux_sym__whitespace,
  [3254] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(495), 1,
      anon_sym_AT,
    ACTIONS(497), 1,
      aux_sym__whitespace_token1,
    STATE(147), 1,
      aux_sym__whitespace,
  [3267] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(499), 1,
      aux_sym_json_body_token5,
    ACTIONS(501), 1,
      sym__line,
    STATE(131), 1,
      aux_sym_script_variable_repeat1,
  [3280] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(503), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(143), 1,
      aux_sym__whitespace,
  [3293] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(505), 1,
      aux_sym__whitespace_token1,
    ACTIONS(507), 1,
      sym__line,
    STATE(132), 1,
      aux_sym__whitespace,
  [3306] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(509), 1,
      anon_sym_EQ,
    STATE(5), 1,
      aux_sym__whitespace,
  [3319] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(511), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(134), 1,
      aux_sym__whitespace,
  [3332] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    ACTIONS(513), 1,
      anon_sym_RBRACE_RBRACE,
    STATE(5), 1,
      aux_sym__whitespace,
  [3345] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(515), 1,
      aux_sym_script_variable_token2,
    ACTIONS(517), 1,
      sym__line,
    STATE(120), 1,
      aux_sym_script_variable_repeat1,
  [3358] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(519), 1,
      sym_status_code,
    ACTIONS(521), 1,
      aux_sym__whitespace_token1,
    STATE(129), 1,
      aux_sym__whitespace,
  [3371] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    ACTIONS(523), 1,
      sym_status_text,
    STATE(67), 1,
      aux_sym__whitespace,
  [3384] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(505), 1,
      aux_sym__whitespace_token1,
    ACTIONS(525), 1,
      sym__line,
    STATE(132), 1,
      aux_sym__whitespace,
  [3397] = 4,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(501), 1,
      sym__line,
    ACTIONS(527), 1,
      aux_sym_json_body_token5,
    STATE(131), 1,
      aux_sym_script_variable_repeat1,
  [3410] = 4,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(529), 1,
      sym_identifier,
    ACTIONS(531), 1,
      aux_sym_xml_body_token3,
    STATE(119), 1,
      aux_sym_form_data_repeat1,
  [3423] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(533), 1,
      sym__line,
    STATE(144), 1,
      aux_sym_script_variable_repeat1,
  [3433] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(117), 1,
      aux_sym__whitespace,
  [3443] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(535), 1,
      sym_identifier,
    STATE(46), 1,
      sym_host,
  [3453] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(461), 1,
      sym__line,
    STATE(138), 1,
      aux_sym_script_variable_repeat1,
  [3463] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(537), 1,
      sym__line,
    STATE(126), 1,
      aux_sym_script_variable_repeat1,
  [3473] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(539), 1,
      sym_identifier,
    ACTIONS(541), 1,
      aux_sym_port_token1,
  [3483] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    STATE(146), 1,
      aux_sym__whitespace,
  [3493] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(189), 1,
      sym_fragment,
  [3503] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(184), 1,
      sym_fragment,
  [3513] = 3,
    ACTIONS(356), 1,
      aux_sym__whitespace_token1,
    ACTIONS(545), 1,
      aux_sym_request_token1,
    STATE(115), 1,
      aux_sym__whitespace,
  [3523] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(61), 2,
      sym_status_code,
      aux_sym__whitespace_token1,
  [3531] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(547), 1,
      sym_identifier,
    STATE(64), 1,
      sym_host,
  [3541] = 2,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(59), 2,
      aux_sym__whitespace_token1,
      sym__line,
  [3549] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(535), 1,
      sym_identifier,
    STATE(38), 1,
      sym_host,
  [3559] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(200), 1,
      sym_fragment,
  [3569] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(539), 1,
      sym_identifier,
    ACTIONS(549), 1,
      aux_sym_port_token1,
  [3579] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(185), 1,
      sym_fragment,
  [3589] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(199), 1,
      sym_fragment,
  [3599] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(110), 1,
      aux_sym__whitespace,
  [3609] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(29), 1,
      aux_sym__whitespace_token1,
    STATE(2), 1,
      aux_sym__whitespace,
  [3619] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(497), 1,
      aux_sym__whitespace_token1,
    STATE(140), 1,
      aux_sym__whitespace,
  [3629] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(521), 1,
      aux_sym__whitespace_token1,
    STATE(145), 1,
      aux_sym__whitespace,
  [3639] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(543), 1,
      sym_param,
    STATE(179), 1,
      sym_fragment,
  [3649] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(551), 1,
      anon_sym_COLON,
    ACTIONS(553), 1,
      anon_sym_EQ,
  [3659] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(555), 1,
      sym__line,
    STATE(148), 1,
      aux_sym_script_variable_repeat1,
  [3669] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(427), 1,
      aux_sym__whitespace_token1,
    STATE(109), 1,
      aux_sym__whitespace,
  [3679] = 3,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(557), 1,
      sym__line,
    STATE(111), 1,
      aux_sym_script_variable_repeat1,
  [3689] = 3,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(547), 1,
      sym_identifier,
    STATE(65), 1,
      sym_host,
  [3699] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(559), 1,
      aux_sym_port_token1,
  [3706] = 1,
    ACTIONS(335), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3711] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(561), 1,
      aux_sym_http_version_token1,
  [3718] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(563), 1,
      anon_sym_COLON_SLASH_SLASH,
  [3725] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(565), 1,
      ts_builtin_sym_end,
  [3732] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(529), 1,
      sym_identifier,
  [3739] = 1,
    ACTIONS(383), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3744] = 1,
    ACTIONS(327), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3749] = 1,
    ACTIONS(567), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3754] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(553), 1,
      anon_sym_EQ,
  [3761] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(569), 1,
      anon_sym_AT,
  [3768] = 1,
    ACTIONS(571), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3773] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(573), 1,
      anon_sym_COLON,
  [3780] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(416), 1,
      sym_identifier,
  [3787] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(575), 1,
      aux_sym_port_token1,
  [3794] = 2,
    ACTIONS(35), 1,
      aux_sym_request_token1,
    ACTIONS(577), 1,
      sym_query_key,
  [3801] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(579), 1,
      anon_sym_COLON_SLASH_SLASH,
  [3808] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(581), 1,
      sym_identifier,
  [3815] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(583), 1,
      aux_sym_http_version_token1,
  [3822] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(585), 1,
      anon_sym_EQ,
  [3829] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(587), 1,
      aux_sym__whitespace_token1,
  [3836] = 1,
    ACTIONS(389), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3841] = 1,
    ACTIONS(589), 2,
      aux_sym_request_token1,
      aux_sym__whitespace_token1,
  [3846] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(551), 1,
      anon_sym_COLON,
  [3853] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(591), 1,
      sym_identifier,
  [3860] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(593), 1,
      anon_sym_AT,
  [3867] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(595), 1,
      sym_identifier,
  [3874] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(597), 1,
      anon_sym_COLON_SLASH_SLASH,
  [3881] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(599), 1,
      anon_sym_AT,
  [3888] = 2,
    ACTIONS(3), 1,
      aux_sym_request_token1,
    ACTIONS(414), 1,
      sym_identifier,
  [3895] = 1,
    ACTIONS(601), 1,
      aux_sym_request_token1,
  [3899] = 1,
    ACTIONS(603), 1,
      aux_sym_request_token1,
  [3903] = 1,
    ACTIONS(605), 1,
      aux_sym_request_token1,
  [3907] = 1,
    ACTIONS(607), 1,
      aux_sym_request_token1,
  [3911] = 1,
    ACTIONS(609), 1,
      aux_sym_request_token1,
  [3915] = 1,
    ACTIONS(587), 1,
      aux_sym_request_token1,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 91,
  [SMALL_STATE(4)] = 177,
  [SMALL_STATE(5)] = 263,
  [SMALL_STATE(6)] = 324,
  [SMALL_STATE(7)] = 382,
  [SMALL_STATE(8)] = 438,
  [SMALL_STATE(9)] = 491,
  [SMALL_STATE(10)] = 547,
  [SMALL_STATE(11)] = 603,
  [SMALL_STATE(12)] = 650,
  [SMALL_STATE(13)] = 697,
  [SMALL_STATE(14)] = 744,
  [SMALL_STATE(15)] = 791,
  [SMALL_STATE(16)] = 838,
  [SMALL_STATE(17)] = 881,
  [SMALL_STATE(18)] = 924,
  [SMALL_STATE(19)] = 967,
  [SMALL_STATE(20)] = 1010,
  [SMALL_STATE(21)] = 1053,
  [SMALL_STATE(22)] = 1096,
  [SMALL_STATE(23)] = 1139,
  [SMALL_STATE(24)] = 1174,
  [SMALL_STATE(25)] = 1209,
  [SMALL_STATE(26)] = 1244,
  [SMALL_STATE(27)] = 1273,
  [SMALL_STATE(28)] = 1302,
  [SMALL_STATE(29)] = 1327,
  [SMALL_STATE(30)] = 1352,
  [SMALL_STATE(31)] = 1381,
  [SMALL_STATE(32)] = 1407,
  [SMALL_STATE(33)] = 1433,
  [SMALL_STATE(34)] = 1459,
  [SMALL_STATE(35)] = 1485,
  [SMALL_STATE(36)] = 1511,
  [SMALL_STATE(37)] = 1537,
  [SMALL_STATE(38)] = 1560,
  [SMALL_STATE(39)] = 1583,
  [SMALL_STATE(40)] = 1606,
  [SMALL_STATE(41)] = 1629,
  [SMALL_STATE(42)] = 1652,
  [SMALL_STATE(43)] = 1675,
  [SMALL_STATE(44)] = 1698,
  [SMALL_STATE(45)] = 1721,
  [SMALL_STATE(46)] = 1744,
  [SMALL_STATE(47)] = 1767,
  [SMALL_STATE(48)] = 1790,
  [SMALL_STATE(49)] = 1813,
  [SMALL_STATE(50)] = 1836,
  [SMALL_STATE(51)] = 1859,
  [SMALL_STATE(52)] = 1882,
  [SMALL_STATE(53)] = 1905,
  [SMALL_STATE(54)] = 1928,
  [SMALL_STATE(55)] = 1951,
  [SMALL_STATE(56)] = 1974,
  [SMALL_STATE(57)] = 1997,
  [SMALL_STATE(58)] = 2020,
  [SMALL_STATE(59)] = 2043,
  [SMALL_STATE(60)] = 2066,
  [SMALL_STATE(61)] = 2103,
  [SMALL_STATE(62)] = 2132,
  [SMALL_STATE(63)] = 2161,
  [SMALL_STATE(64)] = 2186,
  [SMALL_STATE(65)] = 2211,
  [SMALL_STATE(66)] = 2236,
  [SMALL_STATE(67)] = 2261,
  [SMALL_STATE(68)] = 2279,
  [SMALL_STATE(69)] = 2297,
  [SMALL_STATE(70)] = 2319,
  [SMALL_STATE(71)] = 2330,
  [SMALL_STATE(72)] = 2341,
  [SMALL_STATE(73)] = 2362,
  [SMALL_STATE(74)] = 2377,
  [SMALL_STATE(75)] = 2398,
  [SMALL_STATE(76)] = 2413,
  [SMALL_STATE(77)] = 2426,
  [SMALL_STATE(78)] = 2447,
  [SMALL_STATE(79)] = 2466,
  [SMALL_STATE(80)] = 2477,
  [SMALL_STATE(81)] = 2488,
  [SMALL_STATE(82)] = 2509,
  [SMALL_STATE(83)] = 2525,
  [SMALL_STATE(84)] = 2541,
  [SMALL_STATE(85)] = 2555,
  [SMALL_STATE(86)] = 2569,
  [SMALL_STATE(87)] = 2581,
  [SMALL_STATE(88)] = 2597,
  [SMALL_STATE(89)] = 2609,
  [SMALL_STATE(90)] = 2625,
  [SMALL_STATE(91)] = 2641,
  [SMALL_STATE(92)] = 2659,
  [SMALL_STATE(93)] = 2675,
  [SMALL_STATE(94)] = 2691,
  [SMALL_STATE(95)] = 2703,
  [SMALL_STATE(96)] = 2715,
  [SMALL_STATE(97)] = 2731,
  [SMALL_STATE(98)] = 2745,
  [SMALL_STATE(99)] = 2761,
  [SMALL_STATE(100)] = 2779,
  [SMALL_STATE(101)] = 2795,
  [SMALL_STATE(102)] = 2814,
  [SMALL_STATE(103)] = 2833,
  [SMALL_STATE(104)] = 2842,
  [SMALL_STATE(105)] = 2851,
  [SMALL_STATE(106)] = 2860,
  [SMALL_STATE(107)] = 2869,
  [SMALL_STATE(108)] = 2880,
  [SMALL_STATE(109)] = 2889,
  [SMALL_STATE(110)] = 2905,
  [SMALL_STATE(111)] = 2921,
  [SMALL_STATE(112)] = 2935,
  [SMALL_STATE(113)] = 2943,
  [SMALL_STATE(114)] = 2957,
  [SMALL_STATE(115)] = 2965,
  [SMALL_STATE(116)] = 2981,
  [SMALL_STATE(117)] = 2995,
  [SMALL_STATE(118)] = 3011,
  [SMALL_STATE(119)] = 3024,
  [SMALL_STATE(120)] = 3037,
  [SMALL_STATE(121)] = 3050,
  [SMALL_STATE(122)] = 3063,
  [SMALL_STATE(123)] = 3076,
  [SMALL_STATE(124)] = 3089,
  [SMALL_STATE(125)] = 3102,
  [SMALL_STATE(126)] = 3115,
  [SMALL_STATE(127)] = 3128,
  [SMALL_STATE(128)] = 3141,
  [SMALL_STATE(129)] = 3154,
  [SMALL_STATE(130)] = 3167,
  [SMALL_STATE(131)] = 3180,
  [SMALL_STATE(132)] = 3193,
  [SMALL_STATE(133)] = 3206,
  [SMALL_STATE(134)] = 3219,
  [SMALL_STATE(135)] = 3232,
  [SMALL_STATE(136)] = 3241,
  [SMALL_STATE(137)] = 3254,
  [SMALL_STATE(138)] = 3267,
  [SMALL_STATE(139)] = 3280,
  [SMALL_STATE(140)] = 3293,
  [SMALL_STATE(141)] = 3306,
  [SMALL_STATE(142)] = 3319,
  [SMALL_STATE(143)] = 3332,
  [SMALL_STATE(144)] = 3345,
  [SMALL_STATE(145)] = 3358,
  [SMALL_STATE(146)] = 3371,
  [SMALL_STATE(147)] = 3384,
  [SMALL_STATE(148)] = 3397,
  [SMALL_STATE(149)] = 3410,
  [SMALL_STATE(150)] = 3423,
  [SMALL_STATE(151)] = 3433,
  [SMALL_STATE(152)] = 3443,
  [SMALL_STATE(153)] = 3453,
  [SMALL_STATE(154)] = 3463,
  [SMALL_STATE(155)] = 3473,
  [SMALL_STATE(156)] = 3483,
  [SMALL_STATE(157)] = 3493,
  [SMALL_STATE(158)] = 3503,
  [SMALL_STATE(159)] = 3513,
  [SMALL_STATE(160)] = 3523,
  [SMALL_STATE(161)] = 3531,
  [SMALL_STATE(162)] = 3541,
  [SMALL_STATE(163)] = 3549,
  [SMALL_STATE(164)] = 3559,
  [SMALL_STATE(165)] = 3569,
  [SMALL_STATE(166)] = 3579,
  [SMALL_STATE(167)] = 3589,
  [SMALL_STATE(168)] = 3599,
  [SMALL_STATE(169)] = 3609,
  [SMALL_STATE(170)] = 3619,
  [SMALL_STATE(171)] = 3629,
  [SMALL_STATE(172)] = 3639,
  [SMALL_STATE(173)] = 3649,
  [SMALL_STATE(174)] = 3659,
  [SMALL_STATE(175)] = 3669,
  [SMALL_STATE(176)] = 3679,
  [SMALL_STATE(177)] = 3689,
  [SMALL_STATE(178)] = 3699,
  [SMALL_STATE(179)] = 3706,
  [SMALL_STATE(180)] = 3711,
  [SMALL_STATE(181)] = 3718,
  [SMALL_STATE(182)] = 3725,
  [SMALL_STATE(183)] = 3732,
  [SMALL_STATE(184)] = 3739,
  [SMALL_STATE(185)] = 3744,
  [SMALL_STATE(186)] = 3749,
  [SMALL_STATE(187)] = 3754,
  [SMALL_STATE(188)] = 3761,
  [SMALL_STATE(189)] = 3768,
  [SMALL_STATE(190)] = 3773,
  [SMALL_STATE(191)] = 3780,
  [SMALL_STATE(192)] = 3787,
  [SMALL_STATE(193)] = 3794,
  [SMALL_STATE(194)] = 3801,
  [SMALL_STATE(195)] = 3808,
  [SMALL_STATE(196)] = 3815,
  [SMALL_STATE(197)] = 3822,
  [SMALL_STATE(198)] = 3829,
  [SMALL_STATE(199)] = 3836,
  [SMALL_STATE(200)] = 3841,
  [SMALL_STATE(201)] = 3846,
  [SMALL_STATE(202)] = 3853,
  [SMALL_STATE(203)] = 3860,
  [SMALL_STATE(204)] = 3867,
  [SMALL_STATE(205)] = 3874,
  [SMALL_STATE(206)] = 3881,
  [SMALL_STATE(207)] = 3888,
  [SMALL_STATE(208)] = 3895,
  [SMALL_STATE(209)] = 3899,
  [SMALL_STATE(210)] = 3903,
  [SMALL_STATE(211)] = 3907,
  [SMALL_STATE(212)] = 3911,
  [SMALL_STATE(213)] = 3915,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(205),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(207),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(168),
  [41] = {.entry = {.count = 1, .reusable = false}}, SHIFT(130),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(151),
  [49] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0),
  [53] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(7),
  [56] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(8),
  [59] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym__whitespace, 1, 0, 0),
  [61] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__whitespace, 1, 0, 0),
  [63] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 4, 0, 0),
  [65] = {.entry = {.count = 1, .reusable = false}}, SHIFT(173),
  [67] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 4, 0, 0),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [77] = {.entry = {.count = 1, .reusable = false}}, SHIFT(175),
  [79] = {.entry = {.count = 1, .reusable = false}}, SHIFT(137),
  [81] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 6, 0, 0),
  [83] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 6, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 5, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 5, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 9, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 9, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 7, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 7, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 8, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 8, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = false}}, SHIFT(187),
  [103] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0),
  [105] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(187),
  [108] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0),
  [110] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(208),
  [113] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(55),
  [116] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(176),
  [119] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(175),
  [122] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat2, 2, 0, 0), SHIFT_REPEAT(137),
  [125] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_request, 10, 0, 0),
  [127] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_request, 10, 0, 0),
  [129] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_form_data, 4, 0, 16),
  [131] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_form_data, 4, 0, 16),
  [133] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [137] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_form_data, 3, 0, 13),
  [139] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_form_data, 3, 0, 13),
  [141] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 19),
  [143] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 19),
  [145] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 19), SHIFT_REPEAT(183),
  [148] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 2, 0, 19), SHIFT_REPEAT(149),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host, 1, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host, 1, 0, 0),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [157] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0),
  [159] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0), SHIFT_REPEAT(201),
  [162] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_request_repeat1, 2, 0, 0),
  [164] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat2, 4, 0, 21),
  [166] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_form_data_repeat2, 4, 0, 21),
  [168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [170] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [174] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 5, 0, 17),
  [176] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 5, 0, 17),
  [178] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [180] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 5, 0, 0),
  [182] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 5, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [186] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_xml_body, 4, 0, 0),
  [188] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_xml_body, 4, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 3, 0, 11),
  [194] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 3, 0, 11),
  [196] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 3, 0, 0),
  [200] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 3, 0, 0),
  [202] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [204] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 6, 0, 0),
  [206] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 6, 0, 0),
  [208] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 5, 0, 18),
  [212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 5, 0, 18),
  [214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 4, 0, 0),
  [216] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 4, 0, 0),
  [218] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 3, 0, 12),
  [220] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 3, 0, 12),
  [222] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 1, 0, 0),
  [224] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 1, 0, 0),
  [226] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 4, 0, 0),
  [228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 4, 0, 0),
  [230] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 3, 0, 1),
  [232] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 3, 0, 1),
  [234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 4, 0, 11),
  [236] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 4, 0, 11),
  [238] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_port, 2, 0, 0),
  [240] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_port, 2, 0, 0),
  [242] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 2, 0, 0),
  [244] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 2, 0, 0),
  [246] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 14),
  [248] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 14),
  [250] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 4, 0, 15),
  [252] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 4, 0, 15),
  [254] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_xml_body, 5, 0, 0),
  [256] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_xml_body, 5, 0, 0),
  [258] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 5, 0, 3),
  [260] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 5, 0, 3),
  [262] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host_url, 3, 0, 0),
  [264] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host_url, 3, 0, 0),
  [266] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_external_body, 6, 0, 17),
  [268] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_external_body, 6, 0, 17),
  [270] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 6, 0, 20),
  [272] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 6, 0, 20),
  [274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_body, 1, 0, 0),
  [276] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_json_body, 1, 0, 0),
  [278] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_graphql_body, 7, 0, 0),
  [280] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_graphql_body, 7, 0, 0),
  [282] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_host, 2, 0, 0),
  [284] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_host, 2, 0, 0),
  [286] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 1),
  [288] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 1),
  [290] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable, 4, 0, 3),
  [292] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_variable, 4, 0, 3),
  [294] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [300] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 1, 0, 0),
  [302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [304] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [306] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [309] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(169),
  [312] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(204),
  [315] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(130),
  [318] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(150),
  [321] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [327] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 3, 0, 0),
  [329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [331] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 2, 0, 0),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [335] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 4, 0, 0),
  [337] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(76),
  [340] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [342] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 1, 0, 0),
  [344] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 2, 0, 6),
  [346] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_query_param, 2, 0, 6),
  [348] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [350] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [352] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [354] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [356] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [358] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [360] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [362] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [364] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [366] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 3, 0, 6),
  [368] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_query_param, 3, 0, 6),
  [370] = {.entry = {.count = 1, .reusable = false}}, SHIFT(112),
  [372] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(68),
  [375] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [377] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [379] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_script_variable, 3, 0, 0),
  [381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [383] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 5, 0, 0),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 5, 0, 7),
  [387] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 6, 0, 0),
  [391] = {.entry = {.count = 1, .reusable = false}}, SHIFT(28),
  [393] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [395] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 6, 0, 9),
  [399] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_variable_declaration, 4, 0, 2),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0),
  [403] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_target_url_repeat1, 2, 0, 0), SHIFT_REPEAT(193),
  [406] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [408] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [410] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [414] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_authority, 1, 0, 0),
  [416] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_authority, 2, 0, 0),
  [418] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 3, 0, 0),
  [420] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(106),
  [423] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [425] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [427] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [429] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [431] = {.entry = {.count = 1, .reusable = false}}, SHIFT(116),
  [433] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 4, 0, 10),
  [435] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(135),
  [438] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_query_param, 3, 0, 8),
  [440] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [442] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0),
  [444] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(116),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_form_data_repeat1, 2, 0, 0),
  [451] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_form_data_repeat1, 2, 0, 0), SHIFT_REPEAT(119),
  [454] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(120),
  [457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [459] = {.entry = {.count = 1, .reusable = false}}, SHIFT(174),
  [461] = {.entry = {.count = 1, .reusable = false}}, SHIFT(138),
  [463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [465] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [469] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [471] = {.entry = {.count = 1, .reusable = false}}, SHIFT(133),
  [473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [477] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(160),
  [480] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [482] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(131),
  [485] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__whitespace, 2, 0, 0), SHIFT_REPEAT(162),
  [488] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_script_variable_repeat1, 2, 0, 0), SHIFT_REPEAT(133),
  [491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [495] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [501] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [505] = {.entry = {.count = 1, .reusable = false}}, SHIFT(162),
  [507] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [517] = {.entry = {.count = 1, .reusable = false}}, SHIFT(120),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [525] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [531] = {.entry = {.count = 1, .reusable = false}}, SHIFT(119),
  [533] = {.entry = {.count = 1, .reusable = false}}, SHIFT(144),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [537] = {.entry = {.count = 1, .reusable = false}}, SHIFT(126),
  [539] = {.entry = {.count = 1, .reusable = false}}, SHIFT(188),
  [541] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [543] = {.entry = {.count = 1, .reusable = false}}, SHIFT(186),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [549] = {.entry = {.count = 1, .reusable = false}}, SHIFT(108),
  [551] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [555] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [557] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [561] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [565] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [567] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_fragment, 1, 0, 5),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_pair, 3, 0, 4),
  [571] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 8, 0, 0),
  [573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [575] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [577] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [579] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [583] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [585] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [587] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_http_version, 2, 0, 0),
  [589] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_target_url, 7, 0, 0),
  [591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [597] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_scheme, 1, 0, 0),
  [599] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [601] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [603] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [605] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [607] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [609] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_response, 5, 0, 0),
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

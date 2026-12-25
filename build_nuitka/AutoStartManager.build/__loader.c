
/* Code to register embedded modules for meta path based loading if any. */

#include "nuitka/prelude.h"

/* Use a hex version of our own to compare for versions. We do not care about pre-releases */
#if PY_MICRO_VERSION < 16
#define PYTHON_VERSION (PY_MAJOR_VERSION * 256 + PY_MINOR_VERSION * 16 + PY_MICRO_VERSION)
#else
#define PYTHON_VERSION (PY_MAJOR_VERSION * 256 + PY_MINOR_VERSION * 16 + 15)
#endif

#include "nuitka/constants_blob.h"

#include "nuitka/tracing.h"
#include "nuitka/unfreezing.h"

// spell-checker: ignore stdbool
#ifndef __cplusplus
#include <stdbool.h>
#endif

#if 448 > 0
static unsigned char *bytecode_data[448];
#else
static unsigned char **bytecode_data = NULL;
#endif

#if 0
NUITKA_DECLARE_CONSTANT_BLOB(bytecode_bin, bytecode_bin, const);
#endif

/* Helper for portable cast, to use string literals as module_init_func */
#ifdef __cplusplus
#define NUITKA_CAST_INIT_REASON(x) reinterpret_cast<module_init_func>((void*)(x))
#else
#define NUITKA_CAST_INIT_REASON(x) (module_init_func)(x)
#endif

extern struct Nuitka_MetaPathBasedLoaderEntry entry___future__;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___hello__;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___main__;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___parents_main__;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___parents_main__$$45$preLoad;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___phello__;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$ham;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$ham$eggs;
extern struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$spam;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__aix_support;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__android_support;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__apple_support;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__ast_unparse;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__asyncio;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__bz2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__cffi_backend;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__collections_abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__colorize;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__compat_pickle;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__ctypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__decimal;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__hashlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__lzma;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__markupbase;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__multiprocessing;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__opcode_metadata;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__osx_support;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__overlapped;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__py_abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__py_warnings;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pydatetime;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pydecimal;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyio;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pylong;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$_module_completer;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$_threading_handler;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$base_eventqueue;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$commands;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$completing_reader;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$console;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$historical_reader;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$input;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$keymap;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$main;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$pager;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$reader;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$readline;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$simple_interact;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$terminfo;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$trace;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$types;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$utils;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$windows_console;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$windows_eventqueue;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__queue;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__sitebuiltins;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__socket;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__ssl;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__strptime;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__threading_local;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__uuid;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__weakrefset;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__wmi;
extern struct Nuitka_MetaPathBasedLoaderEntry entry__zstd;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_annotationlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_argparse;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ast;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_events;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_futures;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_subprocess;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_tasks;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$constants;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$coroutines;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$events;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$exceptions;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$format_helpers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$futures;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$graph;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$locks;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$log;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$mixins;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$proactor_events;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$protocols;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$queues;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$runners;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$selector_events;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$sslproto;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$staggered;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$streams;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$subprocess;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$taskgroups;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$tasks;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$threads;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$timeouts;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$transports;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$trsock;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$windows_events;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$windows_utils;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_base64;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_bisect;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_bottle;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_bz2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_calendar;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$_imp_emulation;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$api;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$commontypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$cparser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$error;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$ffiplatform;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$lock;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$model;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$pkgconfig;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$vengine_cpy;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$vengine_gen;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$verifier;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi$hostfxr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi$mono;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi$netfx;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$hostfxr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$mono;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$netfx;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$types;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$clr_error;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$coreclr_errors;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$find;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$hostfxr_errors;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$runtime_spec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_cmd;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_code;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_codecs;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_codeop;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_collections;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_colorsys;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$_common;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$_common$_streams;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$bz2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$gzip;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$lzma;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zstd;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zstd$_zstdfile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$_base;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$interpreter;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$process;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$thread;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters$_crossinterp;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters$_queues;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_configparser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_contextlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_contextvars;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_copy;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_copyreg;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_csv;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$_endian;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$_layout;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$wintypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_dataclasses;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_datetime;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_decimal;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_difflib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_dis;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$_encoded_words;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$_header_value_parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$_parseaddr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$_policybase;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$base64mime;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$charset;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$contentmanager;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$encoders;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$errors;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$feedparser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$generator;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$header;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$headerregistry;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$iterators;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$message;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$policy;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$quoprimime;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_email$utils;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$_win_cp_codecs;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$aliases;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$ascii;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$base64_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$big5;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$big5hkscs;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$bz2_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$charmap;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp037;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1006;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1026;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1125;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1140;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1250;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1251;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1252;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1253;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1254;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1255;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1256;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1257;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1258;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp273;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp424;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp437;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp500;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp720;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp737;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp775;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp850;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp852;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp855;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp856;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp857;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp858;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp860;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp861;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp862;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp863;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp864;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp865;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp866;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp869;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp874;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp875;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp932;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp949;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp950;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jis_2004;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jisx0213;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jp;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_kr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gb18030;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gb2312;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gbk;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hex_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hp_roman8;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hz;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$idna;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_1;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_2004;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_3;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_ext;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_kr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_1;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_10;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_11;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_13;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_14;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_15;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_16;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_3;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_4;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_5;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_6;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_7;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_8;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_9;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$johab;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_r;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_t;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_u;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$kz1048;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$latin_1;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_arabic;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_croatian;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_cyrillic;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_farsi;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_greek;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_iceland;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_latin2;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_roman;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_romanian;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_turkish;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mbcs;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$oem;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$palmos;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$ptcp154;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$punycode;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$quopri_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$raw_unicode_escape;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$rot_13;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jis;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jis_2004;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jisx0213;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$tis_620;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$undefined;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$unicode_escape;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16_be;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16_le;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32_be;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32_le;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_7;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_8;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_8_sig;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$uu_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$zlib_codec;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_enum;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_filecmp;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_fileinput;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_fnmatch;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_fractions;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ftplib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_functools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_genericpath;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_getopt;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_gettext;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_glob;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_graphlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_gzip;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_hashlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_heapq;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_hmac;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_html;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_html$entities;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_html$parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_http;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_http$client;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_http$cookiejar;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_http$cookies;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_http$server;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_imaplib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$_abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$machinery;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_adapters;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_collections;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_functools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_itertools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_meta;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_text;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$diagnose;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$readers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_adapters;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_common;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_functional;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_itertools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$abc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$readers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$simple;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$simple;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_inspect;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_io;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ipaddress;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_json;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_json$decoder;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_json$encoder;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_json$scanner;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_keyword;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_linecache;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_locale;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_logging;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_lzma;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_mimetypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_modulefinder;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$$45$postLoad;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$$45$preLoad;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$connection;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$context;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$dummy;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$dummy$connection;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$forkserver;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$heap;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$managers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$pool;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$popen_spawn_win32;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$process;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$queues;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$reduction;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$resource_sharer;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$resource_tracker;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$shared_memory;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$sharedctypes;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$spawn;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$synchronize;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_netrc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ntpath;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_nturl2path;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_numbers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_opcode;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_operator;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$_local;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$_os;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$types;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pickle;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pickletools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pkgutil;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_platform;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_poplib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_posixpath;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pprint;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_proxy_tools;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pstats;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_py_compile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pyclbr;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$ast_transforms;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_ast;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_lexer;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pyexpat;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_pythonnet;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_queue;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_quopri;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_random;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_re;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_re$_casefix;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_re$_compiler;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_re$_constants;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_re$_parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_reprlib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_rlcompleter;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_runpy;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_sched;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_secrets;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_select;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_selectors;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_shlex;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_shutil;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_signal;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_socket;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_socketserver;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_sre_compile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_sre_constants;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_sre_parse;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_ssl;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_stat;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_statistics;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_string;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_string$templatelib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_stringprep;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_struct;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_subprocess;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_symtable;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_sysconfig;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tarfile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tempfile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_textwrap;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_threading;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_timeit;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_token;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tokenize;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_parser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_re;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_types;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_trace;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_traceback;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_tracemalloc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_types;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing_extensions;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_unicodedata;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_urllib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$error;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$parse;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$request;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$response;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_uuid;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_warnings;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_weakref;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webbrowser;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$classlist;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$dom;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$element;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$event;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$propsdict;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$errors;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$event;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$guilib;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$http;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$localization;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$menu;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$models;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$cef;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$edgechromium;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$mshtml;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$win32;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$winforms;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$screen;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$state;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$window;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$handlers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$headers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$simple_server;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$util;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_xml;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_xml$parsers;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_xml$parsers$expat;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_xmlrpc;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_xmlrpc$client;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile$_path;
extern struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile$_path$glob;

static PyObject *module_state___future__ = NULL;
static PyThreadState *module_owner___future__ = NULL;
static PyObject *module_value___future__ = NULL;

static PyObject *module_get_value___future__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___future__;

    if (value == NULL && include_loaded) {
        value = module_state___future__;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___future__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___future__, &module_owner___future__, &module_value___future__, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___future__ = {
    "__future__", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import___future__, &module_state___future__, &module_owner___future__, module_get_value___future__, NULL, 0, 2740, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state___hello__ = NULL;
static PyThreadState *module_owner___hello__ = NULL;
static PyObject *module_value___hello__ = NULL;

static PyObject *module_get_value___hello__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___hello__;

    if (value == NULL && include_loaded) {
        value = module_state___hello__;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___hello__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___hello__, &module_owner___hello__, &module_value___hello__, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___hello__ = {
    "__hello__", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import___hello__, &module_state___hello__, &module_owner___hello__, module_get_value___hello__, NULL, 1, 918, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state___phello__ = NULL;
static PyThreadState *module_owner___phello__ = NULL;
static PyObject *module_value___phello__ = NULL;

static PyObject *module_get_value___phello__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___phello__;

    if (value == NULL && include_loaded) {
        value = module_state___phello__;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___phello__(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___phello__, &module_owner___phello__, &module_value___phello__, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___phello__ = {
    "__phello__", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import___phello__, &module_state___phello__, &module_owner___phello__, module_get_value___phello__, NULL, 2, 334, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state___phello__$ham = NULL;
static PyThreadState *module_owner___phello__$ham = NULL;
static PyObject *module_value___phello__$ham = NULL;

static PyObject *module_get_value___phello__$ham(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___phello__$ham;

    if (value == NULL && include_loaded) {
        value = module_state___phello__$ham;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___phello__$ham(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___phello__$ham, &module_owner___phello__$ham, &module_value___phello__$ham, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$ham = {
    "__phello__.ham", NULL, NULL, NULL, NULL, NULL, &entry___phello__, NULL, module_import___phello__$ham, &module_state___phello__$ham, &module_owner___phello__$ham, module_get_value___phello__$ham, NULL, 3, 100, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state___phello__$ham$eggs = NULL;
static PyThreadState *module_owner___phello__$ham$eggs = NULL;
static PyObject *module_value___phello__$ham$eggs = NULL;

static PyObject *module_get_value___phello__$ham$eggs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___phello__$ham$eggs;

    if (value == NULL && include_loaded) {
        value = module_state___phello__$ham$eggs;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___phello__$ham$eggs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___phello__$ham$eggs, &module_owner___phello__$ham$eggs, &module_value___phello__$ham$eggs, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$ham$eggs = {
    "__phello__.ham.eggs", NULL, NULL, NULL, NULL, NULL, &entry___phello__$ham, NULL, module_import___phello__$ham$eggs, &module_state___phello__$ham$eggs, &module_owner___phello__$ham$eggs, module_get_value___phello__$ham$eggs, NULL, 4, 105, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state___phello__$spam = NULL;
static PyThreadState *module_owner___phello__$spam = NULL;
static PyObject *module_value___phello__$spam = NULL;

static PyObject *module_get_value___phello__$spam(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value___phello__$spam;

    if (value == NULL && include_loaded) {
        value = module_state___phello__$spam;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import___phello__$spam(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state___phello__$spam, &module_owner___phello__$spam, &module_value___phello__$spam, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry___phello__$spam = {
    "__phello__.spam", NULL, NULL, NULL, NULL, NULL, &entry___phello__, NULL, module_import___phello__$spam, &module_state___phello__$spam, &module_owner___phello__$spam, module_get_value___phello__$spam, NULL, 5, 339, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__aix_support = NULL;
static PyThreadState *module_owner__aix_support = NULL;
static PyObject *module_value__aix_support = NULL;

static PyObject *module_get_value__aix_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__aix_support;

    if (value == NULL && include_loaded) {
        value = module_state__aix_support;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__aix_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__aix_support, &module_owner__aix_support, &module_value__aix_support, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__aix_support = {
    "_aix_support", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__aix_support, &module_state__aix_support, &module_owner__aix_support, module_get_value__aix_support, NULL, 6, 3475, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__android_support = NULL;
static PyThreadState *module_owner__android_support = NULL;
static PyObject *module_value__android_support = NULL;

static PyObject *module_get_value__android_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__android_support;

    if (value == NULL && include_loaded) {
        value = module_state__android_support;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__android_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__android_support, &module_owner__android_support, &module_value__android_support, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__android_support = {
    "_android_support", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__android_support, &module_state__android_support, &module_owner__android_support, module_get_value__android_support, NULL, 7, 8043, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__apple_support = NULL;
static PyThreadState *module_owner__apple_support = NULL;
static PyObject *module_value__apple_support = NULL;

static PyObject *module_get_value__apple_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__apple_support;

    if (value == NULL && include_loaded) {
        value = module_state__apple_support;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__apple_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__apple_support, &module_owner__apple_support, &module_value__apple_support, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__apple_support = {
    "_apple_support", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__apple_support, &module_state__apple_support, &module_owner__apple_support, module_get_value__apple_support, NULL, 8, 3543, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__ast_unparse = NULL;
static PyThreadState *module_owner__ast_unparse = NULL;
static PyObject *module_value__ast_unparse = NULL;

static PyObject *module_get_value__ast_unparse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__ast_unparse;

    if (value == NULL && include_loaded) {
        value = module_state__ast_unparse;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__ast_unparse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__ast_unparse, &module_owner__ast_unparse, &module_value__ast_unparse, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__ast_unparse = {
    "_ast_unparse", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__ast_unparse, &module_state__ast_unparse, &module_owner__ast_unparse, module_get_value__ast_unparse, NULL, 9, 72873, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__asyncio = NULL;
static PyThreadState *module_owner__asyncio = NULL;
static PyObject *module_value__asyncio = NULL;

static PyObject *module_get_value__asyncio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__asyncio;

    if (value == NULL && include_loaded) {
        value = module_state__asyncio;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__asyncio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__asyncio, &module_owner__asyncio, &module_value__asyncio, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__asyncio = {
    "_asyncio", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__asyncio, &module_state__asyncio, &module_owner__asyncio, module_get_value__asyncio, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__bz2 = NULL;
static PyThreadState *module_owner__bz2 = NULL;
static PyObject *module_value__bz2 = NULL;

static PyObject *module_get_value__bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__bz2;

    if (value == NULL && include_loaded) {
        value = module_state__bz2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__bz2, &module_owner__bz2, &module_value__bz2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__bz2 = {
    "_bz2", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__bz2, &module_state__bz2, &module_owner__bz2, module_get_value__bz2, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__cffi_backend = NULL;
static PyThreadState *module_owner__cffi_backend = NULL;
static PyObject *module_value__cffi_backend = NULL;

static PyObject *module_get_value__cffi_backend(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__cffi_backend;

    if (value == NULL && include_loaded) {
        value = module_state__cffi_backend;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__cffi_backend(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__cffi_backend, &module_owner__cffi_backend, &module_value__cffi_backend, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__cffi_backend = {
    "_cffi_backend", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__cffi_backend, &module_state__cffi_backend, &module_owner__cffi_backend, module_get_value__cffi_backend, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__collections_abc = NULL;
static PyThreadState *module_owner__collections_abc = NULL;
static PyObject *module_value__collections_abc = NULL;

static PyObject *module_get_value__collections_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__collections_abc;

    if (value == NULL && include_loaded) {
        value = module_state__collections_abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__collections_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__collections_abc, &module_owner__collections_abc, &module_value__collections_abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__collections_abc = {
    "_collections_abc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__collections_abc, &module_state__collections_abc, &module_owner__collections_abc, module_get_value__collections_abc, NULL, 10, 42200, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__colorize = NULL;
static PyThreadState *module_owner__colorize = NULL;
static PyObject *module_value__colorize = NULL;

static PyObject *module_get_value__colorize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__colorize;

    if (value == NULL && include_loaded) {
        value = module_state__colorize;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__colorize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__colorize, &module_owner__colorize, &module_value__colorize, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__colorize = {
    "_colorize", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__colorize, &module_state__colorize, &module_owner__colorize, module_get_value__colorize, NULL, 11, 17098, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__compat_pickle = NULL;
static PyThreadState *module_owner__compat_pickle = NULL;
static PyObject *module_value__compat_pickle = NULL;

static PyObject *module_get_value__compat_pickle(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__compat_pickle;

    if (value == NULL && include_loaded) {
        value = module_state__compat_pickle;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__compat_pickle(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__compat_pickle, &module_owner__compat_pickle, &module_value__compat_pickle, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__compat_pickle = {
    "_compat_pickle", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__compat_pickle, &module_state__compat_pickle, &module_owner__compat_pickle, module_get_value__compat_pickle, NULL, 12, 7338, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__ctypes = NULL;
static PyThreadState *module_owner__ctypes = NULL;
static PyObject *module_value__ctypes = NULL;

static PyObject *module_get_value__ctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__ctypes;

    if (value == NULL && include_loaded) {
        value = module_state__ctypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__ctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__ctypes, &module_owner__ctypes, &module_value__ctypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__ctypes = {
    "_ctypes", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__ctypes, &module_state__ctypes, &module_owner__ctypes, module_get_value__ctypes, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__decimal = NULL;
static PyThreadState *module_owner__decimal = NULL;
static PyObject *module_value__decimal = NULL;

static PyObject *module_get_value__decimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__decimal;

    if (value == NULL && include_loaded) {
        value = module_state__decimal;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__decimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__decimal, &module_owner__decimal, &module_value__decimal, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__decimal = {
    "_decimal", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__decimal, &module_state__decimal, &module_owner__decimal, module_get_value__decimal, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__hashlib = NULL;
static PyThreadState *module_owner__hashlib = NULL;
static PyObject *module_value__hashlib = NULL;

static PyObject *module_get_value__hashlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__hashlib;

    if (value == NULL && include_loaded) {
        value = module_state__hashlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__hashlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__hashlib, &module_owner__hashlib, &module_value__hashlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__hashlib = {
    "_hashlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__hashlib, &module_state__hashlib, &module_owner__hashlib, module_get_value__hashlib, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__lzma = NULL;
static PyThreadState *module_owner__lzma = NULL;
static PyObject *module_value__lzma = NULL;

static PyObject *module_get_value__lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__lzma;

    if (value == NULL && include_loaded) {
        value = module_state__lzma;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__lzma, &module_owner__lzma, &module_value__lzma, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__lzma = {
    "_lzma", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__lzma, &module_state__lzma, &module_owner__lzma, module_get_value__lzma, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__markupbase = NULL;
static PyThreadState *module_owner__markupbase = NULL;
static PyObject *module_value__markupbase = NULL;

static PyObject *module_get_value__markupbase(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__markupbase;

    if (value == NULL && include_loaded) {
        value = module_state__markupbase;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__markupbase(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__markupbase, &module_owner__markupbase, &module_value__markupbase, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__markupbase = {
    "_markupbase", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__markupbase, &module_state__markupbase, &module_owner__markupbase, module_get_value__markupbase, NULL, 13, 12726, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__multiprocessing = NULL;
static PyThreadState *module_owner__multiprocessing = NULL;
static PyObject *module_value__multiprocessing = NULL;

static PyObject *module_get_value__multiprocessing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__multiprocessing;

    if (value == NULL && include_loaded) {
        value = module_state__multiprocessing;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__multiprocessing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__multiprocessing, &module_owner__multiprocessing, &module_value__multiprocessing, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__multiprocessing = {
    "_multiprocessing", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__multiprocessing, &module_state__multiprocessing, &module_owner__multiprocessing, module_get_value__multiprocessing, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__opcode_metadata = NULL;
static PyThreadState *module_owner__opcode_metadata = NULL;
static PyObject *module_value__opcode_metadata = NULL;

static PyObject *module_get_value__opcode_metadata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__opcode_metadata;

    if (value == NULL && include_loaded) {
        value = module_state__opcode_metadata;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__opcode_metadata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__opcode_metadata, &module_owner__opcode_metadata, &module_value__opcode_metadata, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__opcode_metadata = {
    "_opcode_metadata", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__opcode_metadata, &module_state__opcode_metadata, &module_owner__opcode_metadata, module_get_value__opcode_metadata, NULL, 14, 10366, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__osx_support = NULL;
static PyThreadState *module_owner__osx_support = NULL;
static PyObject *module_value__osx_support = NULL;

static PyObject *module_get_value__osx_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__osx_support;

    if (value == NULL && include_loaded) {
        value = module_state__osx_support;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__osx_support(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__osx_support, &module_owner__osx_support, &module_value__osx_support, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__osx_support = {
    "_osx_support", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__osx_support, &module_state__osx_support, &module_owner__osx_support, module_get_value__osx_support, NULL, 15, 16448, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__overlapped = NULL;
static PyThreadState *module_owner__overlapped = NULL;
static PyObject *module_value__overlapped = NULL;

static PyObject *module_get_value__overlapped(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__overlapped;

    if (value == NULL && include_loaded) {
        value = module_state__overlapped;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__overlapped(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__overlapped, &module_owner__overlapped, &module_value__overlapped, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__overlapped = {
    "_overlapped", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__overlapped, &module_state__overlapped, &module_owner__overlapped, module_get_value__overlapped, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__py_abc = NULL;
static PyThreadState *module_owner__py_abc = NULL;
static PyObject *module_value__py_abc = NULL;

static PyObject *module_get_value__py_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__py_abc;

    if (value == NULL && include_loaded) {
        value = module_state__py_abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__py_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__py_abc, &module_owner__py_abc, &module_value__py_abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__py_abc = {
    "_py_abc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__py_abc, &module_state__py_abc, &module_owner__py_abc, module_get_value__py_abc, NULL, 16, 6405, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__py_warnings = NULL;
static PyThreadState *module_owner__py_warnings = NULL;
static PyObject *module_value__py_warnings = NULL;

static PyObject *module_get_value__py_warnings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__py_warnings;

    if (value == NULL && include_loaded) {
        value = module_state__py_warnings;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__py_warnings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__py_warnings, &module_owner__py_warnings, &module_value__py_warnings, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__py_warnings = {
    "_py_warnings", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__py_warnings, &module_state__py_warnings, &module_owner__py_warnings, module_get_value__py_warnings, NULL, 17, 33067, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pydatetime = NULL;
static PyThreadState *module_owner__pydatetime = NULL;
static PyObject *module_value__pydatetime = NULL;

static PyObject *module_get_value__pydatetime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pydatetime;

    if (value == NULL && include_loaded) {
        value = module_state__pydatetime;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pydatetime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pydatetime, &module_owner__pydatetime, &module_value__pydatetime, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pydatetime = {
    "_pydatetime", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__pydatetime, &module_state__pydatetime, &module_owner__pydatetime, module_get_value__pydatetime, NULL, 18, 93131, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pydecimal = NULL;
static PyThreadState *module_owner__pydecimal = NULL;
static PyObject *module_value__pydecimal = NULL;

static PyObject *module_get_value__pydecimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pydecimal;

    if (value == NULL && include_loaded) {
        value = module_state__pydecimal;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pydecimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pydecimal, &module_owner__pydecimal, &module_value__pydecimal, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pydecimal = {
    "_pydecimal", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__pydecimal, &module_state__pydecimal, &module_owner__pydecimal, module_get_value__pydecimal, NULL, 19, 161604, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyio = NULL;
static PyThreadState *module_owner__pyio = NULL;
static PyObject *module_value__pyio = NULL;

static PyObject *module_get_value__pyio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyio;

    if (value == NULL && include_loaded) {
        value = module_state__pyio;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyio, &module_owner__pyio, &module_value__pyio, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyio = {
    "_pyio", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__pyio, &module_state__pyio, &module_owner__pyio, module_get_value__pyio, NULL, 20, 95574, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pylong = NULL;
static PyThreadState *module_owner__pylong = NULL;
static PyObject *module_value__pylong = NULL;

static PyObject *module_get_value__pylong(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pylong;

    if (value == NULL && include_loaded) {
        value = module_state__pylong;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pylong(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pylong, &module_owner__pylong, &module_value__pylong, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pylong = {
    "_pylong", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__pylong, &module_state__pylong, &module_owner__pylong, module_get_value__pylong, NULL, 21, 13840, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl = NULL;
static PyThreadState *module_owner__pyrepl = NULL;
static PyObject *module_value__pyrepl = NULL;

static PyObject *module_get_value__pyrepl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl, &module_owner__pyrepl, &module_value__pyrepl, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl = {
    "_pyrepl", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__pyrepl, &module_state__pyrepl, &module_owner__pyrepl, module_get_value__pyrepl, NULL, 22, 93, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$_module_completer = NULL;
static PyThreadState *module_owner__pyrepl$_module_completer = NULL;
static PyObject *module_value__pyrepl$_module_completer = NULL;

static PyObject *module_get_value__pyrepl$_module_completer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$_module_completer;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$_module_completer;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$_module_completer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$_module_completer, &module_owner__pyrepl$_module_completer, &module_value__pyrepl$_module_completer, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$_module_completer = {
    "_pyrepl._module_completer", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$_module_completer, &module_state__pyrepl$_module_completer, &module_owner__pyrepl$_module_completer, module_get_value__pyrepl$_module_completer, NULL, 23, 27516, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$_threading_handler = NULL;
static PyThreadState *module_owner__pyrepl$_threading_handler = NULL;
static PyObject *module_value__pyrepl$_threading_handler = NULL;

static PyObject *module_get_value__pyrepl$_threading_handler(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$_threading_handler;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$_threading_handler;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$_threading_handler(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$_threading_handler, &module_owner__pyrepl$_threading_handler, &module_value__pyrepl$_threading_handler, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$_threading_handler = {
    "_pyrepl._threading_handler", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$_threading_handler, &module_state__pyrepl$_threading_handler, &module_owner__pyrepl$_threading_handler, module_get_value__pyrepl$_threading_handler, NULL, 24, 6456, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$base_eventqueue = NULL;
static PyThreadState *module_owner__pyrepl$base_eventqueue = NULL;
static PyObject *module_value__pyrepl$base_eventqueue = NULL;

static PyObject *module_get_value__pyrepl$base_eventqueue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$base_eventqueue;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$base_eventqueue;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$base_eventqueue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$base_eventqueue, &module_owner__pyrepl$base_eventqueue, &module_value__pyrepl$base_eventqueue, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$base_eventqueue = {
    "_pyrepl.base_eventqueue", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$base_eventqueue, &module_state__pyrepl$base_eventqueue, &module_owner__pyrepl$base_eventqueue, module_get_value__pyrepl$base_eventqueue, NULL, 25, 5166, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$commands = NULL;
static PyThreadState *module_owner__pyrepl$commands = NULL;
static PyObject *module_value__pyrepl$commands = NULL;

static PyObject *module_get_value__pyrepl$commands(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$commands;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$commands;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$commands(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$commands, &module_owner__pyrepl$commands, &module_value__pyrepl$commands, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$commands = {
    "_pyrepl.commands", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$commands, &module_state__pyrepl$commands, &module_owner__pyrepl$commands, module_get_value__pyrepl$commands, NULL, 26, 32971, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$completing_reader = NULL;
static PyThreadState *module_owner__pyrepl$completing_reader = NULL;
static PyObject *module_value__pyrepl$completing_reader = NULL;

static PyObject *module_get_value__pyrepl$completing_reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$completing_reader;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$completing_reader;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$completing_reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$completing_reader, &module_owner__pyrepl$completing_reader, &module_value__pyrepl$completing_reader, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$completing_reader = {
    "_pyrepl.completing_reader", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$completing_reader, &module_state__pyrepl$completing_reader, &module_owner__pyrepl$completing_reader, module_get_value__pyrepl$completing_reader, NULL, 27, 13285, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$console = NULL;
static PyThreadState *module_owner__pyrepl$console = NULL;
static PyObject *module_value__pyrepl$console = NULL;

static PyObject *module_get_value__pyrepl$console(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$console;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$console;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$console(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$console, &module_owner__pyrepl$console, &module_value__pyrepl$console, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$console = {
    "_pyrepl.console", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$console, &module_state__pyrepl$console, &module_owner__pyrepl$console, module_get_value__pyrepl$console, NULL, 28, 11314, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$historical_reader = NULL;
static PyThreadState *module_owner__pyrepl$historical_reader = NULL;
static PyObject *module_value__pyrepl$historical_reader = NULL;

static PyObject *module_get_value__pyrepl$historical_reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$historical_reader;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$historical_reader;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$historical_reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$historical_reader, &module_owner__pyrepl$historical_reader, &module_value__pyrepl$historical_reader, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$historical_reader = {
    "_pyrepl.historical_reader", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$historical_reader, &module_state__pyrepl$historical_reader, &module_owner__pyrepl$historical_reader, module_get_value__pyrepl$historical_reader, NULL, 29, 26438, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$input = NULL;
static PyThreadState *module_owner__pyrepl$input = NULL;
static PyObject *module_value__pyrepl$input = NULL;

static PyObject *module_get_value__pyrepl$input(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$input;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$input;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$input(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$input, &module_owner__pyrepl$input, &module_value__pyrepl$input, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$input = {
    "_pyrepl.input", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$input, &module_state__pyrepl$input, &module_owner__pyrepl$input, module_get_value__pyrepl$input, NULL, 30, 4591, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$keymap = NULL;
static PyThreadState *module_owner__pyrepl$keymap = NULL;
static PyObject *module_value__pyrepl$keymap = NULL;

static PyObject *module_get_value__pyrepl$keymap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$keymap;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$keymap;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$keymap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$keymap, &module_owner__pyrepl$keymap, &module_value__pyrepl$keymap, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$keymap = {
    "_pyrepl.keymap", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$keymap, &module_state__pyrepl$keymap, &module_owner__pyrepl$keymap, module_get_value__pyrepl$keymap, NULL, 31, 6042, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$main = NULL;
static PyThreadState *module_owner__pyrepl$main = NULL;
static PyObject *module_value__pyrepl$main = NULL;

static PyObject *module_get_value__pyrepl$main(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$main;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$main;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$main(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$main, &module_owner__pyrepl$main, &module_value__pyrepl$main, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$main = {
    "_pyrepl.main", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$main, &module_state__pyrepl$main, &module_owner__pyrepl$main, module_get_value__pyrepl$main, NULL, 32, 3064, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$pager = NULL;
static PyThreadState *module_owner__pyrepl$pager = NULL;
static PyObject *module_value__pyrepl$pager = NULL;

static PyObject *module_get_value__pyrepl$pager(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$pager;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$pager;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$pager(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$pager, &module_owner__pyrepl$pager, &module_value__pyrepl$pager, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$pager = {
    "_pyrepl.pager", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$pager, &module_state__pyrepl$pager, &module_owner__pyrepl$pager, module_get_value__pyrepl$pager, NULL, 33, 11234, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$reader = NULL;
static PyThreadState *module_owner__pyrepl$reader = NULL;
static PyObject *module_value__pyrepl$reader = NULL;

static PyObject *module_get_value__pyrepl$reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$reader;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$reader;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$reader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$reader, &module_owner__pyrepl$reader, &module_value__pyrepl$reader, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$reader = {
    "_pyrepl.reader", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$reader, &module_state__pyrepl$reader, &module_owner__pyrepl$reader, module_get_value__pyrepl$reader, NULL, 34, 35815, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$readline = NULL;
static PyThreadState *module_owner__pyrepl$readline = NULL;
static PyObject *module_value__pyrepl$readline = NULL;

static PyObject *module_get_value__pyrepl$readline(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$readline;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$readline;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$readline(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$readline, &module_owner__pyrepl$readline, &module_value__pyrepl$readline, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$readline = {
    "_pyrepl.readline", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$readline, &module_state__pyrepl$readline, &module_owner__pyrepl$readline, module_get_value__pyrepl$readline, NULL, 35, 34598, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$simple_interact = NULL;
static PyThreadState *module_owner__pyrepl$simple_interact = NULL;
static PyObject *module_value__pyrepl$simple_interact = NULL;

static PyObject *module_get_value__pyrepl$simple_interact(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$simple_interact;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$simple_interact;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$simple_interact(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$simple_interact, &module_owner__pyrepl$simple_interact, &module_value__pyrepl$simple_interact, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$simple_interact = {
    "_pyrepl.simple_interact", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$simple_interact, &module_state__pyrepl$simple_interact, &module_owner__pyrepl$simple_interact, module_get_value__pyrepl$simple_interact, NULL, 36, 8528, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$terminfo = NULL;
static PyThreadState *module_owner__pyrepl$terminfo = NULL;
static PyObject *module_value__pyrepl$terminfo = NULL;

static PyObject *module_get_value__pyrepl$terminfo(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$terminfo;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$terminfo;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$terminfo(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$terminfo, &module_owner__pyrepl$terminfo, &module_value__pyrepl$terminfo, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$terminfo = {
    "_pyrepl.terminfo", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$terminfo, &module_state__pyrepl$terminfo, &module_owner__pyrepl$terminfo, module_get_value__pyrepl$terminfo, NULL, 37, 16575, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$trace = NULL;
static PyThreadState *module_owner__pyrepl$trace = NULL;
static PyObject *module_value__pyrepl$trace = NULL;

static PyObject *module_get_value__pyrepl$trace(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$trace;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$trace;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$trace(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$trace, &module_owner__pyrepl$trace, &module_value__pyrepl$trace, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$trace = {
    "_pyrepl.trace", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$trace, &module_state__pyrepl$trace, &module_owner__pyrepl$trace, module_get_value__pyrepl$trace, NULL, 38, 1682, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$types = NULL;
static PyThreadState *module_owner__pyrepl$types = NULL;
static PyObject *module_value__pyrepl$types = NULL;

static PyObject *module_get_value__pyrepl$types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$types;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$types;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$types, &module_owner__pyrepl$types, &module_value__pyrepl$types, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$types = {
    "_pyrepl.types", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$types, &module_state__pyrepl$types, &module_owner__pyrepl$types, module_get_value__pyrepl$types, NULL, 39, 1753, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$utils = NULL;
static PyThreadState *module_owner__pyrepl$utils = NULL;
static PyObject *module_value__pyrepl$utils = NULL;

static PyObject *module_get_value__pyrepl$utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$utils;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$utils;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$utils, &module_owner__pyrepl$utils, &module_value__pyrepl$utils, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$utils = {
    "_pyrepl.utils", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$utils, &module_state__pyrepl$utils, &module_owner__pyrepl$utils, module_get_value__pyrepl$utils, NULL, 40, 20539, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$windows_console = NULL;
static PyThreadState *module_owner__pyrepl$windows_console = NULL;
static PyObject *module_value__pyrepl$windows_console = NULL;

static PyObject *module_get_value__pyrepl$windows_console(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$windows_console;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$windows_console;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$windows_console(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$windows_console, &module_owner__pyrepl$windows_console, &module_value__pyrepl$windows_console, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$windows_console = {
    "_pyrepl.windows_console", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$windows_console, &module_state__pyrepl$windows_console, &module_owner__pyrepl$windows_console, module_get_value__pyrepl$windows_console, NULL, 41, 32451, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__pyrepl$windows_eventqueue = NULL;
static PyThreadState *module_owner__pyrepl$windows_eventqueue = NULL;
static PyObject *module_value__pyrepl$windows_eventqueue = NULL;

static PyObject *module_get_value__pyrepl$windows_eventqueue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__pyrepl$windows_eventqueue;

    if (value == NULL && include_loaded) {
        value = module_state__pyrepl$windows_eventqueue;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__pyrepl$windows_eventqueue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__pyrepl$windows_eventqueue, &module_owner__pyrepl$windows_eventqueue, &module_value__pyrepl$windows_eventqueue, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__pyrepl$windows_eventqueue = {
    "_pyrepl.windows_eventqueue", NULL, NULL, NULL, NULL, NULL, &entry__pyrepl, NULL, module_import__pyrepl$windows_eventqueue, &module_state__pyrepl$windows_eventqueue, &module_owner__pyrepl$windows_eventqueue, module_get_value__pyrepl$windows_eventqueue, NULL, 42, 1983, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__queue = NULL;
static PyThreadState *module_owner__queue = NULL;
static PyObject *module_value__queue = NULL;

static PyObject *module_get_value__queue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__queue;

    if (value == NULL && include_loaded) {
        value = module_state__queue;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__queue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__queue, &module_owner__queue, &module_value__queue, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__queue = {
    "_queue", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__queue, &module_state__queue, &module_owner__queue, module_get_value__queue, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__sitebuiltins = NULL;
static PyThreadState *module_owner__sitebuiltins = NULL;
static PyObject *module_value__sitebuiltins = NULL;

static PyObject *module_get_value__sitebuiltins(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__sitebuiltins;

    if (value == NULL && include_loaded) {
        value = module_state__sitebuiltins;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__sitebuiltins(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__sitebuiltins, &module_owner__sitebuiltins, &module_value__sitebuiltins, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__sitebuiltins = {
    "_sitebuiltins", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__sitebuiltins, &module_state__sitebuiltins, &module_owner__sitebuiltins, module_get_value__sitebuiltins, NULL, 43, 4231, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__socket = NULL;
static PyThreadState *module_owner__socket = NULL;
static PyObject *module_value__socket = NULL;

static PyObject *module_get_value__socket(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__socket;

    if (value == NULL && include_loaded) {
        value = module_state__socket;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__socket(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__socket, &module_owner__socket, &module_value__socket, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__socket = {
    "_socket", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__socket, &module_state__socket, &module_owner__socket, module_get_value__socket, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__ssl = NULL;
static PyThreadState *module_owner__ssl = NULL;
static PyObject *module_value__ssl = NULL;

static PyObject *module_get_value__ssl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__ssl;

    if (value == NULL && include_loaded) {
        value = module_state__ssl;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__ssl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__ssl, &module_owner__ssl, &module_value__ssl, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__ssl = {
    "_ssl", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__ssl, &module_state__ssl, &module_owner__ssl, module_get_value__ssl, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__strptime = NULL;
static PyThreadState *module_owner__strptime = NULL;
static PyObject *module_value__strptime = NULL;

static PyObject *module_get_value__strptime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__strptime;

    if (value == NULL && include_loaded) {
        value = module_state__strptime;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__strptime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__strptime, &module_owner__strptime, &module_value__strptime, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__strptime = {
    "_strptime", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__strptime, &module_state__strptime, &module_owner__strptime, module_get_value__strptime, NULL, 44, 32890, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__threading_local = NULL;
static PyThreadState *module_owner__threading_local = NULL;
static PyObject *module_value__threading_local = NULL;

static PyObject *module_get_value__threading_local(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__threading_local;

    if (value == NULL && include_loaded) {
        value = module_state__threading_local;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__threading_local(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__threading_local, &module_owner__threading_local, &module_value__threading_local, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__threading_local = {
    "_threading_local", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__threading_local, &module_state__threading_local, &module_owner__threading_local, module_get_value__threading_local, NULL, 45, 5318, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__uuid = NULL;
static PyThreadState *module_owner__uuid = NULL;
static PyObject *module_value__uuid = NULL;

static PyObject *module_get_value__uuid(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__uuid;

    if (value == NULL && include_loaded) {
        value = module_state__uuid;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__uuid(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__uuid, &module_owner__uuid, &module_value__uuid, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__uuid = {
    "_uuid", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__uuid, &module_state__uuid, &module_owner__uuid, module_get_value__uuid, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__weakrefset = NULL;
static PyThreadState *module_owner__weakrefset = NULL;
static PyObject *module_value__weakrefset = NULL;

static PyObject *module_get_value__weakrefset(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__weakrefset;

    if (value == NULL && include_loaded) {
        value = module_state__weakrefset;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__weakrefset(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__weakrefset, &module_owner__weakrefset, &module_value__weakrefset, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__weakrefset = {
    "_weakrefset", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__weakrefset, &module_state__weakrefset, &module_owner__weakrefset, module_get_value__weakrefset, NULL, 46, 9365, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__wmi = NULL;
static PyThreadState *module_owner__wmi = NULL;
static PyObject *module_value__wmi = NULL;

static PyObject *module_get_value__wmi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__wmi;

    if (value == NULL && include_loaded) {
        value = module_state__wmi;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__wmi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__wmi, &module_owner__wmi, &module_value__wmi, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__wmi = {
    "_wmi", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__wmi, &module_state__wmi, &module_owner__wmi, module_get_value__wmi, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state__zstd = NULL;
static PyThreadState *module_owner__zstd = NULL;
static PyObject *module_value__zstd = NULL;

static PyObject *module_get_value__zstd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value__zstd;

    if (value == NULL && include_loaded) {
        value = module_state__zstd;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import__zstd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state__zstd, &module_owner__zstd, &module_value__zstd, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry__zstd = {
    "_zstd", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import__zstd, &module_state__zstd, &module_owner__zstd, module_get_value__zstd, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_abc = NULL;
static PyThreadState *module_owner_abc = NULL;
static PyObject *module_value_abc = NULL;

static PyObject *module_get_value_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_abc;

    if (value == NULL && include_loaded) {
        value = module_state_abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_abc, &module_owner_abc, &module_value_abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_abc = {
    "abc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_abc, &module_state_abc, &module_owner_abc, module_get_value_abc, NULL, 47, 5145, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_annotationlib = NULL;
static PyThreadState *module_owner_annotationlib = NULL;
static PyObject *module_value_annotationlib = NULL;

static PyObject *module_get_value_annotationlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_annotationlib;

    if (value == NULL && include_loaded) {
        value = module_state_annotationlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_annotationlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_annotationlib, &module_owner_annotationlib, &module_value_annotationlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_annotationlib = {
    "annotationlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_annotationlib, &module_state_annotationlib, &module_owner_annotationlib, module_get_value_annotationlib, NULL, 48, 44839, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_argparse = NULL;
static PyThreadState *module_owner_argparse = NULL;
static PyObject *module_value_argparse = NULL;

static PyObject *module_get_value_argparse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_argparse;

    if (value == NULL && include_loaded) {
        value = module_state_argparse;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_argparse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_argparse, &module_owner_argparse, &module_value_argparse, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_argparse = {
    "argparse", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_argparse, &module_state_argparse, &module_owner_argparse, module_get_value_argparse, NULL, 49, 104298, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ast = NULL;
static PyThreadState *module_owner_ast = NULL;
static PyObject *module_value_ast = NULL;

static PyObject *module_get_value_ast(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ast;

    if (value == NULL && include_loaded) {
        value = module_state_ast;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ast(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ast, &module_owner_ast, &module_value_ast, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ast = {
    "ast", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ast, &module_state_ast, &module_owner_ast, module_get_value_ast, NULL, 50, 24810, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio = NULL;
static PyThreadState *module_owner_asyncio = NULL;
static PyObject *module_value_asyncio = NULL;

static PyObject *module_get_value_asyncio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio, &module_owner_asyncio, &module_value_asyncio, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio = {
    "asyncio", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_asyncio, &module_state_asyncio, &module_owner_asyncio, module_get_value_asyncio, NULL, 51, 3043, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$base_events = NULL;
static PyThreadState *module_owner_asyncio$base_events = NULL;
static PyObject *module_value_asyncio$base_events = NULL;

static PyObject *module_get_value_asyncio$base_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$base_events;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$base_events;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$base_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$base_events, &module_owner_asyncio$base_events, &module_value_asyncio$base_events, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_events = {
    "asyncio.base_events", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$base_events, &module_state_asyncio$base_events, &module_owner_asyncio$base_events, module_get_value_asyncio$base_events, NULL, 52, 83793, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$base_futures = NULL;
static PyThreadState *module_owner_asyncio$base_futures = NULL;
static PyObject *module_value_asyncio$base_futures = NULL;

static PyObject *module_get_value_asyncio$base_futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$base_futures;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$base_futures;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$base_futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$base_futures, &module_owner_asyncio$base_futures, &module_value_asyncio$base_futures, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_futures = {
    "asyncio.base_futures", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$base_futures, &module_state_asyncio$base_futures, &module_owner_asyncio$base_futures, module_get_value_asyncio$base_futures, NULL, 53, 2971, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$base_subprocess = NULL;
static PyThreadState *module_owner_asyncio$base_subprocess = NULL;
static PyObject *module_value_asyncio$base_subprocess = NULL;

static PyObject *module_get_value_asyncio$base_subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$base_subprocess;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$base_subprocess;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$base_subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$base_subprocess, &module_owner_asyncio$base_subprocess, &module_value_asyncio$base_subprocess, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_subprocess = {
    "asyncio.base_subprocess", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$base_subprocess, &module_state_asyncio$base_subprocess, &module_owner_asyncio$base_subprocess, module_get_value_asyncio$base_subprocess, NULL, 54, 18193, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$base_tasks = NULL;
static PyThreadState *module_owner_asyncio$base_tasks = NULL;
static PyObject *module_value_asyncio$base_tasks = NULL;

static PyObject *module_get_value_asyncio$base_tasks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$base_tasks;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$base_tasks;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$base_tasks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$base_tasks, &module_owner_asyncio$base_tasks, &module_value_asyncio$base_tasks, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$base_tasks = {
    "asyncio.base_tasks", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$base_tasks, &module_state_asyncio$base_tasks, &module_owner_asyncio$base_tasks, module_get_value_asyncio$base_tasks, NULL, 55, 4331, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$constants = NULL;
static PyThreadState *module_owner_asyncio$constants = NULL;
static PyObject *module_value_asyncio$constants = NULL;

static PyObject *module_get_value_asyncio$constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$constants;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$constants;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$constants, &module_owner_asyncio$constants, &module_value_asyncio$constants, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$constants = {
    "asyncio.constants", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$constants, &module_state_asyncio$constants, &module_owner_asyncio$constants, module_get_value_asyncio$constants, NULL, 56, 955, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$coroutines = NULL;
static PyThreadState *module_owner_asyncio$coroutines = NULL;
static PyObject *module_value_asyncio$coroutines = NULL;

static PyObject *module_get_value_asyncio$coroutines(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$coroutines;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$coroutines;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$coroutines(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$coroutines, &module_owner_asyncio$coroutines, &module_value_asyncio$coroutines, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$coroutines = {
    "asyncio.coroutines", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$coroutines, &module_state_asyncio$coroutines, &module_owner_asyncio$coroutines, module_get_value_asyncio$coroutines, NULL, 57, 4389, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$events = NULL;
static PyThreadState *module_owner_asyncio$events = NULL;
static PyObject *module_value_asyncio$events = NULL;

static PyObject *module_get_value_asyncio$events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$events;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$events;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$events, &module_owner_asyncio$events, &module_value_asyncio$events, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$events = {
    "asyncio.events", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$events, &module_state_asyncio$events, &module_owner_asyncio$events, module_get_value_asyncio$events, NULL, 58, 29290, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$exceptions = NULL;
static PyThreadState *module_owner_asyncio$exceptions = NULL;
static PyObject *module_value_asyncio$exceptions = NULL;

static PyObject *module_get_value_asyncio$exceptions(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$exceptions;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$exceptions;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$exceptions(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$exceptions, &module_owner_asyncio$exceptions, &module_value_asyncio$exceptions, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$exceptions = {
    "asyncio.exceptions", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$exceptions, &module_state_asyncio$exceptions, &module_owner_asyncio$exceptions, module_get_value_asyncio$exceptions, NULL, 59, 2710, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$format_helpers = NULL;
static PyThreadState *module_owner_asyncio$format_helpers = NULL;
static PyObject *module_value_asyncio$format_helpers = NULL;

static PyObject *module_get_value_asyncio$format_helpers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$format_helpers;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$format_helpers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$format_helpers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$format_helpers, &module_owner_asyncio$format_helpers, &module_value_asyncio$format_helpers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$format_helpers = {
    "asyncio.format_helpers", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$format_helpers, &module_state_asyncio$format_helpers, &module_owner_asyncio$format_helpers, module_get_value_asyncio$format_helpers, NULL, 60, 3941, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$futures = NULL;
static PyThreadState *module_owner_asyncio$futures = NULL;
static PyObject *module_value_asyncio$futures = NULL;

static PyObject *module_get_value_asyncio$futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$futures;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$futures;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$futures, &module_owner_asyncio$futures, &module_value_asyncio$futures, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$futures = {
    "asyncio.futures", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$futures, &module_state_asyncio$futures, &module_owner_asyncio$futures, module_get_value_asyncio$futures, NULL, 61, 16109, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$graph = NULL;
static PyThreadState *module_owner_asyncio$graph = NULL;
static PyObject *module_value_asyncio$graph = NULL;

static PyObject *module_get_value_asyncio$graph(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$graph;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$graph;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$graph(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$graph, &module_owner_asyncio$graph, &module_value_asyncio$graph, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$graph = {
    "asyncio.graph", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$graph, &module_state_asyncio$graph, &module_owner_asyncio$graph, module_get_value_asyncio$graph, NULL, 62, 10116, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$locks = NULL;
static PyThreadState *module_owner_asyncio$locks = NULL;
static PyObject *module_value_asyncio$locks = NULL;

static PyObject *module_get_value_asyncio$locks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$locks;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$locks;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$locks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$locks, &module_owner_asyncio$locks, &module_value_asyncio$locks, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$locks = {
    "asyncio.locks", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$locks, &module_state_asyncio$locks, &module_owner_asyncio$locks, module_get_value_asyncio$locks, NULL, 63, 22662, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$log = NULL;
static PyThreadState *module_owner_asyncio$log = NULL;
static PyObject *module_value_asyncio$log = NULL;

static PyObject *module_get_value_asyncio$log(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$log;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$log;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$log(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$log, &module_owner_asyncio$log, &module_value_asyncio$log, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$log = {
    "asyncio.log", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$log, &module_state_asyncio$log, &module_owner_asyncio$log, module_get_value_asyncio$log, NULL, 64, 218, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$mixins = NULL;
static PyThreadState *module_owner_asyncio$mixins = NULL;
static PyObject *module_value_asyncio$mixins = NULL;

static PyObject *module_get_value_asyncio$mixins(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$mixins;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$mixins;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$mixins(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$mixins, &module_owner_asyncio$mixins, &module_value_asyncio$mixins, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$mixins = {
    "asyncio.mixins", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$mixins, &module_state_asyncio$mixins, &module_owner_asyncio$mixins, module_get_value_asyncio$mixins, NULL, 65, 1114, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$proactor_events = NULL;
static PyThreadState *module_owner_asyncio$proactor_events = NULL;
static PyObject *module_value_asyncio$proactor_events = NULL;

static PyObject *module_get_value_asyncio$proactor_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$proactor_events;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$proactor_events;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$proactor_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$proactor_events, &module_owner_asyncio$proactor_events, &module_value_asyncio$proactor_events, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$proactor_events = {
    "asyncio.proactor_events", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$proactor_events, &module_state_asyncio$proactor_events, &module_owner_asyncio$proactor_events, module_get_value_asyncio$proactor_events, NULL, 66, 47912, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$protocols = NULL;
static PyThreadState *module_owner_asyncio$protocols = NULL;
static PyObject *module_value_asyncio$protocols = NULL;

static PyObject *module_get_value_asyncio$protocols(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$protocols;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$protocols;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$protocols(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$protocols, &module_owner_asyncio$protocols, &module_value_asyncio$protocols, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$protocols = {
    "asyncio.protocols", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$protocols, &module_state_asyncio$protocols, &module_owner_asyncio$protocols, module_get_value_asyncio$protocols, NULL, 67, 4090, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$queues = NULL;
static PyThreadState *module_owner_asyncio$queues = NULL;
static PyObject *module_value_asyncio$queues = NULL;

static PyObject *module_get_value_asyncio$queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$queues;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$queues;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$queues, &module_owner_asyncio$queues, &module_value_asyncio$queues, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$queues = {
    "asyncio.queues", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$queues, &module_state_asyncio$queues, &module_owner_asyncio$queues, module_get_value_asyncio$queues, NULL, 68, 11555, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$runners = NULL;
static PyThreadState *module_owner_asyncio$runners = NULL;
static PyObject *module_value_asyncio$runners = NULL;

static PyObject *module_get_value_asyncio$runners(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$runners;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$runners;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$runners(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$runners, &module_owner_asyncio$runners, &module_value_asyncio$runners, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$runners = {
    "asyncio.runners", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$runners, &module_state_asyncio$runners, &module_owner_asyncio$runners, module_get_value_asyncio$runners, NULL, 69, 8897, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$selector_events = NULL;
static PyThreadState *module_owner_asyncio$selector_events = NULL;
static PyObject *module_value_asyncio$selector_events = NULL;

static PyObject *module_get_value_asyncio$selector_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$selector_events;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$selector_events;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$selector_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$selector_events, &module_owner_asyncio$selector_events, &module_value_asyncio$selector_events, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$selector_events = {
    "asyncio.selector_events", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$selector_events, &module_state_asyncio$selector_events, &module_owner_asyncio$selector_events, module_get_value_asyncio$selector_events, NULL, 70, 65358, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$sslproto = NULL;
static PyThreadState *module_owner_asyncio$sslproto = NULL;
static PyObject *module_value_asyncio$sslproto = NULL;

static PyObject *module_get_value_asyncio$sslproto(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$sslproto;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$sslproto;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$sslproto(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$sslproto, &module_owner_asyncio$sslproto, &module_value_asyncio$sslproto, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$sslproto = {
    "asyncio.sslproto", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$sslproto, &module_state_asyncio$sslproto, &module_owner_asyncio$sslproto, module_get_value_asyncio$sslproto, NULL, 71, 40210, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$staggered = NULL;
static PyThreadState *module_owner_asyncio$staggered = NULL;
static PyObject *module_value_asyncio$staggered = NULL;

static PyObject *module_get_value_asyncio$staggered(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$staggered;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$staggered;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$staggered(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$staggered, &module_owner_asyncio$staggered, &module_value_asyncio$staggered, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$staggered = {
    "asyncio.staggered", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$staggered, &module_state_asyncio$staggered, &module_owner_asyncio$staggered, module_get_value_asyncio$staggered, NULL, 72, 5186, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$streams = NULL;
static PyThreadState *module_owner_asyncio$streams = NULL;
static PyObject *module_value_asyncio$streams = NULL;

static PyObject *module_get_value_asyncio$streams(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$streams;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$streams;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$streams(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$streams, &module_owner_asyncio$streams, &module_value_asyncio$streams, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$streams = {
    "asyncio.streams", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$streams, &module_state_asyncio$streams, &module_owner_asyncio$streams, module_get_value_asyncio$streams, NULL, 73, 29922, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$subprocess = NULL;
static PyThreadState *module_owner_asyncio$subprocess = NULL;
static PyObject *module_value_asyncio$subprocess = NULL;

static PyObject *module_get_value_asyncio$subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$subprocess;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$subprocess;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$subprocess, &module_owner_asyncio$subprocess, &module_value_asyncio$subprocess, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$subprocess = {
    "asyncio.subprocess", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$subprocess, &module_state_asyncio$subprocess, &module_owner_asyncio$subprocess, module_get_value_asyncio$subprocess, NULL, 74, 12517, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$taskgroups = NULL;
static PyThreadState *module_owner_asyncio$taskgroups = NULL;
static PyObject *module_value_asyncio$taskgroups = NULL;

static PyObject *module_get_value_asyncio$taskgroups(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$taskgroups;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$taskgroups;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$taskgroups(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$taskgroups, &module_owner_asyncio$taskgroups, &module_value_asyncio$taskgroups, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$taskgroups = {
    "asyncio.taskgroups", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$taskgroups, &module_state_asyncio$taskgroups, &module_owner_asyncio$taskgroups, module_get_value_asyncio$taskgroups, NULL, 75, 9062, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$tasks = NULL;
static PyThreadState *module_owner_asyncio$tasks = NULL;
static PyObject *module_value_asyncio$tasks = NULL;

static PyObject *module_get_value_asyncio$tasks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$tasks;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$tasks;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$tasks(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$tasks, &module_owner_asyncio$tasks, &module_value_asyncio$tasks, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$tasks = {
    "asyncio.tasks", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$tasks, &module_state_asyncio$tasks, &module_owner_asyncio$tasks, module_get_value_asyncio$tasks, NULL, 76, 37016, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$threads = NULL;
static PyThreadState *module_owner_asyncio$threads = NULL;
static PyObject *module_value_asyncio$threads = NULL;

static PyObject *module_get_value_asyncio$threads(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$threads;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$threads;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$threads(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$threads, &module_owner_asyncio$threads, &module_value_asyncio$threads, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$threads = {
    "asyncio.threads", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$threads, &module_state_asyncio$threads, &module_owner_asyncio$threads, module_get_value_asyncio$threads, NULL, 77, 778, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$timeouts = NULL;
static PyThreadState *module_owner_asyncio$timeouts = NULL;
static PyObject *module_value_asyncio$timeouts = NULL;

static PyObject *module_get_value_asyncio$timeouts(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$timeouts;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$timeouts;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$timeouts(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$timeouts, &module_owner_asyncio$timeouts, &module_value_asyncio$timeouts, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$timeouts = {
    "asyncio.timeouts", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$timeouts, &module_state_asyncio$timeouts, &module_owner_asyncio$timeouts, module_get_value_asyncio$timeouts, NULL, 78, 8847, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$transports = NULL;
static PyThreadState *module_owner_asyncio$transports = NULL;
static PyObject *module_value_asyncio$transports = NULL;

static PyObject *module_get_value_asyncio$transports(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$transports;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$transports;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$transports(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$transports, &module_owner_asyncio$transports, &module_value_asyncio$transports, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$transports = {
    "asyncio.transports", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$transports, &module_state_asyncio$transports, &module_owner_asyncio$transports, module_get_value_asyncio$transports, NULL, 79, 9094, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$trsock = NULL;
static PyThreadState *module_owner_asyncio$trsock = NULL;
static PyObject *module_value_asyncio$trsock = NULL;

static PyObject *module_get_value_asyncio$trsock(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$trsock;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$trsock;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$trsock(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$trsock, &module_owner_asyncio$trsock, &module_value_asyncio$trsock, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$trsock = {
    "asyncio.trsock", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$trsock, &module_state_asyncio$trsock, &module_owner_asyncio$trsock, module_get_value_asyncio$trsock, NULL, 80, 5152, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$windows_events = NULL;
static PyThreadState *module_owner_asyncio$windows_events = NULL;
static PyObject *module_value_asyncio$windows_events = NULL;

static PyObject *module_get_value_asyncio$windows_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$windows_events;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$windows_events;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$windows_events(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$windows_events, &module_owner_asyncio$windows_events, &module_value_asyncio$windows_events, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$windows_events = {
    "asyncio.windows_events", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$windows_events, &module_state_asyncio$windows_events, &module_owner_asyncio$windows_events, module_get_value_asyncio$windows_events, NULL, 81, 42561, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_asyncio$windows_utils = NULL;
static PyThreadState *module_owner_asyncio$windows_utils = NULL;
static PyObject *module_value_asyncio$windows_utils = NULL;

static PyObject *module_get_value_asyncio$windows_utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_asyncio$windows_utils;

    if (value == NULL && include_loaded) {
        value = module_state_asyncio$windows_utils;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_asyncio$windows_utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_asyncio$windows_utils, &module_owner_asyncio$windows_utils, &module_value_asyncio$windows_utils, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_asyncio$windows_utils = {
    "asyncio.windows_utils", NULL, NULL, NULL, NULL, NULL, &entry_asyncio, NULL, module_import_asyncio$windows_utils, &module_state_asyncio$windows_utils, &module_owner_asyncio$windows_utils, module_get_value_asyncio$windows_utils, NULL, 82, 7796, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_base64 = NULL;
static PyThreadState *module_owner_base64 = NULL;
static PyObject *module_value_base64 = NULL;

static PyObject *module_get_value_base64(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_base64;

    if (value == NULL && include_loaded) {
        value = module_state_base64;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_base64(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_base64, &module_owner_base64, &module_value_base64, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_base64 = {
    "base64", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_base64, &module_state_base64, &module_owner_base64, module_get_value_base64, NULL, 83, 21991, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_bisect = NULL;
static PyThreadState *module_owner_bisect = NULL;
static PyObject *module_value_bisect = NULL;

static PyObject *module_get_value_bisect(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_bisect;

    if (value == NULL && include_loaded) {
        value = module_state_bisect;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_bisect(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_bisect, &module_owner_bisect, &module_value_bisect, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_bisect = {
    "bisect", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_bisect, &module_state_bisect, &module_owner_bisect, module_get_value_bisect, NULL, 84, 2078, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_bz2 = NULL;
static PyThreadState *module_owner_bz2 = NULL;
static PyObject *module_value_bz2 = NULL;

static PyObject *module_get_value_bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_bz2;

    if (value == NULL && include_loaded) {
        value = module_state_bz2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_bz2, &module_owner_bz2, &module_value_bz2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_bz2 = {
    "bz2", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_bz2, &module_state_bz2, &module_owner_bz2, module_get_value_bz2, NULL, 85, 10601, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_calendar = NULL;
static PyThreadState *module_owner_calendar = NULL;
static PyObject *module_value_calendar = NULL;

static PyObject *module_get_value_calendar(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_calendar;

    if (value == NULL && include_loaded) {
        value = module_state_calendar;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_calendar(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_calendar, &module_owner_calendar, &module_value_calendar, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_calendar = {
    "calendar", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_calendar, &module_state_calendar, &module_owner_calendar, module_get_value_calendar, NULL, 86, 43716, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_cmd = NULL;
static PyThreadState *module_owner_cmd = NULL;
static PyObject *module_value_cmd = NULL;

static PyObject *module_get_value_cmd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_cmd;

    if (value == NULL && include_loaded) {
        value = module_state_cmd;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_cmd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_cmd, &module_owner_cmd, &module_value_cmd, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_cmd = {
    "cmd", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_cmd, &module_state_cmd, &module_owner_cmd, module_get_value_cmd, NULL, 87, 14323, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_code = NULL;
static PyThreadState *module_owner_code = NULL;
static PyObject *module_value_code = NULL;

static PyObject *module_get_value_code(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_code;

    if (value == NULL && include_loaded) {
        value = module_state_code;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_code(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_code, &module_owner_code, &module_value_code, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_code = {
    "code", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_code, &module_state_code, &module_owner_code, module_get_value_code, NULL, 88, 11591, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_codecs = NULL;
static PyThreadState *module_owner_codecs = NULL;
static PyObject *module_value_codecs = NULL;

static PyObject *module_get_value_codecs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_codecs;

    if (value == NULL && include_loaded) {
        value = module_state_codecs;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_codecs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_codecs, &module_owner_codecs, &module_value_codecs, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_codecs = {
    "codecs", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_codecs, &module_state_codecs, &module_owner_codecs, module_get_value_codecs, NULL, 89, 28836, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_codeop = NULL;
static PyThreadState *module_owner_codeop = NULL;
static PyObject *module_value_codeop = NULL;

static PyObject *module_get_value_codeop(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_codeop;

    if (value == NULL && include_loaded) {
        value = module_state_codeop;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_codeop(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_codeop, &module_owner_codeop, &module_value_codeop, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_codeop = {
    "codeop", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_codeop, &module_state_codeop, &module_owner_codeop, module_get_value_codeop, NULL, 90, 4144, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_collections = NULL;
static PyThreadState *module_owner_collections = NULL;
static PyObject *module_value_collections = NULL;

static PyObject *module_get_value_collections(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_collections;

    if (value == NULL && include_loaded) {
        value = module_state_collections;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_collections(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_collections, &module_owner_collections, &module_value_collections, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_collections = {
    "collections", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_collections, &module_state_collections, &module_owner_collections, module_get_value_collections, NULL, 91, 64921, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_colorsys = NULL;
static PyThreadState *module_owner_colorsys = NULL;
static PyObject *module_value_colorsys = NULL;

static PyObject *module_get_value_colorsys(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_colorsys;

    if (value == NULL && include_loaded) {
        value = module_state_colorsys;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_colorsys(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_colorsys, &module_owner_colorsys, &module_value_colorsys, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_colorsys = {
    "colorsys", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_colorsys, &module_state_colorsys, &module_owner_colorsys, module_get_value_colorsys, NULL, 92, 4644, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression = NULL;
static PyThreadState *module_owner_compression = NULL;
static PyObject *module_value_compression = NULL;

static PyObject *module_get_value_compression(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression;

    if (value == NULL && include_loaded) {
        value = module_state_compression;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression, &module_owner_compression, &module_value_compression, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression = {
    "compression", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_compression, &module_state_compression, &module_owner_compression, module_get_value_compression, NULL, 93, 97, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$_common = NULL;
static PyThreadState *module_owner_compression$_common = NULL;
static PyObject *module_value_compression$_common = NULL;

static PyObject *module_get_value_compression$_common(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$_common;

    if (value == NULL && include_loaded) {
        value = module_state_compression$_common;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$_common(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$_common, &module_owner_compression$_common, &module_value_compression$_common, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$_common = {
    "compression._common", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$_common, &module_state_compression$_common, &module_owner_compression$_common, module_get_value_compression$_common, NULL, 94, 105, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$_common$_streams = NULL;
static PyThreadState *module_owner_compression$_common$_streams = NULL;
static PyObject *module_value_compression$_common$_streams = NULL;

static PyObject *module_get_value_compression$_common$_streams(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$_common$_streams;

    if (value == NULL && include_loaded) {
        value = module_state_compression$_common$_streams;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$_common$_streams(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$_common$_streams, &module_owner_compression$_common$_streams, &module_value_compression$_common$_streams, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$_common$_streams = {
    "compression._common._streams", NULL, NULL, NULL, NULL, NULL, &entry_compression$_common, NULL, module_import_compression$_common$_streams, &module_state_compression$_common$_streams, &module_owner_compression$_common$_streams, module_get_value_compression$_common$_streams, NULL, 95, 9983, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$bz2 = NULL;
static PyThreadState *module_owner_compression$bz2 = NULL;
static PyObject *module_value_compression$bz2 = NULL;

static PyObject *module_get_value_compression$bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$bz2;

    if (value == NULL && include_loaded) {
        value = module_state_compression$bz2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$bz2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$bz2, &module_owner_compression$bz2, &module_value_compression$bz2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$bz2 = {
    "compression.bz2", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$bz2, &module_state_compression$bz2, &module_owner_compression$bz2, module_get_value_compression$bz2, NULL, 96, 184, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$gzip = NULL;
static PyThreadState *module_owner_compression$gzip = NULL;
static PyObject *module_value_compression$gzip = NULL;

static PyObject *module_get_value_compression$gzip(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$gzip;

    if (value == NULL && include_loaded) {
        value = module_state_compression$gzip;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$gzip(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$gzip, &module_owner_compression$gzip, &module_value_compression$gzip, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$gzip = {
    "compression.gzip", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$gzip, &module_state_compression$gzip, &module_owner_compression$gzip, module_get_value_compression$gzip, NULL, 97, 186, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$lzma = NULL;
static PyThreadState *module_owner_compression$lzma = NULL;
static PyObject *module_value_compression$lzma = NULL;

static PyObject *module_get_value_compression$lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$lzma;

    if (value == NULL && include_loaded) {
        value = module_state_compression$lzma;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$lzma, &module_owner_compression$lzma, &module_value_compression$lzma, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$lzma = {
    "compression.lzma", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$lzma, &module_state_compression$lzma, &module_owner_compression$lzma, module_get_value_compression$lzma, NULL, 98, 186, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$zlib = NULL;
static PyThreadState *module_owner_compression$zlib = NULL;
static PyObject *module_value_compression$zlib = NULL;

static PyObject *module_get_value_compression$zlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$zlib;

    if (value == NULL && include_loaded) {
        value = module_state_compression$zlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$zlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$zlib, &module_owner_compression$zlib, &module_value_compression$zlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zlib = {
    "compression.zlib", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$zlib, &module_state_compression$zlib, &module_owner_compression$zlib, module_get_value_compression$zlib, NULL, 99, 186, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$zstd = NULL;
static PyThreadState *module_owner_compression$zstd = NULL;
static PyObject *module_value_compression$zstd = NULL;

static PyObject *module_get_value_compression$zstd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$zstd;

    if (value == NULL && include_loaded) {
        value = module_state_compression$zstd;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$zstd(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$zstd, &module_owner_compression$zstd, &module_value_compression$zstd, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zstd = {
    "compression.zstd", NULL, NULL, NULL, NULL, NULL, &entry_compression, NULL, module_import_compression$zstd, &module_state_compression$zstd, &module_owner_compression$zstd, module_get_value_compression$zstd, NULL, 100, 8349, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_compression$zstd$_zstdfile = NULL;
static PyThreadState *module_owner_compression$zstd$_zstdfile = NULL;
static PyObject *module_value_compression$zstd$_zstdfile = NULL;

static PyObject *module_get_value_compression$zstd$_zstdfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_compression$zstd$_zstdfile;

    if (value == NULL && include_loaded) {
        value = module_state_compression$zstd$_zstdfile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_compression$zstd$_zstdfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_compression$zstd$_zstdfile, &module_owner_compression$zstd$_zstdfile, &module_value_compression$zstd$_zstdfile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_compression$zstd$_zstdfile = {
    "compression.zstd._zstdfile", NULL, NULL, NULL, NULL, NULL, &entry_compression$zstd, NULL, module_import_compression$zstd$_zstdfile, &module_state_compression$zstd$_zstdfile, &module_owner_compression$zstd$_zstdfile, module_get_value_compression$zstd$_zstdfile, NULL, 101, 11105, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent = NULL;
static PyThreadState *module_owner_concurrent = NULL;
static PyObject *module_value_concurrent = NULL;

static PyObject *module_get_value_concurrent(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent, &module_owner_concurrent, &module_value_concurrent, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent = {
    "concurrent", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_concurrent, &module_state_concurrent, &module_owner_concurrent, module_get_value_concurrent, NULL, 102, 96, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$futures = NULL;
static PyThreadState *module_owner_concurrent$futures = NULL;
static PyObject *module_value_concurrent$futures = NULL;

static PyObject *module_get_value_concurrent$futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$futures;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$futures;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$futures(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$futures, &module_owner_concurrent$futures, &module_value_concurrent$futures, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures = {
    "concurrent.futures", NULL, NULL, NULL, NULL, NULL, &entry_concurrent, NULL, module_import_concurrent$futures, &module_state_concurrent$futures, &module_owner_concurrent$futures, module_get_value_concurrent$futures, NULL, 103, 1490, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$futures$_base = NULL;
static PyThreadState *module_owner_concurrent$futures$_base = NULL;
static PyObject *module_value_concurrent$futures$_base = NULL;

static PyObject *module_get_value_concurrent$futures$_base(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$futures$_base;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$futures$_base;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$futures$_base(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$futures$_base, &module_owner_concurrent$futures$_base, &module_value_concurrent$futures$_base, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$_base = {
    "concurrent.futures._base", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$futures, NULL, module_import_concurrent$futures$_base, &module_state_concurrent$futures$_base, &module_owner_concurrent$futures$_base, module_get_value_concurrent$futures$_base, NULL, 104, 27272, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$futures$interpreter = NULL;
static PyThreadState *module_owner_concurrent$futures$interpreter = NULL;
static PyObject *module_value_concurrent$futures$interpreter = NULL;

static PyObject *module_get_value_concurrent$futures$interpreter(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$futures$interpreter;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$futures$interpreter;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$futures$interpreter(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$futures$interpreter, &module_owner_concurrent$futures$interpreter, &module_value_concurrent$futures$interpreter, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$interpreter = {
    "concurrent.futures.interpreter", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$futures, NULL, module_import_concurrent$futures$interpreter, &module_state_concurrent$futures$interpreter, &module_owner_concurrent$futures$interpreter, module_get_value_concurrent$futures$interpreter, NULL, 105, 5514, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$futures$process = NULL;
static PyThreadState *module_owner_concurrent$futures$process = NULL;
static PyObject *module_value_concurrent$futures$process = NULL;

static PyObject *module_get_value_concurrent$futures$process(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$futures$process;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$futures$process;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$futures$process(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$futures$process, &module_owner_concurrent$futures$process, &module_value_concurrent$futures$process, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$process = {
    "concurrent.futures.process", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$futures, NULL, module_import_concurrent$futures$process, &module_state_concurrent$futures$process, &module_owner_concurrent$futures$process, module_get_value_concurrent$futures$process, NULL, 106, 35005, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$futures$thread = NULL;
static PyThreadState *module_owner_concurrent$futures$thread = NULL;
static PyObject *module_value_concurrent$futures$thread = NULL;

static PyObject *module_get_value_concurrent$futures$thread(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$futures$thread;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$futures$thread;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$futures$thread(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$futures$thread, &module_owner_concurrent$futures$thread, &module_value_concurrent$futures$thread, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$futures$thread = {
    "concurrent.futures.thread", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$futures, NULL, module_import_concurrent$futures$thread, &module_state_concurrent$futures$thread, &module_owner_concurrent$futures$thread, module_get_value_concurrent$futures$thread, NULL, 107, 12487, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$interpreters = NULL;
static PyThreadState *module_owner_concurrent$interpreters = NULL;
static PyObject *module_value_concurrent$interpreters = NULL;

static PyObject *module_get_value_concurrent$interpreters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$interpreters;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$interpreters;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$interpreters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$interpreters, &module_owner_concurrent$interpreters, &module_value_concurrent$interpreters, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters = {
    "concurrent.interpreters", NULL, NULL, NULL, NULL, NULL, &entry_concurrent, NULL, module_import_concurrent$interpreters, &module_state_concurrent$interpreters, &module_owner_concurrent$interpreters, module_get_value_concurrent$interpreters, NULL, 108, 8789, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$interpreters$_crossinterp = NULL;
static PyThreadState *module_owner_concurrent$interpreters$_crossinterp = NULL;
static PyObject *module_value_concurrent$interpreters$_crossinterp = NULL;

static PyObject *module_get_value_concurrent$interpreters$_crossinterp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$interpreters$_crossinterp;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$interpreters$_crossinterp;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$interpreters$_crossinterp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$interpreters$_crossinterp, &module_owner_concurrent$interpreters$_crossinterp, &module_value_concurrent$interpreters$_crossinterp, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters$_crossinterp = {
    "concurrent.interpreters._crossinterp", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$interpreters, NULL, module_import_concurrent$interpreters$_crossinterp, &module_state_concurrent$interpreters$_crossinterp, &module_owner_concurrent$interpreters$_crossinterp, module_get_value_concurrent$interpreters$_crossinterp, NULL, 109, 4196, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_concurrent$interpreters$_queues = NULL;
static PyThreadState *module_owner_concurrent$interpreters$_queues = NULL;
static PyObject *module_value_concurrent$interpreters$_queues = NULL;

static PyObject *module_get_value_concurrent$interpreters$_queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_concurrent$interpreters$_queues;

    if (value == NULL && include_loaded) {
        value = module_state_concurrent$interpreters$_queues;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_concurrent$interpreters$_queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_concurrent$interpreters$_queues, &module_owner_concurrent$interpreters$_queues, &module_value_concurrent$interpreters$_queues, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_concurrent$interpreters$_queues = {
    "concurrent.interpreters._queues", NULL, NULL, NULL, NULL, NULL, &entry_concurrent$interpreters, NULL, module_import_concurrent$interpreters$_queues, &module_state_concurrent$interpreters$_queues, &module_owner_concurrent$interpreters$_queues, module_get_value_concurrent$interpreters$_queues, NULL, 110, 9653, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_configparser = NULL;
static PyThreadState *module_owner_configparser = NULL;
static PyObject *module_value_configparser = NULL;

static PyObject *module_get_value_configparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_configparser;

    if (value == NULL && include_loaded) {
        value = module_state_configparser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_configparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_configparser, &module_owner_configparser, &module_value_configparser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_configparser = {
    "configparser", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_configparser, &module_state_configparser, &module_owner_configparser, module_get_value_configparser, NULL, 111, 60480, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_contextlib = NULL;
static PyThreadState *module_owner_contextlib = NULL;
static PyObject *module_value_contextlib = NULL;

static PyObject *module_get_value_contextlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_contextlib;

    if (value == NULL && include_loaded) {
        value = module_state_contextlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_contextlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_contextlib, &module_owner_contextlib, &module_value_contextlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_contextlib = {
    "contextlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_contextlib, &module_state_contextlib, &module_owner_contextlib, module_get_value_contextlib, NULL, 112, 25786, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_contextvars = NULL;
static PyThreadState *module_owner_contextvars = NULL;
static PyObject *module_value_contextvars = NULL;

static PyObject *module_get_value_contextvars(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_contextvars;

    if (value == NULL && include_loaded) {
        value = module_state_contextvars;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_contextvars(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_contextvars, &module_owner_contextvars, &module_value_contextvars, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_contextvars = {
    "contextvars", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_contextvars, &module_state_contextvars, &module_owner_contextvars, module_get_value_contextvars, NULL, 113, 351, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_copy = NULL;
static PyThreadState *module_owner_copy = NULL;
static PyObject *module_value_copy = NULL;

static PyObject *module_get_value_copy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_copy;

    if (value == NULL && include_loaded) {
        value = module_state_copy;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_copy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_copy, &module_owner_copy, &module_value_copy, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_copy = {
    "copy", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_copy, &module_state_copy, &module_owner_copy, module_get_value_copy, NULL, 114, 7576, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_copyreg = NULL;
static PyThreadState *module_owner_copyreg = NULL;
static PyObject *module_value_copyreg = NULL;

static PyObject *module_get_value_copyreg(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_copyreg;

    if (value == NULL && include_loaded) {
        value = module_state_copyreg;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_copyreg(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_copyreg, &module_owner_copyreg, &module_value_copyreg, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_copyreg = {
    "copyreg", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_copyreg, &module_state_copyreg, &module_owner_copyreg, module_get_value_copyreg, NULL, 115, 7148, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_csv = NULL;
static PyThreadState *module_owner_csv = NULL;
static PyObject *module_value_csv = NULL;

static PyObject *module_get_value_csv(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_csv;

    if (value == NULL && include_loaded) {
        value = module_state_csv;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_csv(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_csv, &module_owner_csv, &module_value_csv, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_csv = {
    "csv", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_csv, &module_state_csv, &module_owner_csv, module_get_value_csv, NULL, 116, 17391, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ctypes = NULL;
static PyThreadState *module_owner_ctypes = NULL;
static PyObject *module_value_ctypes = NULL;

static PyObject *module_get_value_ctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ctypes;

    if (value == NULL && include_loaded) {
        value = module_state_ctypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ctypes, &module_owner_ctypes, &module_value_ctypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes = {
    "ctypes", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ctypes, &module_state_ctypes, &module_owner_ctypes, module_get_value_ctypes, NULL, 117, 27300, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ctypes$_endian = NULL;
static PyThreadState *module_owner_ctypes$_endian = NULL;
static PyObject *module_value_ctypes$_endian = NULL;

static PyObject *module_get_value_ctypes$_endian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ctypes$_endian;

    if (value == NULL && include_loaded) {
        value = module_state_ctypes$_endian;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ctypes$_endian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ctypes$_endian, &module_owner_ctypes$_endian, &module_value_ctypes$_endian, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$_endian = {
    "ctypes._endian", NULL, NULL, NULL, NULL, NULL, &entry_ctypes, NULL, module_import_ctypes$_endian, &module_state_ctypes$_endian, &module_owner_ctypes$_endian, module_get_value_ctypes$_endian, NULL, 118, 3293, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ctypes$_layout = NULL;
static PyThreadState *module_owner_ctypes$_layout = NULL;
static PyObject *module_value_ctypes$_layout = NULL;

static PyObject *module_get_value_ctypes$_layout(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ctypes$_layout;

    if (value == NULL && include_loaded) {
        value = module_state_ctypes$_layout;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ctypes$_layout(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ctypes$_layout, &module_owner_ctypes$_layout, &module_value_ctypes$_layout, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$_layout = {
    "ctypes._layout", NULL, NULL, NULL, NULL, NULL, &entry_ctypes, NULL, module_import_ctypes$_layout, &module_state_ctypes$_layout, &module_owner_ctypes$_layout, module_get_value_ctypes$_layout, NULL, 119, 8284, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ctypes$util = NULL;
static PyThreadState *module_owner_ctypes$util = NULL;
static PyObject *module_value_ctypes$util = NULL;

static PyObject *module_get_value_ctypes$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ctypes$util;

    if (value == NULL && include_loaded) {
        value = module_state_ctypes$util;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ctypes$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ctypes$util, &module_owner_ctypes$util, &module_value_ctypes$util, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$util = {
    "ctypes.util", NULL, NULL, NULL, NULL, NULL, &entry_ctypes, NULL, module_import_ctypes$util, &module_state_ctypes$util, &module_owner_ctypes$util, module_get_value_ctypes$util, NULL, 120, 22525, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ctypes$wintypes = NULL;
static PyThreadState *module_owner_ctypes$wintypes = NULL;
static PyObject *module_value_ctypes$wintypes = NULL;

static PyObject *module_get_value_ctypes$wintypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ctypes$wintypes;

    if (value == NULL && include_loaded) {
        value = module_state_ctypes$wintypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ctypes$wintypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ctypes$wintypes, &module_owner_ctypes$wintypes, &module_value_ctypes$wintypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$wintypes = {
    "ctypes.wintypes", NULL, NULL, NULL, NULL, NULL, &entry_ctypes, NULL, module_import_ctypes$wintypes, &module_state_ctypes$wintypes, &module_owner_ctypes$wintypes, module_get_value_ctypes$wintypes, NULL, 121, 8880, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_dataclasses = NULL;
static PyThreadState *module_owner_dataclasses = NULL;
static PyObject *module_value_dataclasses = NULL;

static PyObject *module_get_value_dataclasses(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_dataclasses;

    if (value == NULL && include_loaded) {
        value = module_state_dataclasses;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_dataclasses(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_dataclasses, &module_owner_dataclasses, &module_value_dataclasses, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_dataclasses = {
    "dataclasses", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_dataclasses, &module_state_dataclasses, &module_owner_dataclasses, module_get_value_dataclasses, NULL, 122, 51222, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_datetime = NULL;
static PyThreadState *module_owner_datetime = NULL;
static PyObject *module_value_datetime = NULL;

static PyObject *module_get_value_datetime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_datetime;

    if (value == NULL && include_loaded) {
        value = module_state_datetime;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_datetime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_datetime, &module_owner_datetime, &module_value_datetime, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_datetime = {
    "datetime", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_datetime, &module_state_datetime, &module_owner_datetime, module_get_value_datetime, NULL, 123, 337, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_decimal = NULL;
static PyThreadState *module_owner_decimal = NULL;
static PyObject *module_value_decimal = NULL;

static PyObject *module_get_value_decimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_decimal;

    if (value == NULL && include_loaded) {
        value = module_state_decimal;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_decimal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_decimal, &module_owner_decimal, &module_value_decimal, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_decimal = {
    "decimal", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_decimal, &module_state_decimal, &module_owner_decimal, module_get_value_decimal, NULL, 124, 420, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_difflib = NULL;
static PyThreadState *module_owner_difflib = NULL;
static PyObject *module_value_difflib = NULL;

static PyObject *module_get_value_difflib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_difflib;

    if (value == NULL && include_loaded) {
        value = module_state_difflib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_difflib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_difflib, &module_owner_difflib, &module_value_difflib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_difflib = {
    "difflib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_difflib, &module_state_difflib, &module_owner_difflib, module_get_value_difflib, NULL, 125, 44324, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_dis = NULL;
static PyThreadState *module_owner_dis = NULL;
static PyObject *module_value_dis = NULL;

static PyObject *module_get_value_dis(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_dis;

    if (value == NULL && include_loaded) {
        value = module_state_dis;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_dis(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_dis, &module_owner_dis, &module_value_dis, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_dis = {
    "dis", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_dis, &module_state_dis, &module_owner_dis, module_get_value_dis, NULL, 126, 48977, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email = NULL;
static PyThreadState *module_owner_email = NULL;
static PyObject *module_value_email = NULL;

static PyObject *module_get_value_email(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email;

    if (value == NULL && include_loaded) {
        value = module_state_email;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email, &module_owner_email, &module_value_email, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email = {
    "email", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_email, &module_state_email, &module_owner_email, module_get_value_email, NULL, 127, 1266, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$_encoded_words = NULL;
static PyThreadState *module_owner_email$_encoded_words = NULL;
static PyObject *module_value_email$_encoded_words = NULL;

static PyObject *module_get_value_email$_encoded_words(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$_encoded_words;

    if (value == NULL && include_loaded) {
        value = module_state_email$_encoded_words;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$_encoded_words(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$_encoded_words, &module_owner_email$_encoded_words, &module_value_email$_encoded_words, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$_encoded_words = {
    "email._encoded_words", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$_encoded_words, &module_state_email$_encoded_words, &module_owner_email$_encoded_words, module_get_value_email$_encoded_words, NULL, 128, 6735, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$_header_value_parser = NULL;
static PyThreadState *module_owner_email$_header_value_parser = NULL;
static PyObject *module_value_email$_header_value_parser = NULL;

static PyObject *module_get_value_email$_header_value_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$_header_value_parser;

    if (value == NULL && include_loaded) {
        value = module_state_email$_header_value_parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$_header_value_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$_header_value_parser, &module_owner_email$_header_value_parser, &module_value_email$_header_value_parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$_header_value_parser = {
    "email._header_value_parser", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$_header_value_parser, &module_state_email$_header_value_parser, &module_owner_email$_header_value_parser, module_get_value_email$_header_value_parser, NULL, 129, 128979, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$_parseaddr = NULL;
static PyThreadState *module_owner_email$_parseaddr = NULL;
static PyObject *module_value_email$_parseaddr = NULL;

static PyObject *module_get_value_email$_parseaddr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$_parseaddr;

    if (value == NULL && include_loaded) {
        value = module_state_email$_parseaddr;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$_parseaddr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$_parseaddr, &module_owner_email$_parseaddr, &module_value_email$_parseaddr, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$_parseaddr = {
    "email._parseaddr", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$_parseaddr, &module_state_email$_parseaddr, &module_owner_email$_parseaddr, module_get_value_email$_parseaddr, NULL, 130, 21249, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$_policybase = NULL;
static PyThreadState *module_owner_email$_policybase = NULL;
static PyObject *module_value_email$_policybase = NULL;

static PyObject *module_get_value_email$_policybase(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$_policybase;

    if (value == NULL && include_loaded) {
        value = module_state_email$_policybase;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$_policybase(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$_policybase, &module_owner_email$_policybase, &module_value_email$_policybase, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$_policybase = {
    "email._policybase", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$_policybase, &module_state_email$_policybase, &module_owner_email$_policybase, module_get_value_email$_policybase, NULL, 131, 10303, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$base64mime = NULL;
static PyThreadState *module_owner_email$base64mime = NULL;
static PyObject *module_value_email$base64mime = NULL;

static PyObject *module_get_value_email$base64mime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$base64mime;

    if (value == NULL && include_loaded) {
        value = module_state_email$base64mime;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$base64mime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$base64mime, &module_owner_email$base64mime, &module_value_email$base64mime, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$base64mime = {
    "email.base64mime", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$base64mime, &module_state_email$base64mime, &module_owner_email$base64mime, module_get_value_email$base64mime, NULL, 132, 2266, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$charset = NULL;
static PyThreadState *module_owner_email$charset = NULL;
static PyObject *module_value_email$charset = NULL;

static PyObject *module_get_value_email$charset(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$charset;

    if (value == NULL && include_loaded) {
        value = module_state_email$charset;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$charset(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$charset, &module_owner_email$charset, &module_value_email$charset, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$charset = {
    "email.charset", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$charset, &module_state_email$charset, &module_owner_email$charset, module_get_value_email$charset, NULL, 133, 9220, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$contentmanager = NULL;
static PyThreadState *module_owner_email$contentmanager = NULL;
static PyObject *module_value_email$contentmanager = NULL;

static PyObject *module_get_value_email$contentmanager(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$contentmanager;

    if (value == NULL && include_loaded) {
        value = module_state_email$contentmanager;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$contentmanager(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$contentmanager, &module_owner_email$contentmanager, &module_value_email$contentmanager, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$contentmanager = {
    "email.contentmanager", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$contentmanager, &module_state_email$contentmanager, &module_owner_email$contentmanager, module_get_value_email$contentmanager, NULL, 134, 12491, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$encoders = NULL;
static PyThreadState *module_owner_email$encoders = NULL;
static PyObject *module_value_email$encoders = NULL;

static PyObject *module_get_value_email$encoders(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$encoders;

    if (value == NULL && include_loaded) {
        value = module_state_email$encoders;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$encoders(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$encoders, &module_owner_email$encoders, &module_value_email$encoders, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$encoders = {
    "email.encoders", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$encoders, &module_state_email$encoders, &module_owner_email$encoders, module_get_value_email$encoders, NULL, 135, 1755, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$errors = NULL;
static PyThreadState *module_owner_email$errors = NULL;
static PyObject *module_value_email$errors = NULL;

static PyObject *module_get_value_email$errors(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$errors;

    if (value == NULL && include_loaded) {
        value = module_state_email$errors;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$errors(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$errors, &module_owner_email$errors, &module_value_email$errors, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$errors = {
    "email.errors", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$errors, &module_state_email$errors, &module_owner_email$errors, module_get_value_email$errors, NULL, 136, 6316, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$feedparser = NULL;
static PyThreadState *module_owner_email$feedparser = NULL;
static PyObject *module_value_email$feedparser = NULL;

static PyObject *module_get_value_email$feedparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$feedparser;

    if (value == NULL && include_loaded) {
        value = module_state_email$feedparser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$feedparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$feedparser, &module_owner_email$feedparser, &module_value_email$feedparser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$feedparser = {
    "email.feedparser", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$feedparser, &module_state_email$feedparser, &module_owner_email$feedparser, module_get_value_email$feedparser, NULL, 137, 19463, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$generator = NULL;
static PyThreadState *module_owner_email$generator = NULL;
static PyObject *module_value_email$generator = NULL;

static PyObject *module_get_value_email$generator(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$generator;

    if (value == NULL && include_loaded) {
        value = module_state_email$generator;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$generator(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$generator, &module_owner_email$generator, &module_value_email$generator, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$generator = {
    "email.generator", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$generator, &module_state_email$generator, &module_owner_email$generator, module_get_value_email$generator, NULL, 138, 18499, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$header = NULL;
static PyThreadState *module_owner_email$header = NULL;
static PyObject *module_value_email$header = NULL;

static PyObject *module_get_value_email$header(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$header;

    if (value == NULL && include_loaded) {
        value = module_state_email$header;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$header(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$header, &module_owner_email$header, &module_value_email$header, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$header = {
    "email.header", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$header, &module_state_email$header, &module_owner_email$header, module_get_value_email$header, NULL, 139, 20149, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$headerregistry = NULL;
static PyThreadState *module_owner_email$headerregistry = NULL;
static PyObject *module_value_email$headerregistry = NULL;

static PyObject *module_get_value_email$headerregistry(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$headerregistry;

    if (value == NULL && include_loaded) {
        value = module_state_email$headerregistry;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$headerregistry(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$headerregistry, &module_owner_email$headerregistry, &module_value_email$headerregistry, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$headerregistry = {
    "email.headerregistry", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$headerregistry, &module_state_email$headerregistry, &module_owner_email$headerregistry, module_get_value_email$headerregistry, NULL, 140, 27714, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$iterators = NULL;
static PyThreadState *module_owner_email$iterators = NULL;
static PyObject *module_value_email$iterators = NULL;

static PyObject *module_get_value_email$iterators(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$iterators;

    if (value == NULL && include_loaded) {
        value = module_state_email$iterators;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$iterators(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$iterators, &module_owner_email$iterators, &module_value_email$iterators, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$iterators = {
    "email.iterators", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$iterators, &module_state_email$iterators, &module_owner_email$iterators, module_get_value_email$iterators, NULL, 141, 2306, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$message = NULL;
static PyThreadState *module_owner_email$message = NULL;
static PyObject *module_value_email$message = NULL;

static PyObject *module_get_value_email$message(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$message;

    if (value == NULL && include_loaded) {
        value = module_state_email$message;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$message(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$message, &module_owner_email$message, &module_value_email$message, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$message = {
    "email.message", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$message, &module_state_email$message, &module_owner_email$message, module_get_value_email$message, NULL, 142, 37899, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$parser = NULL;
static PyThreadState *module_owner_email$parser = NULL;
static PyObject *module_value_email$parser = NULL;

static PyObject *module_get_value_email$parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$parser;

    if (value == NULL && include_loaded) {
        value = module_state_email$parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$parser, &module_owner_email$parser, &module_value_email$parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$parser = {
    "email.parser", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$parser, &module_state_email$parser, &module_owner_email$parser, module_get_value_email$parser, NULL, 143, 3943, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$policy = NULL;
static PyThreadState *module_owner_email$policy = NULL;
static PyObject *module_value_email$policy = NULL;

static PyObject *module_get_value_email$policy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$policy;

    if (value == NULL && include_loaded) {
        value = module_state_email$policy;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$policy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$policy, &module_owner_email$policy, &module_value_email$policy, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$policy = {
    "email.policy", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$policy, &module_state_email$policy, &module_owner_email$policy, module_get_value_email$policy, NULL, 144, 6156, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$quoprimime = NULL;
static PyThreadState *module_owner_email$quoprimime = NULL;
static PyObject *module_value_email$quoprimime = NULL;

static PyObject *module_get_value_email$quoprimime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$quoprimime;

    if (value == NULL && include_loaded) {
        value = module_state_email$quoprimime;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$quoprimime(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$quoprimime, &module_owner_email$quoprimime, &module_value_email$quoprimime, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$quoprimime = {
    "email.quoprimime", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$quoprimime, &module_state_email$quoprimime, &module_owner_email$quoprimime, module_get_value_email$quoprimime, NULL, 145, 7043, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_email$utils = NULL;
static PyThreadState *module_owner_email$utils = NULL;
static PyObject *module_value_email$utils = NULL;

static PyObject *module_get_value_email$utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_email$utils;

    if (value == NULL && include_loaded) {
        value = module_state_email$utils;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_email$utils(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_email$utils, &module_owner_email$utils, &module_value_email$utils, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_email$utils = {
    "email.utils", NULL, NULL, NULL, NULL, NULL, &entry_email, NULL, module_import_email$utils, &module_state_email$utils, &module_owner_email$utils, module_get_value_email$utils, NULL, 146, 14114, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings = NULL;
static PyThreadState *module_owner_encodings = NULL;
static PyObject *module_value_encodings = NULL;

static PyObject *module_get_value_encodings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings;

    if (value == NULL && include_loaded) {
        value = module_state_encodings;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings, &module_owner_encodings, &module_value_encodings, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings = {
    "encodings", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_encodings, &module_state_encodings, &module_owner_encodings, module_get_value_encodings, NULL, 147, 5303, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$_win_cp_codecs = NULL;
static PyThreadState *module_owner_encodings$_win_cp_codecs = NULL;
static PyObject *module_value_encodings$_win_cp_codecs = NULL;

static PyObject *module_get_value_encodings$_win_cp_codecs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$_win_cp_codecs;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$_win_cp_codecs;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$_win_cp_codecs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$_win_cp_codecs, &module_owner_encodings$_win_cp_codecs, &module_value_encodings$_win_cp_codecs, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$_win_cp_codecs = {
    "encodings._win_cp_codecs", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$_win_cp_codecs, &module_state_encodings$_win_cp_codecs, &module_owner_encodings$_win_cp_codecs, module_get_value_encodings$_win_cp_codecs, NULL, 148, 3479, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$aliases = NULL;
static PyThreadState *module_owner_encodings$aliases = NULL;
static PyObject *module_value_encodings$aliases = NULL;

static PyObject *module_get_value_encodings$aliases(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$aliases;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$aliases;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$aliases(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$aliases, &module_owner_encodings$aliases, &module_value_encodings$aliases, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$aliases = {
    "encodings.aliases", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$aliases, &module_state_encodings$aliases, &module_owner_encodings$aliases, module_get_value_encodings$aliases, NULL, 149, 12397, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$ascii = NULL;
static PyThreadState *module_owner_encodings$ascii = NULL;
static PyObject *module_value_encodings$ascii = NULL;

static PyObject *module_get_value_encodings$ascii(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$ascii;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$ascii;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$ascii(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$ascii, &module_owner_encodings$ascii, &module_value_encodings$ascii, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$ascii = {
    "encodings.ascii", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$ascii, &module_state_encodings$ascii, &module_owner_encodings$ascii, module_get_value_encodings$ascii, NULL, 150, 2601, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$base64_codec = NULL;
static PyThreadState *module_owner_encodings$base64_codec = NULL;
static PyObject *module_value_encodings$base64_codec = NULL;

static PyObject *module_get_value_encodings$base64_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$base64_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$base64_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$base64_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$base64_codec, &module_owner_encodings$base64_codec, &module_value_encodings$base64_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$base64_codec = {
    "encodings.base64_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$base64_codec, &module_state_encodings$base64_codec, &module_owner_encodings$base64_codec, module_get_value_encodings$base64_codec, NULL, 151, 3049, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$big5 = NULL;
static PyThreadState *module_owner_encodings$big5 = NULL;
static PyObject *module_value_encodings$big5 = NULL;

static PyObject *module_get_value_encodings$big5(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$big5;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$big5;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$big5(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$big5, &module_owner_encodings$big5, &module_value_encodings$big5, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$big5 = {
    "encodings.big5", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$big5, &module_state_encodings$big5, &module_owner_encodings$big5, module_get_value_encodings$big5, NULL, 152, 2080, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$big5hkscs = NULL;
static PyThreadState *module_owner_encodings$big5hkscs = NULL;
static PyObject *module_value_encodings$big5hkscs = NULL;

static PyObject *module_get_value_encodings$big5hkscs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$big5hkscs;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$big5hkscs;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$big5hkscs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$big5hkscs, &module_owner_encodings$big5hkscs, &module_value_encodings$big5hkscs, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$big5hkscs = {
    "encodings.big5hkscs", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$big5hkscs, &module_state_encodings$big5hkscs, &module_owner_encodings$big5hkscs, module_get_value_encodings$big5hkscs, NULL, 153, 2090, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$bz2_codec = NULL;
static PyThreadState *module_owner_encodings$bz2_codec = NULL;
static PyObject *module_value_encodings$bz2_codec = NULL;

static PyObject *module_get_value_encodings$bz2_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$bz2_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$bz2_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$bz2_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$bz2_codec, &module_owner_encodings$bz2_codec, &module_value_encodings$bz2_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$bz2_codec = {
    "encodings.bz2_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$bz2_codec, &module_state_encodings$bz2_codec, &module_owner_encodings$bz2_codec, module_get_value_encodings$bz2_codec, NULL, 154, 4339, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$charmap = NULL;
static PyThreadState *module_owner_encodings$charmap = NULL;
static PyObject *module_value_encodings$charmap = NULL;

static PyObject *module_get_value_encodings$charmap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$charmap;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$charmap;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$charmap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$charmap, &module_owner_encodings$charmap, &module_value_encodings$charmap, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$charmap = {
    "encodings.charmap", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$charmap, &module_state_encodings$charmap, &module_owner_encodings$charmap, module_get_value_encodings$charmap, NULL, 155, 3785, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp037 = NULL;
static PyThreadState *module_owner_encodings$cp037 = NULL;
static PyObject *module_value_encodings$cp037 = NULL;

static PyObject *module_get_value_encodings$cp037(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp037;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp037;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp037(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp037, &module_owner_encodings$cp037, &module_value_encodings$cp037, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp037 = {
    "encodings.cp037", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp037, &module_state_encodings$cp037, &module_owner_encodings$cp037, module_get_value_encodings$cp037, NULL, 156, 3208, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1006 = NULL;
static PyThreadState *module_owner_encodings$cp1006 = NULL;
static PyObject *module_value_encodings$cp1006 = NULL;

static PyObject *module_get_value_encodings$cp1006(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1006;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1006;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1006(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1006, &module_owner_encodings$cp1006, &module_value_encodings$cp1006, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1006 = {
    "encodings.cp1006", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1006, &module_state_encodings$cp1006, &module_owner_encodings$cp1006, module_get_value_encodings$cp1006, NULL, 157, 3291, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1026 = NULL;
static PyThreadState *module_owner_encodings$cp1026 = NULL;
static PyObject *module_value_encodings$cp1026 = NULL;

static PyObject *module_get_value_encodings$cp1026(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1026;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1026;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1026(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1026, &module_owner_encodings$cp1026, &module_value_encodings$cp1026, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1026 = {
    "encodings.cp1026", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1026, &module_state_encodings$cp1026, &module_owner_encodings$cp1026, module_get_value_encodings$cp1026, NULL, 158, 3210, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1125 = NULL;
static PyThreadState *module_owner_encodings$cp1125 = NULL;
static PyObject *module_value_encodings$cp1125 = NULL;

static PyObject *module_get_value_encodings$cp1125(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1125;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1125;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1125(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1125, &module_owner_encodings$cp1125, &module_value_encodings$cp1125, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1125 = {
    "encodings.cp1125", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1125, &module_state_encodings$cp1125, &module_owner_encodings$cp1125, module_get_value_encodings$cp1125, NULL, 159, 11995, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1140 = NULL;
static PyThreadState *module_owner_encodings$cp1140 = NULL;
static PyObject *module_value_encodings$cp1140 = NULL;

static PyObject *module_get_value_encodings$cp1140(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1140;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1140;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1140(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1140, &module_owner_encodings$cp1140, &module_value_encodings$cp1140, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1140 = {
    "encodings.cp1140", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1140, &module_state_encodings$cp1140, &module_owner_encodings$cp1140, module_get_value_encodings$cp1140, NULL, 160, 3211, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1250 = NULL;
static PyThreadState *module_owner_encodings$cp1250 = NULL;
static PyObject *module_value_encodings$cp1250 = NULL;

static PyObject *module_get_value_encodings$cp1250(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1250;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1250;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1250(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1250, &module_owner_encodings$cp1250, &module_value_encodings$cp1250, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1250 = {
    "encodings.cp1250", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1250, &module_state_encodings$cp1250, &module_owner_encodings$cp1250, module_get_value_encodings$cp1250, NULL, 161, 3232, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1251 = NULL;
static PyThreadState *module_owner_encodings$cp1251 = NULL;
static PyObject *module_value_encodings$cp1251 = NULL;

static PyObject *module_get_value_encodings$cp1251(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1251;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1251;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1251(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1251, &module_owner_encodings$cp1251, &module_value_encodings$cp1251, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1251 = {
    "encodings.cp1251", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1251, &module_state_encodings$cp1251, &module_owner_encodings$cp1251, module_get_value_encodings$cp1251, NULL, 162, 3229, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1252 = NULL;
static PyThreadState *module_owner_encodings$cp1252 = NULL;
static PyObject *module_value_encodings$cp1252 = NULL;

static PyObject *module_get_value_encodings$cp1252(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1252;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1252;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1252(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1252, &module_owner_encodings$cp1252, &module_value_encodings$cp1252, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1252 = {
    "encodings.cp1252", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1252, &module_state_encodings$cp1252, &module_owner_encodings$cp1252, module_get_value_encodings$cp1252, NULL, 163, 3232, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1253 = NULL;
static PyThreadState *module_owner_encodings$cp1253 = NULL;
static PyObject *module_value_encodings$cp1253 = NULL;

static PyObject *module_get_value_encodings$cp1253(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1253;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1253;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1253(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1253, &module_owner_encodings$cp1253, &module_value_encodings$cp1253, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1253 = {
    "encodings.cp1253", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1253, &module_state_encodings$cp1253, &module_owner_encodings$cp1253, module_get_value_encodings$cp1253, NULL, 164, 3245, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1254 = NULL;
static PyThreadState *module_owner_encodings$cp1254 = NULL;
static PyObject *module_value_encodings$cp1254 = NULL;

static PyObject *module_get_value_encodings$cp1254(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1254;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1254;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1254(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1254, &module_owner_encodings$cp1254, &module_value_encodings$cp1254, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1254 = {
    "encodings.cp1254", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1254, &module_state_encodings$cp1254, &module_owner_encodings$cp1254, module_get_value_encodings$cp1254, NULL, 165, 3234, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1255 = NULL;
static PyThreadState *module_owner_encodings$cp1255 = NULL;
static PyObject *module_value_encodings$cp1255 = NULL;

static PyObject *module_get_value_encodings$cp1255(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1255;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1255;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1255(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1255, &module_owner_encodings$cp1255, &module_value_encodings$cp1255, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1255 = {
    "encodings.cp1255", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1255, &module_state_encodings$cp1255, &module_owner_encodings$cp1255, module_get_value_encodings$cp1255, NULL, 166, 3253, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1256 = NULL;
static PyThreadState *module_owner_encodings$cp1256 = NULL;
static PyObject *module_value_encodings$cp1256 = NULL;

static PyObject *module_get_value_encodings$cp1256(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1256;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1256;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1256(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1256, &module_owner_encodings$cp1256, &module_value_encodings$cp1256, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1256 = {
    "encodings.cp1256", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1256, &module_state_encodings$cp1256, &module_owner_encodings$cp1256, module_get_value_encodings$cp1256, NULL, 167, 3231, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1257 = NULL;
static PyThreadState *module_owner_encodings$cp1257 = NULL;
static PyObject *module_value_encodings$cp1257 = NULL;

static PyObject *module_get_value_encodings$cp1257(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1257;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1257;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1257(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1257, &module_owner_encodings$cp1257, &module_value_encodings$cp1257, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1257 = {
    "encodings.cp1257", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1257, &module_state_encodings$cp1257, &module_owner_encodings$cp1257, module_get_value_encodings$cp1257, NULL, 168, 3239, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp1258 = NULL;
static PyThreadState *module_owner_encodings$cp1258 = NULL;
static PyObject *module_value_encodings$cp1258 = NULL;

static PyObject *module_get_value_encodings$cp1258(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp1258;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp1258;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp1258(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp1258, &module_owner_encodings$cp1258, &module_value_encodings$cp1258, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp1258 = {
    "encodings.cp1258", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp1258, &module_state_encodings$cp1258, &module_owner_encodings$cp1258, module_get_value_encodings$cp1258, NULL, 169, 3237, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp273 = NULL;
static PyThreadState *module_owner_encodings$cp273 = NULL;
static PyObject *module_value_encodings$cp273 = NULL;

static PyObject *module_get_value_encodings$cp273(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp273;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp273;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp273(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp273, &module_owner_encodings$cp273, &module_value_encodings$cp273, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp273 = {
    "encodings.cp273", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp273, &module_state_encodings$cp273, &module_owner_encodings$cp273, module_get_value_encodings$cp273, NULL, 170, 3209, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp424 = NULL;
static PyThreadState *module_owner_encodings$cp424 = NULL;
static PyObject *module_value_encodings$cp424 = NULL;

static PyObject *module_get_value_encodings$cp424(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp424;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp424;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp424(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp424, &module_owner_encodings$cp424, &module_value_encodings$cp424, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp424 = {
    "encodings.cp424", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp424, &module_state_encodings$cp424, &module_owner_encodings$cp424, module_get_value_encodings$cp424, NULL, 171, 3247, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp437 = NULL;
static PyThreadState *module_owner_encodings$cp437 = NULL;
static PyObject *module_value_encodings$cp437 = NULL;

static PyObject *module_get_value_encodings$cp437(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp437;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp437;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp437(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp437, &module_owner_encodings$cp437, &module_value_encodings$cp437, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp437 = {
    "encodings.cp437", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp437, &module_state_encodings$cp437, &module_owner_encodings$cp437, module_get_value_encodings$cp437, NULL, 172, 11754, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp500 = NULL;
static PyThreadState *module_owner_encodings$cp500 = NULL;
static PyObject *module_value_encodings$cp500 = NULL;

static PyObject *module_get_value_encodings$cp500(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp500;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp500;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp500(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp500, &module_owner_encodings$cp500, &module_value_encodings$cp500, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp500 = {
    "encodings.cp500", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp500, &module_state_encodings$cp500, &module_owner_encodings$cp500, module_get_value_encodings$cp500, NULL, 173, 3208, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp720 = NULL;
static PyThreadState *module_owner_encodings$cp720 = NULL;
static PyObject *module_value_encodings$cp720 = NULL;

static PyObject *module_get_value_encodings$cp720(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp720;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp720;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp720(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp720, &module_owner_encodings$cp720, &module_value_encodings$cp720, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp720 = {
    "encodings.cp720", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp720, &module_state_encodings$cp720, &module_owner_encodings$cp720, module_get_value_encodings$cp720, NULL, 174, 3262, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp737 = NULL;
static PyThreadState *module_owner_encodings$cp737 = NULL;
static PyObject *module_value_encodings$cp737 = NULL;

static PyObject *module_get_value_encodings$cp737(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp737;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp737;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp737(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp737, &module_owner_encodings$cp737, &module_value_encodings$cp737, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp737 = {
    "encodings.cp737", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp737, &module_state_encodings$cp737, &module_owner_encodings$cp737, module_get_value_encodings$cp737, NULL, 175, 11982, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp775 = NULL;
static PyThreadState *module_owner_encodings$cp775 = NULL;
static PyObject *module_value_encodings$cp775 = NULL;

static PyObject *module_get_value_encodings$cp775(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp775;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp775;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp775(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp775, &module_owner_encodings$cp775, &module_value_encodings$cp775, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp775 = {
    "encodings.cp775", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp775, &module_state_encodings$cp775, &module_owner_encodings$cp775, module_get_value_encodings$cp775, NULL, 176, 11768, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp850 = NULL;
static PyThreadState *module_owner_encodings$cp850 = NULL;
static PyObject *module_value_encodings$cp850 = NULL;

static PyObject *module_get_value_encodings$cp850(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp850;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp850;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp850(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp850, &module_owner_encodings$cp850, &module_value_encodings$cp850, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp850 = {
    "encodings.cp850", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp850, &module_state_encodings$cp850, &module_owner_encodings$cp850, module_get_value_encodings$cp850, NULL, 177, 11507, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp852 = NULL;
static PyThreadState *module_owner_encodings$cp852 = NULL;
static PyObject *module_value_encodings$cp852 = NULL;

static PyObject *module_get_value_encodings$cp852(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp852;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp852;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp852(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp852, &module_owner_encodings$cp852, &module_value_encodings$cp852, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp852 = {
    "encodings.cp852", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp852, &module_state_encodings$cp852, &module_owner_encodings$cp852, module_get_value_encodings$cp852, NULL, 178, 11776, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp855 = NULL;
static PyThreadState *module_owner_encodings$cp855 = NULL;
static PyObject *module_value_encodings$cp855 = NULL;

static PyObject *module_get_value_encodings$cp855(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp855;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp855;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp855(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp855, &module_owner_encodings$cp855, &module_value_encodings$cp855, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp855 = {
    "encodings.cp855", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp855, &module_state_encodings$cp855, &module_owner_encodings$cp855, module_get_value_encodings$cp855, NULL, 179, 11957, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp856 = NULL;
static PyThreadState *module_owner_encodings$cp856 = NULL;
static PyObject *module_value_encodings$cp856 = NULL;

static PyObject *module_get_value_encodings$cp856(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp856;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp856;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp856(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp856, &module_owner_encodings$cp856, &module_value_encodings$cp856, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp856 = {
    "encodings.cp856", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp856, &module_state_encodings$cp856, &module_owner_encodings$cp856, module_get_value_encodings$cp856, NULL, 180, 3279, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp857 = NULL;
static PyThreadState *module_owner_encodings$cp857 = NULL;
static PyObject *module_value_encodings$cp857 = NULL;

static PyObject *module_get_value_encodings$cp857(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp857;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp857;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp857(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp857, &module_owner_encodings$cp857, &module_value_encodings$cp857, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp857 = {
    "encodings.cp857", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp857, &module_state_encodings$cp857, &module_owner_encodings$cp857, module_get_value_encodings$cp857, NULL, 181, 11280, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp858 = NULL;
static PyThreadState *module_owner_encodings$cp858 = NULL;
static PyObject *module_value_encodings$cp858 = NULL;

static PyObject *module_get_value_encodings$cp858(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp858;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp858;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp858(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp858, &module_owner_encodings$cp858, &module_value_encodings$cp858, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp858 = {
    "encodings.cp858", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp858, &module_state_encodings$cp858, &module_owner_encodings$cp858, module_get_value_encodings$cp858, NULL, 182, 11508, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp860 = NULL;
static PyThreadState *module_owner_encodings$cp860 = NULL;
static PyObject *module_value_encodings$cp860 = NULL;

static PyObject *module_get_value_encodings$cp860(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp860;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp860;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp860(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp860, &module_owner_encodings$cp860, &module_value_encodings$cp860, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp860 = {
    "encodings.cp860", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp860, &module_state_encodings$cp860, &module_owner_encodings$cp860, module_get_value_encodings$cp860, NULL, 183, 11743, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp861 = NULL;
static PyThreadState *module_owner_encodings$cp861 = NULL;
static PyObject *module_value_encodings$cp861 = NULL;

static PyObject *module_get_value_encodings$cp861(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp861;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp861;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp861(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp861, &module_owner_encodings$cp861, &module_value_encodings$cp861, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp861 = {
    "encodings.cp861", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp861, &module_state_encodings$cp861, &module_owner_encodings$cp861, module_get_value_encodings$cp861, NULL, 184, 11754, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp862 = NULL;
static PyThreadState *module_owner_encodings$cp862 = NULL;
static PyObject *module_value_encodings$cp862 = NULL;

static PyObject *module_get_value_encodings$cp862(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp862;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp862;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp862(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp862, &module_owner_encodings$cp862, &module_value_encodings$cp862, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp862 = {
    "encodings.cp862", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp862, &module_state_encodings$cp862, &module_owner_encodings$cp862, module_get_value_encodings$cp862, NULL, 185, 11889, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp863 = NULL;
static PyThreadState *module_owner_encodings$cp863 = NULL;
static PyObject *module_value_encodings$cp863 = NULL;

static PyObject *module_get_value_encodings$cp863(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp863;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp863;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp863(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp863, &module_owner_encodings$cp863, &module_value_encodings$cp863, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp863 = {
    "encodings.cp863", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp863, &module_state_encodings$cp863, &module_owner_encodings$cp863, module_get_value_encodings$cp863, NULL, 186, 11754, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp864 = NULL;
static PyThreadState *module_owner_encodings$cp864 = NULL;
static PyObject *module_value_encodings$cp864 = NULL;

static PyObject *module_get_value_encodings$cp864(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp864;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp864;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp864(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp864, &module_owner_encodings$cp864, &module_value_encodings$cp864, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp864 = {
    "encodings.cp864", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp864, &module_state_encodings$cp864, &module_owner_encodings$cp864, module_get_value_encodings$cp864, NULL, 187, 11668, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp865 = NULL;
static PyThreadState *module_owner_encodings$cp865 = NULL;
static PyObject *module_value_encodings$cp865 = NULL;

static PyObject *module_get_value_encodings$cp865(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp865;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp865;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp865(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp865, &module_owner_encodings$cp865, &module_value_encodings$cp865, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp865 = {
    "encodings.cp865", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp865, &module_state_encodings$cp865, &module_owner_encodings$cp865, module_get_value_encodings$cp865, NULL, 188, 11754, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp866 = NULL;
static PyThreadState *module_owner_encodings$cp866 = NULL;
static PyObject *module_value_encodings$cp866 = NULL;

static PyObject *module_get_value_encodings$cp866(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp866;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp866;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp866(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp866, &module_owner_encodings$cp866, &module_value_encodings$cp866, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp866 = {
    "encodings.cp866", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp866, &module_state_encodings$cp866, &module_owner_encodings$cp866, module_get_value_encodings$cp866, NULL, 189, 11989, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp869 = NULL;
static PyThreadState *module_owner_encodings$cp869 = NULL;
static PyObject *module_value_encodings$cp869 = NULL;

static PyObject *module_get_value_encodings$cp869(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp869;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp869;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp869(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp869, &module_owner_encodings$cp869, &module_value_encodings$cp869, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp869 = {
    "encodings.cp869", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp869, &module_state_encodings$cp869, &module_owner_encodings$cp869, module_get_value_encodings$cp869, NULL, 190, 11584, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp874 = NULL;
static PyThreadState *module_owner_encodings$cp874 = NULL;
static PyObject *module_value_encodings$cp874 = NULL;

static PyObject *module_get_value_encodings$cp874(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp874;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp874;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp874(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp874, &module_owner_encodings$cp874, &module_value_encodings$cp874, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp874 = {
    "encodings.cp874", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp874, &module_state_encodings$cp874, &module_owner_encodings$cp874, module_get_value_encodings$cp874, NULL, 191, 3335, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp875 = NULL;
static PyThreadState *module_owner_encodings$cp875 = NULL;
static PyObject *module_value_encodings$cp875 = NULL;

static PyObject *module_get_value_encodings$cp875(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp875;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp875;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp875(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp875, &module_owner_encodings$cp875, &module_value_encodings$cp875, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp875 = {
    "encodings.cp875", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp875, &module_state_encodings$cp875, &module_owner_encodings$cp875, module_get_value_encodings$cp875, NULL, 192, 3205, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp932 = NULL;
static PyThreadState *module_owner_encodings$cp932 = NULL;
static PyObject *module_value_encodings$cp932 = NULL;

static PyObject *module_get_value_encodings$cp932(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp932;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp932;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp932(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp932, &module_owner_encodings$cp932, &module_value_encodings$cp932, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp932 = {
    "encodings.cp932", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp932, &module_state_encodings$cp932, &module_owner_encodings$cp932, module_get_value_encodings$cp932, NULL, 193, 2082, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp949 = NULL;
static PyThreadState *module_owner_encodings$cp949 = NULL;
static PyObject *module_value_encodings$cp949 = NULL;

static PyObject *module_get_value_encodings$cp949(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp949;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp949;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp949(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp949, &module_owner_encodings$cp949, &module_value_encodings$cp949, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp949 = {
    "encodings.cp949", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp949, &module_state_encodings$cp949, &module_owner_encodings$cp949, module_get_value_encodings$cp949, NULL, 194, 2082, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$cp950 = NULL;
static PyThreadState *module_owner_encodings$cp950 = NULL;
static PyObject *module_value_encodings$cp950 = NULL;

static PyObject *module_get_value_encodings$cp950(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$cp950;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$cp950;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$cp950(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$cp950, &module_owner_encodings$cp950, &module_value_encodings$cp950, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$cp950 = {
    "encodings.cp950", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$cp950, &module_state_encodings$cp950, &module_owner_encodings$cp950, module_get_value_encodings$cp950, NULL, 195, 2082, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$euc_jis_2004 = NULL;
static PyThreadState *module_owner_encodings$euc_jis_2004 = NULL;
static PyObject *module_value_encodings$euc_jis_2004 = NULL;

static PyObject *module_get_value_encodings$euc_jis_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$euc_jis_2004;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$euc_jis_2004;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$euc_jis_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$euc_jis_2004, &module_owner_encodings$euc_jis_2004, &module_value_encodings$euc_jis_2004, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jis_2004 = {
    "encodings.euc_jis_2004", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$euc_jis_2004, &module_state_encodings$euc_jis_2004, &module_owner_encodings$euc_jis_2004, module_get_value_encodings$euc_jis_2004, NULL, 196, 2096, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$euc_jisx0213 = NULL;
static PyThreadState *module_owner_encodings$euc_jisx0213 = NULL;
static PyObject *module_value_encodings$euc_jisx0213 = NULL;

static PyObject *module_get_value_encodings$euc_jisx0213(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$euc_jisx0213;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$euc_jisx0213;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$euc_jisx0213(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$euc_jisx0213, &module_owner_encodings$euc_jisx0213, &module_value_encodings$euc_jisx0213, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jisx0213 = {
    "encodings.euc_jisx0213", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$euc_jisx0213, &module_state_encodings$euc_jisx0213, &module_owner_encodings$euc_jisx0213, module_get_value_encodings$euc_jisx0213, NULL, 197, 2096, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$euc_jp = NULL;
static PyThreadState *module_owner_encodings$euc_jp = NULL;
static PyObject *module_value_encodings$euc_jp = NULL;

static PyObject *module_get_value_encodings$euc_jp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$euc_jp;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$euc_jp;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$euc_jp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$euc_jp, &module_owner_encodings$euc_jp, &module_value_encodings$euc_jp, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_jp = {
    "encodings.euc_jp", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$euc_jp, &module_state_encodings$euc_jp, &module_owner_encodings$euc_jp, module_get_value_encodings$euc_jp, NULL, 198, 2084, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$euc_kr = NULL;
static PyThreadState *module_owner_encodings$euc_kr = NULL;
static PyObject *module_value_encodings$euc_kr = NULL;

static PyObject *module_get_value_encodings$euc_kr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$euc_kr;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$euc_kr;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$euc_kr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$euc_kr, &module_owner_encodings$euc_kr, &module_value_encodings$euc_kr, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$euc_kr = {
    "encodings.euc_kr", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$euc_kr, &module_state_encodings$euc_kr, &module_owner_encodings$euc_kr, module_get_value_encodings$euc_kr, NULL, 199, 2084, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$gb18030 = NULL;
static PyThreadState *module_owner_encodings$gb18030 = NULL;
static PyObject *module_value_encodings$gb18030 = NULL;

static PyObject *module_get_value_encodings$gb18030(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$gb18030;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$gb18030;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$gb18030(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$gb18030, &module_owner_encodings$gb18030, &module_value_encodings$gb18030, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gb18030 = {
    "encodings.gb18030", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$gb18030, &module_state_encodings$gb18030, &module_owner_encodings$gb18030, module_get_value_encodings$gb18030, NULL, 200, 2086, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$gb2312 = NULL;
static PyThreadState *module_owner_encodings$gb2312 = NULL;
static PyObject *module_value_encodings$gb2312 = NULL;

static PyObject *module_get_value_encodings$gb2312(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$gb2312;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$gb2312;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$gb2312(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$gb2312, &module_owner_encodings$gb2312, &module_value_encodings$gb2312, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gb2312 = {
    "encodings.gb2312", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$gb2312, &module_state_encodings$gb2312, &module_owner_encodings$gb2312, module_get_value_encodings$gb2312, NULL, 201, 2084, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$gbk = NULL;
static PyThreadState *module_owner_encodings$gbk = NULL;
static PyObject *module_value_encodings$gbk = NULL;

static PyObject *module_get_value_encodings$gbk(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$gbk;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$gbk;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$gbk(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$gbk, &module_owner_encodings$gbk, &module_value_encodings$gbk, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$gbk = {
    "encodings.gbk", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$gbk, &module_state_encodings$gbk, &module_owner_encodings$gbk, module_get_value_encodings$gbk, NULL, 202, 2078, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$hex_codec = NULL;
static PyThreadState *module_owner_encodings$hex_codec = NULL;
static PyObject *module_value_encodings$hex_codec = NULL;

static PyObject *module_get_value_encodings$hex_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$hex_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$hex_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$hex_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$hex_codec, &module_owner_encodings$hex_codec, &module_value_encodings$hex_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hex_codec = {
    "encodings.hex_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$hex_codec, &module_state_encodings$hex_codec, &module_owner_encodings$hex_codec, module_get_value_encodings$hex_codec, NULL, 203, 3034, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$hp_roman8 = NULL;
static PyThreadState *module_owner_encodings$hp_roman8 = NULL;
static PyObject *module_value_encodings$hp_roman8 = NULL;

static PyObject *module_get_value_encodings$hp_roman8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$hp_roman8;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$hp_roman8;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$hp_roman8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$hp_roman8, &module_owner_encodings$hp_roman8, &module_value_encodings$hp_roman8, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hp_roman8 = {
    "encodings.hp_roman8", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$hp_roman8, &module_state_encodings$hp_roman8, &module_owner_encodings$hp_roman8, module_get_value_encodings$hp_roman8, NULL, 204, 3220, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$hz = NULL;
static PyThreadState *module_owner_encodings$hz = NULL;
static PyObject *module_value_encodings$hz = NULL;

static PyObject *module_get_value_encodings$hz(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$hz;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$hz;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$hz(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$hz, &module_owner_encodings$hz, &module_value_encodings$hz, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$hz = {
    "encodings.hz", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$hz, &module_state_encodings$hz, &module_owner_encodings$hz, module_get_value_encodings$hz, NULL, 205, 2076, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$idna = NULL;
static PyThreadState *module_owner_encodings$idna = NULL;
static PyObject *module_value_encodings$idna = NULL;

static PyObject *module_get_value_encodings$idna(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$idna;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$idna;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$idna(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$idna, &module_owner_encodings$idna, &module_value_encodings$idna, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$idna = {
    "encodings.idna", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$idna, &module_state_encodings$idna, &module_owner_encodings$idna, module_get_value_encodings$idna, NULL, 206, 14956, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp = NULL;
static PyObject *module_value_encodings$iso2022_jp = NULL;

static PyObject *module_get_value_encodings$iso2022_jp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp, &module_owner_encodings$iso2022_jp, &module_value_encodings$iso2022_jp, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp = {
    "encodings.iso2022_jp", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp, &module_state_encodings$iso2022_jp, &module_owner_encodings$iso2022_jp, module_get_value_encodings$iso2022_jp, NULL, 207, 2097, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp_1 = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp_1 = NULL;
static PyObject *module_value_encodings$iso2022_jp_1 = NULL;

static PyObject *module_get_value_encodings$iso2022_jp_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp_1;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp_1;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp_1, &module_owner_encodings$iso2022_jp_1, &module_value_encodings$iso2022_jp_1, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_1 = {
    "encodings.iso2022_jp_1", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp_1, &module_state_encodings$iso2022_jp_1, &module_owner_encodings$iso2022_jp_1, module_get_value_encodings$iso2022_jp_1, NULL, 208, 2101, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp_2 = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp_2 = NULL;
static PyObject *module_value_encodings$iso2022_jp_2 = NULL;

static PyObject *module_get_value_encodings$iso2022_jp_2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp_2;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp_2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp_2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp_2, &module_owner_encodings$iso2022_jp_2, &module_value_encodings$iso2022_jp_2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_2 = {
    "encodings.iso2022_jp_2", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp_2, &module_state_encodings$iso2022_jp_2, &module_owner_encodings$iso2022_jp_2, module_get_value_encodings$iso2022_jp_2, NULL, 209, 2101, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp_2004 = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp_2004 = NULL;
static PyObject *module_value_encodings$iso2022_jp_2004 = NULL;

static PyObject *module_get_value_encodings$iso2022_jp_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp_2004;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp_2004;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp_2004, &module_owner_encodings$iso2022_jp_2004, &module_value_encodings$iso2022_jp_2004, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_2004 = {
    "encodings.iso2022_jp_2004", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp_2004, &module_state_encodings$iso2022_jp_2004, &module_owner_encodings$iso2022_jp_2004, module_get_value_encodings$iso2022_jp_2004, NULL, 210, 2108, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp_3 = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp_3 = NULL;
static PyObject *module_value_encodings$iso2022_jp_3 = NULL;

static PyObject *module_get_value_encodings$iso2022_jp_3(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp_3;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp_3;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp_3(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp_3, &module_owner_encodings$iso2022_jp_3, &module_value_encodings$iso2022_jp_3, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_3 = {
    "encodings.iso2022_jp_3", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp_3, &module_state_encodings$iso2022_jp_3, &module_owner_encodings$iso2022_jp_3, module_get_value_encodings$iso2022_jp_3, NULL, 211, 2101, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_jp_ext = NULL;
static PyThreadState *module_owner_encodings$iso2022_jp_ext = NULL;
static PyObject *module_value_encodings$iso2022_jp_ext = NULL;

static PyObject *module_get_value_encodings$iso2022_jp_ext(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_jp_ext;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_jp_ext;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_jp_ext(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_jp_ext, &module_owner_encodings$iso2022_jp_ext, &module_value_encodings$iso2022_jp_ext, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_jp_ext = {
    "encodings.iso2022_jp_ext", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_jp_ext, &module_state_encodings$iso2022_jp_ext, &module_owner_encodings$iso2022_jp_ext, module_get_value_encodings$iso2022_jp_ext, NULL, 212, 2106, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso2022_kr = NULL;
static PyThreadState *module_owner_encodings$iso2022_kr = NULL;
static PyObject *module_value_encodings$iso2022_kr = NULL;

static PyObject *module_get_value_encodings$iso2022_kr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso2022_kr;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso2022_kr;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso2022_kr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso2022_kr, &module_owner_encodings$iso2022_kr, &module_value_encodings$iso2022_kr, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso2022_kr = {
    "encodings.iso2022_kr", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso2022_kr, &module_state_encodings$iso2022_kr, &module_owner_encodings$iso2022_kr, module_get_value_encodings$iso2022_kr, NULL, 213, 2097, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_1 = NULL;
static PyThreadState *module_owner_encodings$iso8859_1 = NULL;
static PyObject *module_value_encodings$iso8859_1 = NULL;

static PyObject *module_get_value_encodings$iso8859_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_1;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_1;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_1, &module_owner_encodings$iso8859_1, &module_value_encodings$iso8859_1, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_1 = {
    "encodings.iso8859_1", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_1, &module_state_encodings$iso8859_1, &module_owner_encodings$iso8859_1, module_get_value_encodings$iso8859_1, NULL, 214, 3216, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_10 = NULL;
static PyThreadState *module_owner_encodings$iso8859_10 = NULL;
static PyObject *module_value_encodings$iso8859_10 = NULL;

static PyObject *module_get_value_encodings$iso8859_10(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_10;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_10;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_10(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_10, &module_owner_encodings$iso8859_10, &module_value_encodings$iso8859_10, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_10 = {
    "encodings.iso8859_10", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_10, &module_state_encodings$iso8859_10, &module_owner_encodings$iso8859_10, module_get_value_encodings$iso8859_10, NULL, 215, 3219, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_11 = NULL;
static PyThreadState *module_owner_encodings$iso8859_11 = NULL;
static PyObject *module_value_encodings$iso8859_11 = NULL;

static PyObject *module_get_value_encodings$iso8859_11(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_11;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_11;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_11(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_11, &module_owner_encodings$iso8859_11, &module_value_encodings$iso8859_11, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_11 = {
    "encodings.iso8859_11", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_11, &module_state_encodings$iso8859_11, &module_owner_encodings$iso8859_11, module_get_value_encodings$iso8859_11, NULL, 216, 3313, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_13 = NULL;
static PyThreadState *module_owner_encodings$iso8859_13 = NULL;
static PyObject *module_value_encodings$iso8859_13 = NULL;

static PyObject *module_get_value_encodings$iso8859_13(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_13;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_13;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_13(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_13, &module_owner_encodings$iso8859_13, &module_value_encodings$iso8859_13, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_13 = {
    "encodings.iso8859_13", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_13, &module_state_encodings$iso8859_13, &module_owner_encodings$iso8859_13, module_get_value_encodings$iso8859_13, NULL, 217, 3222, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_14 = NULL;
static PyThreadState *module_owner_encodings$iso8859_14 = NULL;
static PyObject *module_value_encodings$iso8859_14 = NULL;

static PyObject *module_get_value_encodings$iso8859_14(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_14;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_14;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_14(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_14, &module_owner_encodings$iso8859_14, &module_value_encodings$iso8859_14, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_14 = {
    "encodings.iso8859_14", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_14, &module_state_encodings$iso8859_14, &module_owner_encodings$iso8859_14, module_get_value_encodings$iso8859_14, NULL, 218, 3240, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_15 = NULL;
static PyThreadState *module_owner_encodings$iso8859_15 = NULL;
static PyObject *module_value_encodings$iso8859_15 = NULL;

static PyObject *module_get_value_encodings$iso8859_15(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_15;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_15;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_15(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_15, &module_owner_encodings$iso8859_15, &module_value_encodings$iso8859_15, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_15 = {
    "encodings.iso8859_15", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_15, &module_state_encodings$iso8859_15, &module_owner_encodings$iso8859_15, module_get_value_encodings$iso8859_15, NULL, 219, 3219, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_16 = NULL;
static PyThreadState *module_owner_encodings$iso8859_16 = NULL;
static PyObject *module_value_encodings$iso8859_16 = NULL;

static PyObject *module_get_value_encodings$iso8859_16(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_16;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_16;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_16(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_16, &module_owner_encodings$iso8859_16, &module_value_encodings$iso8859_16, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_16 = {
    "encodings.iso8859_16", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_16, &module_state_encodings$iso8859_16, &module_owner_encodings$iso8859_16, module_get_value_encodings$iso8859_16, NULL, 220, 3221, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_2 = NULL;
static PyThreadState *module_owner_encodings$iso8859_2 = NULL;
static PyObject *module_value_encodings$iso8859_2 = NULL;

static PyObject *module_get_value_encodings$iso8859_2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_2;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_2, &module_owner_encodings$iso8859_2, &module_value_encodings$iso8859_2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_2 = {
    "encodings.iso8859_2", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_2, &module_state_encodings$iso8859_2, &module_owner_encodings$iso8859_2, module_get_value_encodings$iso8859_2, NULL, 221, 3216, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_3 = NULL;
static PyThreadState *module_owner_encodings$iso8859_3 = NULL;
static PyObject *module_value_encodings$iso8859_3 = NULL;

static PyObject *module_get_value_encodings$iso8859_3(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_3;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_3;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_3(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_3, &module_owner_encodings$iso8859_3, &module_value_encodings$iso8859_3, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_3 = {
    "encodings.iso8859_3", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_3, &module_state_encodings$iso8859_3, &module_owner_encodings$iso8859_3, module_get_value_encodings$iso8859_3, NULL, 222, 3223, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_4 = NULL;
static PyThreadState *module_owner_encodings$iso8859_4 = NULL;
static PyObject *module_value_encodings$iso8859_4 = NULL;

static PyObject *module_get_value_encodings$iso8859_4(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_4;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_4;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_4(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_4, &module_owner_encodings$iso8859_4, &module_value_encodings$iso8859_4, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_4 = {
    "encodings.iso8859_4", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_4, &module_state_encodings$iso8859_4, &module_owner_encodings$iso8859_4, module_get_value_encodings$iso8859_4, NULL, 223, 3216, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_5 = NULL;
static PyThreadState *module_owner_encodings$iso8859_5 = NULL;
static PyObject *module_value_encodings$iso8859_5 = NULL;

static PyObject *module_get_value_encodings$iso8859_5(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_5;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_5;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_5(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_5, &module_owner_encodings$iso8859_5, &module_value_encodings$iso8859_5, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_5 = {
    "encodings.iso8859_5", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_5, &module_state_encodings$iso8859_5, &module_owner_encodings$iso8859_5, module_get_value_encodings$iso8859_5, NULL, 224, 3217, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_6 = NULL;
static PyThreadState *module_owner_encodings$iso8859_6 = NULL;
static PyObject *module_value_encodings$iso8859_6 = NULL;

static PyObject *module_get_value_encodings$iso8859_6(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_6;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_6;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_6(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_6, &module_owner_encodings$iso8859_6, &module_value_encodings$iso8859_6, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_6 = {
    "encodings.iso8859_6", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_6, &module_state_encodings$iso8859_6, &module_owner_encodings$iso8859_6, module_get_value_encodings$iso8859_6, NULL, 225, 3261, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_7 = NULL;
static PyThreadState *module_owner_encodings$iso8859_7 = NULL;
static PyObject *module_value_encodings$iso8859_7 = NULL;

static PyObject *module_get_value_encodings$iso8859_7(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_7;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_7;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_7(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_7, &module_owner_encodings$iso8859_7, &module_value_encodings$iso8859_7, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_7 = {
    "encodings.iso8859_7", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_7, &module_state_encodings$iso8859_7, &module_owner_encodings$iso8859_7, module_get_value_encodings$iso8859_7, NULL, 226, 3224, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_8 = NULL;
static PyThreadState *module_owner_encodings$iso8859_8 = NULL;
static PyObject *module_value_encodings$iso8859_8 = NULL;

static PyObject *module_get_value_encodings$iso8859_8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_8;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_8;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_8, &module_owner_encodings$iso8859_8, &module_value_encodings$iso8859_8, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_8 = {
    "encodings.iso8859_8", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_8, &module_state_encodings$iso8859_8, &module_owner_encodings$iso8859_8, module_get_value_encodings$iso8859_8, NULL, 227, 3255, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$iso8859_9 = NULL;
static PyThreadState *module_owner_encodings$iso8859_9 = NULL;
static PyObject *module_value_encodings$iso8859_9 = NULL;

static PyObject *module_get_value_encodings$iso8859_9(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$iso8859_9;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$iso8859_9;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$iso8859_9(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$iso8859_9, &module_owner_encodings$iso8859_9, &module_value_encodings$iso8859_9, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$iso8859_9 = {
    "encodings.iso8859_9", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$iso8859_9, &module_state_encodings$iso8859_9, &module_owner_encodings$iso8859_9, module_get_value_encodings$iso8859_9, NULL, 228, 3216, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$johab = NULL;
static PyThreadState *module_owner_encodings$johab = NULL;
static PyObject *module_value_encodings$johab = NULL;

static PyObject *module_get_value_encodings$johab(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$johab;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$johab;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$johab(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$johab, &module_owner_encodings$johab, &module_value_encodings$johab, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$johab = {
    "encodings.johab", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$johab, &module_state_encodings$johab, &module_owner_encodings$johab, module_get_value_encodings$johab, NULL, 229, 2082, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$koi8_r = NULL;
static PyThreadState *module_owner_encodings$koi8_r = NULL;
static PyObject *module_value_encodings$koi8_r = NULL;

static PyObject *module_get_value_encodings$koi8_r(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$koi8_r;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$koi8_r;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$koi8_r(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$koi8_r, &module_owner_encodings$koi8_r, &module_value_encodings$koi8_r, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_r = {
    "encodings.koi8_r", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$koi8_r, &module_state_encodings$koi8_r, &module_owner_encodings$koi8_r, module_get_value_encodings$koi8_r, NULL, 230, 3266, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$koi8_t = NULL;
static PyThreadState *module_owner_encodings$koi8_t = NULL;
static PyObject *module_value_encodings$koi8_t = NULL;

static PyObject *module_get_value_encodings$koi8_t(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$koi8_t;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$koi8_t;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$koi8_t(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$koi8_t, &module_owner_encodings$koi8_t, &module_value_encodings$koi8_t, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_t = {
    "encodings.koi8_t", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$koi8_t, &module_state_encodings$koi8_t, &module_owner_encodings$koi8_t, module_get_value_encodings$koi8_t, NULL, 231, 3246, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$koi8_u = NULL;
static PyThreadState *module_owner_encodings$koi8_u = NULL;
static PyObject *module_value_encodings$koi8_u = NULL;

static PyObject *module_get_value_encodings$koi8_u(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$koi8_u;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$koi8_u;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$koi8_u(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$koi8_u, &module_owner_encodings$koi8_u, &module_value_encodings$koi8_u, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$koi8_u = {
    "encodings.koi8_u", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$koi8_u, &module_state_encodings$koi8_u, &module_owner_encodings$koi8_u, module_get_value_encodings$koi8_u, NULL, 232, 3258, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$kz1048 = NULL;
static PyThreadState *module_owner_encodings$kz1048 = NULL;
static PyObject *module_value_encodings$kz1048 = NULL;

static PyObject *module_get_value_encodings$kz1048(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$kz1048;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$kz1048;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$kz1048(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$kz1048, &module_owner_encodings$kz1048, &module_value_encodings$kz1048, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$kz1048 = {
    "encodings.kz1048", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$kz1048, &module_state_encodings$kz1048, &module_owner_encodings$kz1048, module_get_value_encodings$kz1048, NULL, 233, 3229, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$latin_1 = NULL;
static PyThreadState *module_owner_encodings$latin_1 = NULL;
static PyObject *module_value_encodings$latin_1 = NULL;

static PyObject *module_get_value_encodings$latin_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$latin_1;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$latin_1;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$latin_1(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$latin_1, &module_owner_encodings$latin_1, &module_value_encodings$latin_1, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$latin_1 = {
    "encodings.latin_1", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$latin_1, &module_state_encodings$latin_1, &module_owner_encodings$latin_1, module_get_value_encodings$latin_1, NULL, 234, 2611, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_arabic = NULL;
static PyThreadState *module_owner_encodings$mac_arabic = NULL;
static PyObject *module_value_encodings$mac_arabic = NULL;

static PyObject *module_get_value_encodings$mac_arabic(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_arabic;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_arabic;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_arabic(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_arabic, &module_owner_encodings$mac_arabic, &module_value_encodings$mac_arabic, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_arabic = {
    "encodings.mac_arabic", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_arabic, &module_state_encodings$mac_arabic, &module_owner_encodings$mac_arabic, module_get_value_encodings$mac_arabic, NULL, 235, 11663, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_croatian = NULL;
static PyThreadState *module_owner_encodings$mac_croatian = NULL;
static PyObject *module_value_encodings$mac_croatian = NULL;

static PyObject *module_get_value_encodings$mac_croatian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_croatian;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_croatian;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_croatian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_croatian, &module_owner_encodings$mac_croatian, &module_value_encodings$mac_croatian, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_croatian = {
    "encodings.mac_croatian", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_croatian, &module_state_encodings$mac_croatian, &module_owner_encodings$mac_croatian, module_get_value_encodings$mac_croatian, NULL, 236, 3252, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_cyrillic = NULL;
static PyThreadState *module_owner_encodings$mac_cyrillic = NULL;
static PyObject *module_value_encodings$mac_cyrillic = NULL;

static PyObject *module_get_value_encodings$mac_cyrillic(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_cyrillic;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_cyrillic;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_cyrillic(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_cyrillic, &module_owner_encodings$mac_cyrillic, &module_value_encodings$mac_cyrillic, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_cyrillic = {
    "encodings.mac_cyrillic", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_cyrillic, &module_state_encodings$mac_cyrillic, &module_owner_encodings$mac_cyrillic, module_get_value_encodings$mac_cyrillic, NULL, 237, 3242, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_farsi = NULL;
static PyThreadState *module_owner_encodings$mac_farsi = NULL;
static PyObject *module_value_encodings$mac_farsi = NULL;

static PyObject *module_get_value_encodings$mac_farsi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_farsi;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_farsi;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_farsi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_farsi, &module_owner_encodings$mac_farsi, &module_value_encodings$mac_farsi, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_farsi = {
    "encodings.mac_farsi", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_farsi, &module_state_encodings$mac_farsi, &module_owner_encodings$mac_farsi, module_get_value_encodings$mac_farsi, NULL, 238, 3192, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_greek = NULL;
static PyThreadState *module_owner_encodings$mac_greek = NULL;
static PyObject *module_value_encodings$mac_greek = NULL;

static PyObject *module_get_value_encodings$mac_greek(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_greek;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_greek;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_greek(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_greek, &module_owner_encodings$mac_greek, &module_value_encodings$mac_greek, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_greek = {
    "encodings.mac_greek", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_greek, &module_state_encodings$mac_greek, &module_owner_encodings$mac_greek, module_get_value_encodings$mac_greek, NULL, 239, 3232, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_iceland = NULL;
static PyThreadState *module_owner_encodings$mac_iceland = NULL;
static PyObject *module_value_encodings$mac_iceland = NULL;

static PyObject *module_get_value_encodings$mac_iceland(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_iceland;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_iceland;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_iceland(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_iceland, &module_owner_encodings$mac_iceland, &module_value_encodings$mac_iceland, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_iceland = {
    "encodings.mac_iceland", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_iceland, &module_state_encodings$mac_iceland, &module_owner_encodings$mac_iceland, module_get_value_encodings$mac_iceland, NULL, 240, 3247, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_latin2 = NULL;
static PyThreadState *module_owner_encodings$mac_latin2 = NULL;
static PyObject *module_value_encodings$mac_latin2 = NULL;

static PyObject *module_get_value_encodings$mac_latin2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_latin2;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_latin2;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_latin2(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_latin2, &module_owner_encodings$mac_latin2, &module_value_encodings$mac_latin2, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_latin2 = {
    "encodings.mac_latin2", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_latin2, &module_state_encodings$mac_latin2, &module_owner_encodings$mac_latin2, module_get_value_encodings$mac_latin2, NULL, 241, 3240, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_roman = NULL;
static PyThreadState *module_owner_encodings$mac_roman = NULL;
static PyObject *module_value_encodings$mac_roman = NULL;

static PyObject *module_get_value_encodings$mac_roman(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_roman;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_roman;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_roman(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_roman, &module_owner_encodings$mac_roman, &module_value_encodings$mac_roman, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_roman = {
    "encodings.mac_roman", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_roman, &module_state_encodings$mac_roman, &module_owner_encodings$mac_roman, module_get_value_encodings$mac_roman, NULL, 242, 3249, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_romanian = NULL;
static PyThreadState *module_owner_encodings$mac_romanian = NULL;
static PyObject *module_value_encodings$mac_romanian = NULL;

static PyObject *module_get_value_encodings$mac_romanian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_romanian;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_romanian;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_romanian(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_romanian, &module_owner_encodings$mac_romanian, &module_value_encodings$mac_romanian, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_romanian = {
    "encodings.mac_romanian", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_romanian, &module_state_encodings$mac_romanian, &module_owner_encodings$mac_romanian, module_get_value_encodings$mac_romanian, NULL, 243, 3253, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mac_turkish = NULL;
static PyThreadState *module_owner_encodings$mac_turkish = NULL;
static PyObject *module_value_encodings$mac_turkish = NULL;

static PyObject *module_get_value_encodings$mac_turkish(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mac_turkish;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mac_turkish;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mac_turkish(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mac_turkish, &module_owner_encodings$mac_turkish, &module_value_encodings$mac_turkish, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mac_turkish = {
    "encodings.mac_turkish", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mac_turkish, &module_state_encodings$mac_turkish, &module_owner_encodings$mac_turkish, module_get_value_encodings$mac_turkish, NULL, 244, 3248, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$mbcs = NULL;
static PyThreadState *module_owner_encodings$mbcs = NULL;
static PyObject *module_value_encodings$mbcs = NULL;

static PyObject *module_get_value_encodings$mbcs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$mbcs;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$mbcs;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$mbcs(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$mbcs, &module_owner_encodings$mbcs, &module_value_encodings$mbcs, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$mbcs = {
    "encodings.mbcs", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$mbcs, &module_state_encodings$mbcs, &module_owner_encodings$mbcs, module_get_value_encodings$mbcs, NULL, 245, 2019, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$oem = NULL;
static PyThreadState *module_owner_encodings$oem = NULL;
static PyObject *module_value_encodings$oem = NULL;

static PyObject *module_get_value_encodings$oem(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$oem;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$oem;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$oem(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$oem, &module_owner_encodings$oem, &module_value_encodings$oem, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$oem = {
    "encodings.oem", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$oem, &module_state_encodings$oem, &module_owner_encodings$oem, module_get_value_encodings$oem, NULL, 246, 2015, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$palmos = NULL;
static PyThreadState *module_owner_encodings$palmos = NULL;
static PyObject *module_value_encodings$palmos = NULL;

static PyObject *module_get_value_encodings$palmos(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$palmos;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$palmos;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$palmos(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$palmos, &module_owner_encodings$palmos, &module_value_encodings$palmos, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$palmos = {
    "encodings.palmos", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$palmos, &module_state_encodings$palmos, &module_owner_encodings$palmos, module_get_value_encodings$palmos, NULL, 247, 3231, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$ptcp154 = NULL;
static PyThreadState *module_owner_encodings$ptcp154 = NULL;
static PyObject *module_value_encodings$ptcp154 = NULL;

static PyObject *module_get_value_encodings$ptcp154(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$ptcp154;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$ptcp154;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$ptcp154(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$ptcp154, &module_owner_encodings$ptcp154, &module_value_encodings$ptcp154, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$ptcp154 = {
    "encodings.ptcp154", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$ptcp154, &module_state_encodings$ptcp154, &module_owner_encodings$ptcp154, module_get_value_encodings$ptcp154, NULL, 248, 3222, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$punycode = NULL;
static PyThreadState *module_owner_encodings$punycode = NULL;
static PyObject *module_value_encodings$punycode = NULL;

static PyObject *module_get_value_encodings$punycode(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$punycode;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$punycode;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$punycode(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$punycode, &module_owner_encodings$punycode, &module_value_encodings$punycode, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$punycode = {
    "encodings.punycode", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$punycode, &module_state_encodings$punycode, &module_owner_encodings$punycode, module_get_value_encodings$punycode, NULL, 249, 9952, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$quopri_codec = NULL;
static PyThreadState *module_owner_encodings$quopri_codec = NULL;
static PyObject *module_value_encodings$quopri_codec = NULL;

static PyObject *module_get_value_encodings$quopri_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$quopri_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$quopri_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$quopri_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$quopri_codec, &module_owner_encodings$quopri_codec, &module_value_encodings$quopri_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$quopri_codec = {
    "encodings.quopri_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$quopri_codec, &module_state_encodings$quopri_codec, &module_owner_encodings$quopri_codec, module_get_value_encodings$quopri_codec, NULL, 250, 3286, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$raw_unicode_escape = NULL;
static PyThreadState *module_owner_encodings$raw_unicode_escape = NULL;
static PyObject *module_value_encodings$raw_unicode_escape = NULL;

static PyObject *module_get_value_encodings$raw_unicode_escape(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$raw_unicode_escape;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$raw_unicode_escape;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$raw_unicode_escape(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$raw_unicode_escape, &module_owner_encodings$raw_unicode_escape, &module_value_encodings$raw_unicode_escape, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$raw_unicode_escape = {
    "encodings.raw_unicode_escape", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$raw_unicode_escape, &module_state_encodings$raw_unicode_escape, &module_owner_encodings$raw_unicode_escape, module_get_value_encodings$raw_unicode_escape, NULL, 251, 2666, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$rot_13 = NULL;
static PyThreadState *module_owner_encodings$rot_13 = NULL;
static PyObject *module_value_encodings$rot_13 = NULL;

static PyObject *module_get_value_encodings$rot_13(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$rot_13;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$rot_13;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$rot_13(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$rot_13, &module_owner_encodings$rot_13, &module_value_encodings$rot_13, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$rot_13 = {
    "encodings.rot_13", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$rot_13, &module_state_encodings$rot_13, &module_owner_encodings$rot_13, module_get_value_encodings$rot_13, NULL, 252, 4222, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$shift_jis = NULL;
static PyThreadState *module_owner_encodings$shift_jis = NULL;
static PyObject *module_value_encodings$shift_jis = NULL;

static PyObject *module_get_value_encodings$shift_jis(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$shift_jis;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$shift_jis;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$shift_jis(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$shift_jis, &module_owner_encodings$shift_jis, &module_value_encodings$shift_jis, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jis = {
    "encodings.shift_jis", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$shift_jis, &module_state_encodings$shift_jis, &module_owner_encodings$shift_jis, module_get_value_encodings$shift_jis, NULL, 253, 2090, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$shift_jis_2004 = NULL;
static PyThreadState *module_owner_encodings$shift_jis_2004 = NULL;
static PyObject *module_value_encodings$shift_jis_2004 = NULL;

static PyObject *module_get_value_encodings$shift_jis_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$shift_jis_2004;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$shift_jis_2004;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$shift_jis_2004(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$shift_jis_2004, &module_owner_encodings$shift_jis_2004, &module_value_encodings$shift_jis_2004, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jis_2004 = {
    "encodings.shift_jis_2004", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$shift_jis_2004, &module_state_encodings$shift_jis_2004, &module_owner_encodings$shift_jis_2004, module_get_value_encodings$shift_jis_2004, NULL, 254, 2101, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$shift_jisx0213 = NULL;
static PyThreadState *module_owner_encodings$shift_jisx0213 = NULL;
static PyObject *module_value_encodings$shift_jisx0213 = NULL;

static PyObject *module_get_value_encodings$shift_jisx0213(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$shift_jisx0213;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$shift_jisx0213;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$shift_jisx0213(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$shift_jisx0213, &module_owner_encodings$shift_jisx0213, &module_value_encodings$shift_jisx0213, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$shift_jisx0213 = {
    "encodings.shift_jisx0213", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$shift_jisx0213, &module_state_encodings$shift_jisx0213, &module_owner_encodings$shift_jisx0213, module_get_value_encodings$shift_jisx0213, NULL, 255, 2101, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$tis_620 = NULL;
static PyThreadState *module_owner_encodings$tis_620 = NULL;
static PyObject *module_value_encodings$tis_620 = NULL;

static PyObject *module_get_value_encodings$tis_620(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$tis_620;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$tis_620;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$tis_620(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$tis_620, &module_owner_encodings$tis_620, &module_value_encodings$tis_620, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$tis_620 = {
    "encodings.tis_620", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$tis_620, &module_state_encodings$tis_620, &module_owner_encodings$tis_620, module_get_value_encodings$tis_620, NULL, 256, 3308, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$undefined = NULL;
static PyThreadState *module_owner_encodings$undefined = NULL;
static PyObject *module_value_encodings$undefined = NULL;

static PyObject *module_get_value_encodings$undefined(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$undefined;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$undefined;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$undefined(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$undefined, &module_owner_encodings$undefined, &module_value_encodings$undefined, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$undefined = {
    "encodings.undefined", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$undefined, &module_state_encodings$undefined, &module_owner_encodings$undefined, module_get_value_encodings$undefined, NULL, 257, 2414, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$unicode_escape = NULL;
static PyThreadState *module_owner_encodings$unicode_escape = NULL;
static PyObject *module_value_encodings$unicode_escape = NULL;

static PyObject *module_get_value_encodings$unicode_escape(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$unicode_escape;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$unicode_escape;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$unicode_escape(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$unicode_escape, &module_owner_encodings$unicode_escape, &module_value_encodings$unicode_escape, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$unicode_escape = {
    "encodings.unicode_escape", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$unicode_escape, &module_state_encodings$unicode_escape, &module_owner_encodings$unicode_escape, module_get_value_encodings$unicode_escape, NULL, 258, 2650, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_16 = NULL;
static PyThreadState *module_owner_encodings$utf_16 = NULL;
static PyObject *module_value_encodings$utf_16 = NULL;

static PyObject *module_get_value_encodings$utf_16(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_16;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_16;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_16(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_16, &module_owner_encodings$utf_16, &module_value_encodings$utf_16, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16 = {
    "encodings.utf_16", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_16, &module_state_encodings$utf_16, &module_owner_encodings$utf_16, module_get_value_encodings$utf_16, NULL, 259, 7913, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_16_be = NULL;
static PyThreadState *module_owner_encodings$utf_16_be = NULL;
static PyObject *module_value_encodings$utf_16_be = NULL;

static PyObject *module_get_value_encodings$utf_16_be(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_16_be;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_16_be;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_16_be(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_16_be, &module_owner_encodings$utf_16_be, &module_value_encodings$utf_16_be, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16_be = {
    "encodings.utf_16_be", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_16_be, &module_state_encodings$utf_16_be, &module_owner_encodings$utf_16_be, module_get_value_encodings$utf_16_be, NULL, 260, 2182, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_16_le = NULL;
static PyThreadState *module_owner_encodings$utf_16_le = NULL;
static PyObject *module_value_encodings$utf_16_le = NULL;

static PyObject *module_get_value_encodings$utf_16_le(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_16_le;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_16_le;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_16_le(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_16_le, &module_owner_encodings$utf_16_le, &module_value_encodings$utf_16_le, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_16_le = {
    "encodings.utf_16_le", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_16_le, &module_state_encodings$utf_16_le, &module_owner_encodings$utf_16_le, module_get_value_encodings$utf_16_le, NULL, 261, 2182, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_32 = NULL;
static PyThreadState *module_owner_encodings$utf_32 = NULL;
static PyObject *module_value_encodings$utf_32 = NULL;

static PyObject *module_get_value_encodings$utf_32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_32;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_32;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_32, &module_owner_encodings$utf_32, &module_value_encodings$utf_32, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32 = {
    "encodings.utf_32", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_32, &module_state_encodings$utf_32, &module_owner_encodings$utf_32, module_get_value_encodings$utf_32, NULL, 262, 7913, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_32_be = NULL;
static PyThreadState *module_owner_encodings$utf_32_be = NULL;
static PyObject *module_value_encodings$utf_32_be = NULL;

static PyObject *module_get_value_encodings$utf_32_be(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_32_be;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_32_be;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_32_be(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_32_be, &module_owner_encodings$utf_32_be, &module_value_encodings$utf_32_be, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32_be = {
    "encodings.utf_32_be", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_32_be, &module_state_encodings$utf_32_be, &module_owner_encodings$utf_32_be, module_get_value_encodings$utf_32_be, NULL, 263, 2182, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_32_le = NULL;
static PyThreadState *module_owner_encodings$utf_32_le = NULL;
static PyObject *module_value_encodings$utf_32_le = NULL;

static PyObject *module_get_value_encodings$utf_32_le(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_32_le;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_32_le;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_32_le(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_32_le, &module_owner_encodings$utf_32_le, &module_value_encodings$utf_32_le, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_32_le = {
    "encodings.utf_32_le", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_32_le, &module_state_encodings$utf_32_le, &module_owner_encodings$utf_32_le, module_get_value_encodings$utf_32_le, NULL, 264, 2182, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_7 = NULL;
static PyThreadState *module_owner_encodings$utf_7 = NULL;
static PyObject *module_value_encodings$utf_7 = NULL;

static PyObject *module_get_value_encodings$utf_7(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_7;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_7;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_7(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_7, &module_owner_encodings$utf_7, &module_value_encodings$utf_7, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_7 = {
    "encodings.utf_7", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_7, &module_state_encodings$utf_7, &module_owner_encodings$utf_7, module_get_value_encodings$utf_7, NULL, 265, 2166, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_8 = NULL;
static PyThreadState *module_owner_encodings$utf_8 = NULL;
static PyObject *module_value_encodings$utf_8 = NULL;

static PyObject *module_get_value_encodings$utf_8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_8;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_8;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_8(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_8, &module_owner_encodings$utf_8, &module_value_encodings$utf_8, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_8 = {
    "encodings.utf_8", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_8, &module_state_encodings$utf_8, &module_owner_encodings$utf_8, module_get_value_encodings$utf_8, NULL, 266, 2166, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$utf_8_sig = NULL;
static PyThreadState *module_owner_encodings$utf_8_sig = NULL;
static PyObject *module_value_encodings$utf_8_sig = NULL;

static PyObject *module_get_value_encodings$utf_8_sig(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$utf_8_sig;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$utf_8_sig;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$utf_8_sig(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$utf_8_sig, &module_owner_encodings$utf_8_sig, &module_value_encodings$utf_8_sig, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$utf_8_sig = {
    "encodings.utf_8_sig", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$utf_8_sig, &module_state_encodings$utf_8_sig, &module_owner_encodings$utf_8_sig, module_get_value_encodings$utf_8_sig, NULL, 267, 6883, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$uu_codec = NULL;
static PyThreadState *module_owner_encodings$uu_codec = NULL;
static PyObject *module_value_encodings$uu_codec = NULL;

static PyObject *module_get_value_encodings$uu_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$uu_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$uu_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$uu_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$uu_codec, &module_owner_encodings$uu_codec, &module_value_encodings$uu_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$uu_codec = {
    "encodings.uu_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$uu_codec, &module_state_encodings$uu_codec, &module_owner_encodings$uu_codec, module_get_value_encodings$uu_codec, NULL, 268, 4657, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_encodings$zlib_codec = NULL;
static PyThreadState *module_owner_encodings$zlib_codec = NULL;
static PyObject *module_value_encodings$zlib_codec = NULL;

static PyObject *module_get_value_encodings$zlib_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_encodings$zlib_codec;

    if (value == NULL && include_loaded) {
        value = module_state_encodings$zlib_codec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_encodings$zlib_codec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_encodings$zlib_codec, &module_owner_encodings$zlib_codec, &module_value_encodings$zlib_codec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_encodings$zlib_codec = {
    "encodings.zlib_codec", NULL, NULL, NULL, NULL, NULL, &entry_encodings, NULL, module_import_encodings$zlib_codec, &module_state_encodings$zlib_codec, &module_owner_encodings$zlib_codec, module_get_value_encodings$zlib_codec, NULL, 269, 4393, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_enum = NULL;
static PyThreadState *module_owner_enum = NULL;
static PyObject *module_value_enum = NULL;

static PyObject *module_get_value_enum(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_enum;

    if (value == NULL && include_loaded) {
        value = module_state_enum;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_enum(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_enum, &module_owner_enum, &module_value_enum, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_enum = {
    "enum", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_enum, &module_state_enum, &module_owner_enum, module_get_value_enum, NULL, 270, 80367, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_filecmp = NULL;
static PyThreadState *module_owner_filecmp = NULL;
static PyObject *module_value_filecmp = NULL;

static PyObject *module_get_value_filecmp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_filecmp;

    if (value == NULL && include_loaded) {
        value = module_state_filecmp;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_filecmp(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_filecmp, &module_owner_filecmp, &module_value_filecmp, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_filecmp = {
    "filecmp", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_filecmp, &module_state_filecmp, &module_owner_filecmp, module_get_value_filecmp, NULL, 271, 12755, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_fileinput = NULL;
static PyThreadState *module_owner_fileinput = NULL;
static PyObject *module_value_fileinput = NULL;

static PyObject *module_get_value_fileinput(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_fileinput;

    if (value == NULL && include_loaded) {
        value = module_state_fileinput;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_fileinput(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_fileinput, &module_owner_fileinput, &module_value_fileinput, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_fileinput = {
    "fileinput", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_fileinput, &module_state_fileinput, &module_owner_fileinput, module_get_value_fileinput, NULL, 272, 15802, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_fnmatch = NULL;
static PyThreadState *module_owner_fnmatch = NULL;
static PyObject *module_value_fnmatch = NULL;

static PyObject *module_get_value_fnmatch(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_fnmatch;

    if (value == NULL && include_loaded) {
        value = module_state_fnmatch;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_fnmatch(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_fnmatch, &module_owner_fnmatch, &module_value_fnmatch, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_fnmatch = {
    "fnmatch", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_fnmatch, &module_state_fnmatch, &module_owner_fnmatch, module_get_value_fnmatch, NULL, 273, 6630, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_fractions = NULL;
static PyThreadState *module_owner_fractions = NULL;
static PyObject *module_value_fractions = NULL;

static PyObject *module_get_value_fractions(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_fractions;

    if (value == NULL && include_loaded) {
        value = module_state_fractions;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_fractions(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_fractions, &module_owner_fractions, &module_value_fractions, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_fractions = {
    "fractions", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_fractions, &module_state_fractions, &module_owner_fractions, module_get_value_fractions, NULL, 274, 33944, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ftplib = NULL;
static PyThreadState *module_owner_ftplib = NULL;
static PyObject *module_value_ftplib = NULL;

static PyObject *module_get_value_ftplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ftplib;

    if (value == NULL && include_loaded) {
        value = module_state_ftplib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ftplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ftplib, &module_owner_ftplib, &module_value_ftplib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ftplib = {
    "ftplib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ftplib, &module_state_ftplib, &module_owner_ftplib, module_get_value_ftplib, NULL, 275, 34478, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_functools = NULL;
static PyThreadState *module_owner_functools = NULL;
static PyObject *module_value_functools = NULL;

static PyObject *module_get_value_functools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_functools;

    if (value == NULL && include_loaded) {
        value = module_state_functools;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_functools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_functools, &module_owner_functools, &module_value_functools, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_functools = {
    "functools", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_functools, &module_state_functools, &module_owner_functools, module_get_value_functools, NULL, 276, 41855, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_genericpath = NULL;
static PyThreadState *module_owner_genericpath = NULL;
static PyObject *module_value_genericpath = NULL;

static PyObject *module_get_value_genericpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_genericpath;

    if (value == NULL && include_loaded) {
        value = module_state_genericpath;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_genericpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_genericpath, &module_owner_genericpath, &module_value_genericpath, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_genericpath = {
    "genericpath", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_genericpath, &module_state_genericpath, &module_owner_genericpath, module_get_value_genericpath, NULL, 277, 6482, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_getopt = NULL;
static PyThreadState *module_owner_getopt = NULL;
static PyObject *module_value_getopt = NULL;

static PyObject *module_get_value_getopt(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_getopt;

    if (value == NULL && include_loaded) {
        value = module_state_getopt;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_getopt(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_getopt, &module_owner_getopt, &module_value_getopt, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_getopt = {
    "getopt", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_getopt, &module_state_getopt, &module_owner_getopt, module_get_value_getopt, NULL, 278, 6940, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_gettext = NULL;
static PyThreadState *module_owner_gettext = NULL;
static PyObject *module_value_gettext = NULL;

static PyObject *module_get_value_gettext(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_gettext;

    if (value == NULL && include_loaded) {
        value = module_state_gettext;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_gettext(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_gettext, &module_owner_gettext, &module_value_gettext, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_gettext = {
    "gettext", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_gettext, &module_state_gettext, &module_owner_gettext, module_get_value_gettext, NULL, 279, 22560, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_glob = NULL;
static PyThreadState *module_owner_glob = NULL;
static PyObject *module_value_glob = NULL;

static PyObject *module_get_value_glob(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_glob;

    if (value == NULL && include_loaded) {
        value = module_state_glob;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_glob(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_glob, &module_owner_glob, &module_value_glob, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_glob = {
    "glob", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_glob, &module_state_glob, &module_owner_glob, module_get_value_glob, NULL, 280, 22699, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_graphlib = NULL;
static PyThreadState *module_owner_graphlib = NULL;
static PyObject *module_value_graphlib = NULL;

static PyObject *module_get_value_graphlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_graphlib;

    if (value == NULL && include_loaded) {
        value = module_state_graphlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_graphlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_graphlib, &module_owner_graphlib, &module_value_graphlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_graphlib = {
    "graphlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_graphlib, &module_state_graphlib, &module_owner_graphlib, module_get_value_graphlib, NULL, 281, 7293, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_gzip = NULL;
static PyThreadState *module_owner_gzip = NULL;
static PyObject *module_value_gzip = NULL;

static PyObject *module_get_value_gzip(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_gzip;

    if (value == NULL && include_loaded) {
        value = module_state_gzip;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_gzip(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_gzip, &module_owner_gzip, &module_value_gzip, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_gzip = {
    "gzip", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_gzip, &module_state_gzip, &module_owner_gzip, module_get_value_gzip, NULL, 282, 30617, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_hashlib = NULL;
static PyThreadState *module_owner_hashlib = NULL;
static PyObject *module_value_hashlib = NULL;

static PyObject *module_get_value_hashlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_hashlib;

    if (value == NULL && include_loaded) {
        value = module_state_hashlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_hashlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_hashlib, &module_owner_hashlib, &module_value_hashlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_hashlib = {
    "hashlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_hashlib, &module_state_hashlib, &module_owner_hashlib, module_get_value_hashlib, NULL, 283, 7805, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_heapq = NULL;
static PyThreadState *module_owner_heapq = NULL;
static PyObject *module_value_heapq = NULL;

static PyObject *module_get_value_heapq(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_heapq;

    if (value == NULL && include_loaded) {
        value = module_state_heapq;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_heapq(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_heapq, &module_owner_heapq, &module_value_heapq, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_heapq = {
    "heapq", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_heapq, &module_state_heapq, &module_owner_heapq, module_get_value_heapq, NULL, 284, 15479, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_hmac = NULL;
static PyThreadState *module_owner_hmac = NULL;
static PyObject *module_value_hmac = NULL;

static PyObject *module_get_value_hmac(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_hmac;

    if (value == NULL && include_loaded) {
        value = module_state_hmac;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_hmac(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_hmac, &module_owner_hmac, &module_value_hmac, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_hmac = {
    "hmac", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_hmac, &module_state_hmac, &module_owner_hmac, module_get_value_hmac, NULL, 285, 10295, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_html = NULL;
static PyThreadState *module_owner_html = NULL;
static PyObject *module_value_html = NULL;

static PyObject *module_get_value_html(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_html;

    if (value == NULL && include_loaded) {
        value = module_state_html;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_html(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_html, &module_owner_html, &module_value_html, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_html = {
    "html", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_html, &module_state_html, &module_owner_html, module_get_value_html, NULL, 286, 5153, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_html$entities = NULL;
static PyThreadState *module_owner_html$entities = NULL;
static PyObject *module_value_html$entities = NULL;

static PyObject *module_get_value_html$entities(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_html$entities;

    if (value == NULL && include_loaded) {
        value = module_state_html$entities;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_html$entities(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_html$entities, &module_owner_html$entities, &module_value_html$entities, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_html$entities = {
    "html.entities", NULL, NULL, NULL, NULL, NULL, &entry_html, NULL, module_import_html$entities, &module_state_html$entities, &module_owner_html$entities, module_get_value_html$entities, NULL, 287, 96945, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_html$parser = NULL;
static PyThreadState *module_owner_html$parser = NULL;
static PyObject *module_value_html$parser = NULL;

static PyObject *module_get_value_html$parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_html$parser;

    if (value == NULL && include_loaded) {
        value = module_state_html$parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_html$parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_html$parser, &module_owner_html$parser, &module_value_html$parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_html$parser = {
    "html.parser", NULL, NULL, NULL, NULL, NULL, &entry_html, NULL, module_import_html$parser, &module_state_html$parser, &module_owner_html$parser, module_get_value_html$parser, NULL, 288, 22402, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_http = NULL;
static PyThreadState *module_owner_http = NULL;
static PyObject *module_value_http = NULL;

static PyObject *module_get_value_http(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_http;

    if (value == NULL && include_loaded) {
        value = module_state_http;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_http(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_http, &module_owner_http, &module_value_http, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_http = {
    "http", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_http, &module_state_http, &module_owner_http, module_get_value_http, NULL, 289, 9367, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_http$client = NULL;
static PyThreadState *module_owner_http$client = NULL;
static PyObject *module_value_http$client = NULL;

static PyObject *module_get_value_http$client(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_http$client;

    if (value == NULL && include_loaded) {
        value = module_state_http$client;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_http$client(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_http$client, &module_owner_http$client, &module_value_http$client, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_http$client = {
    "http.client", NULL, NULL, NULL, NULL, NULL, &entry_http, NULL, module_import_http$client, &module_state_http$client, &module_owner_http$client, module_get_value_http$client, NULL, 290, 52175, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_http$cookiejar = NULL;
static PyThreadState *module_owner_http$cookiejar = NULL;
static PyObject *module_value_http$cookiejar = NULL;

static PyObject *module_get_value_http$cookiejar(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_http$cookiejar;

    if (value == NULL && include_loaded) {
        value = module_state_http$cookiejar;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_http$cookiejar(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_http$cookiejar, &module_owner_http$cookiejar, &module_value_http$cookiejar, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_http$cookiejar = {
    "http.cookiejar", NULL, NULL, NULL, NULL, NULL, &entry_http, NULL, module_import_http$cookiejar, &module_state_http$cookiejar, &module_owner_http$cookiejar, module_get_value_http$cookiejar, NULL, 291, 70860, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_http$cookies = NULL;
static PyThreadState *module_owner_http$cookies = NULL;
static PyObject *module_value_http$cookies = NULL;

static PyObject *module_get_value_http$cookies(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_http$cookies;

    if (value == NULL && include_loaded) {
        value = module_state_http$cookies;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_http$cookies(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_http$cookies, &module_owner_http$cookies, &module_value_http$cookies, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_http$cookies = {
    "http.cookies", NULL, NULL, NULL, NULL, NULL, &entry_http, NULL, module_import_http$cookies, &module_state_http$cookies, &module_owner_http$cookies, module_get_value_http$cookies, NULL, 292, 19342, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_http$server = NULL;
static PyThreadState *module_owner_http$server = NULL;
static PyObject *module_value_http$server = NULL;

static PyObject *module_get_value_http$server(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_http$server;

    if (value == NULL && include_loaded) {
        value = module_state_http$server;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_http$server(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_http$server, &module_owner_http$server, &module_value_http$server, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_http$server = {
    "http.server", NULL, NULL, NULL, NULL, NULL, &entry_http, NULL, module_import_http$server, &module_state_http$server, &module_owner_http$server, module_get_value_http$server, NULL, 293, 51145, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_imaplib = NULL;
static PyThreadState *module_owner_imaplib = NULL;
static PyObject *module_value_imaplib = NULL;

static PyObject *module_get_value_imaplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_imaplib;

    if (value == NULL && include_loaded) {
        value = module_state_imaplib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_imaplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_imaplib, &module_owner_imaplib, &module_value_imaplib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_imaplib = {
    "imaplib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_imaplib, &module_state_imaplib, &module_owner_imaplib, module_get_value_imaplib, NULL, 294, 70021, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib = NULL;
static PyThreadState *module_owner_importlib = NULL;
static PyObject *module_value_importlib = NULL;

static PyObject *module_get_value_importlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib;

    if (value == NULL && include_loaded) {
        value = module_state_importlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib, &module_owner_importlib, &module_value_importlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib = {
    "importlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_importlib, &module_state_importlib, &module_owner_importlib, module_get_value_importlib, NULL, 295, 4141, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$_abc = NULL;
static PyThreadState *module_owner_importlib$_abc = NULL;
static PyObject *module_value_importlib$_abc = NULL;

static PyObject *module_get_value_importlib$_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$_abc;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$_abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$_abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$_abc, &module_owner_importlib$_abc, &module_value_importlib$_abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$_abc = {
    "importlib._abc", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$_abc, &module_state_importlib$_abc, &module_owner_importlib$_abc, module_get_value_importlib$_abc, NULL, 296, 977, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$abc = NULL;
static PyThreadState *module_owner_importlib$abc = NULL;
static PyObject *module_value_importlib$abc = NULL;

static PyObject *module_get_value_importlib$abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$abc;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$abc, &module_owner_importlib$abc, &module_value_importlib$abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$abc = {
    "importlib.abc", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$abc, &module_state_importlib$abc, &module_owner_importlib$abc, module_get_value_importlib$abc, NULL, 297, 6974, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$machinery = NULL;
static PyThreadState *module_owner_importlib$machinery = NULL;
static PyObject *module_value_importlib$machinery = NULL;

static PyObject *module_get_value_importlib$machinery(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$machinery;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$machinery;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$machinery(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$machinery, &module_owner_importlib$machinery, &module_value_importlib$machinery, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$machinery = {
    "importlib.machinery", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$machinery, &module_state_importlib$machinery, &module_owner_importlib$machinery, module_get_value_importlib$machinery, NULL, 298, 1911, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata = NULL;
static PyThreadState *module_owner_importlib$metadata = NULL;
static PyObject *module_value_importlib$metadata = NULL;

static PyObject *module_get_value_importlib$metadata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata, &module_owner_importlib$metadata, &module_value_importlib$metadata, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata = {
    "importlib.metadata", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$metadata, &module_state_importlib$metadata, &module_owner_importlib$metadata, module_get_value_importlib$metadata, NULL, 299, 48414, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_adapters = NULL;
static PyThreadState *module_owner_importlib$metadata$_adapters = NULL;
static PyObject *module_value_importlib$metadata$_adapters = NULL;

static PyObject *module_get_value_importlib$metadata$_adapters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_adapters;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_adapters;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_adapters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_adapters, &module_owner_importlib$metadata$_adapters, &module_value_importlib$metadata$_adapters, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_adapters = {
    "importlib.metadata._adapters", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_adapters, &module_state_importlib$metadata$_adapters, &module_owner_importlib$metadata$_adapters, module_get_value_importlib$metadata$_adapters, NULL, 300, 3890, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_collections = NULL;
static PyThreadState *module_owner_importlib$metadata$_collections = NULL;
static PyObject *module_value_importlib$metadata$_collections = NULL;

static PyObject *module_get_value_importlib$metadata$_collections(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_collections;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_collections;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_collections(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_collections, &module_owner_importlib$metadata$_collections, &module_value_importlib$metadata$_collections, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_collections = {
    "importlib.metadata._collections", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_collections, &module_state_importlib$metadata$_collections, &module_owner_importlib$metadata$_collections, module_get_value_importlib$metadata$_collections, NULL, 301, 1700, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_functools = NULL;
static PyThreadState *module_owner_importlib$metadata$_functools = NULL;
static PyObject *module_value_importlib$metadata$_functools = NULL;

static PyObject *module_get_value_importlib$metadata$_functools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_functools;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_functools;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_functools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_functools, &module_owner_importlib$metadata$_functools, &module_value_importlib$metadata$_functools, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_functools = {
    "importlib.metadata._functools", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_functools, &module_state_importlib$metadata$_functools, &module_owner_importlib$metadata$_functools, module_get_value_importlib$metadata$_functools, NULL, 302, 1401, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_itertools = NULL;
static PyThreadState *module_owner_importlib$metadata$_itertools = NULL;
static PyObject *module_value_importlib$metadata$_itertools = NULL;

static PyObject *module_get_value_importlib$metadata$_itertools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_itertools;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_itertools;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_itertools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_itertools, &module_owner_importlib$metadata$_itertools, &module_value_importlib$metadata$_itertools, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_itertools = {
    "importlib.metadata._itertools", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_itertools, &module_state_importlib$metadata$_itertools, &module_owner_importlib$metadata$_itertools, module_get_value_importlib$metadata$_itertools, NULL, 303, 1152, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_meta = NULL;
static PyThreadState *module_owner_importlib$metadata$_meta = NULL;
static PyObject *module_value_importlib$metadata$_meta = NULL;

static PyObject *module_get_value_importlib$metadata$_meta(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_meta;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_meta;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_meta(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_meta, &module_owner_importlib$metadata$_meta, &module_value_importlib$metadata$_meta, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_meta = {
    "importlib.metadata._meta", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_meta, &module_state_importlib$metadata$_meta, &module_owner_importlib$metadata$_meta, module_get_value_importlib$metadata$_meta, NULL, 304, 5371, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$_text = NULL;
static PyThreadState *module_owner_importlib$metadata$_text = NULL;
static PyObject *module_value_importlib$metadata$_text = NULL;

static PyObject *module_get_value_importlib$metadata$_text(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$_text;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$_text;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$_text(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$_text, &module_owner_importlib$metadata$_text, &module_value_importlib$metadata$_text, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$_text = {
    "importlib.metadata._text", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$_text, &module_state_importlib$metadata$_text, &module_owner_importlib$metadata$_text, module_get_value_importlib$metadata$_text, NULL, 305, 2743, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$metadata$diagnose = NULL;
static PyThreadState *module_owner_importlib$metadata$diagnose = NULL;
static PyObject *module_value_importlib$metadata$diagnose = NULL;

static PyObject *module_get_value_importlib$metadata$diagnose(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$metadata$diagnose;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$metadata$diagnose;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$metadata$diagnose(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$metadata$diagnose, &module_owner_importlib$metadata$diagnose, &module_value_importlib$metadata$diagnose, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$metadata$diagnose = {
    "importlib.metadata.diagnose", NULL, NULL, NULL, NULL, NULL, &entry_importlib$metadata, NULL, module_import_importlib$metadata$diagnose, &module_state_importlib$metadata$diagnose, &module_owner_importlib$metadata$diagnose, module_get_value_importlib$metadata$diagnose, NULL, 306, 1138, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$readers = NULL;
static PyThreadState *module_owner_importlib$readers = NULL;
static PyObject *module_value_importlib$readers = NULL;

static PyObject *module_get_value_importlib$readers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$readers;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$readers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$readers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$readers, &module_owner_importlib$readers, &module_value_importlib$readers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$readers = {
    "importlib.readers", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$readers, &module_state_importlib$readers, &module_owner_importlib$readers, module_get_value_importlib$readers, NULL, 307, 277, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources = NULL;
static PyThreadState *module_owner_importlib$resources = NULL;
static PyObject *module_value_importlib$resources = NULL;

static PyObject *module_get_value_importlib$resources(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources, &module_owner_importlib$resources, &module_value_importlib$resources, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources = {
    "importlib.resources", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$resources, &module_state_importlib$resources, &module_owner_importlib$resources, module_get_value_importlib$resources, NULL, 308, 529, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$_adapters = NULL;
static PyThreadState *module_owner_importlib$resources$_adapters = NULL;
static PyObject *module_value_importlib$resources$_adapters = NULL;

static PyObject *module_get_value_importlib$resources$_adapters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$_adapters;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$_adapters;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$_adapters(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$_adapters, &module_owner_importlib$resources$_adapters, &module_value_importlib$resources$_adapters, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_adapters = {
    "importlib.resources._adapters", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$_adapters, &module_state_importlib$resources$_adapters, &module_owner_importlib$resources$_adapters, module_get_value_importlib$resources$_adapters, NULL, 309, 9305, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$_common = NULL;
static PyThreadState *module_owner_importlib$resources$_common = NULL;
static PyObject *module_value_importlib$resources$_common = NULL;

static PyObject *module_get_value_importlib$resources$_common(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$_common;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$_common;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$_common(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$_common, &module_owner_importlib$resources$_common, &module_value_importlib$resources$_common, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_common = {
    "importlib.resources._common", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$_common, &module_state_importlib$resources$_common, &module_owner_importlib$resources$_common, module_get_value_importlib$resources$_common, NULL, 310, 9028, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$_functional = NULL;
static PyThreadState *module_owner_importlib$resources$_functional = NULL;
static PyObject *module_value_importlib$resources$_functional = NULL;

static PyObject *module_get_value_importlib$resources$_functional(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$_functional;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$_functional;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$_functional(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$_functional, &module_owner_importlib$resources$_functional, &module_value_importlib$resources$_functional, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_functional = {
    "importlib.resources._functional", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$_functional, &module_state_importlib$resources$_functional, &module_owner_importlib$resources$_functional, module_get_value_importlib$resources$_functional, NULL, 311, 2837, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$_itertools = NULL;
static PyThreadState *module_owner_importlib$resources$_itertools = NULL;
static PyObject *module_value_importlib$resources$_itertools = NULL;

static PyObject *module_get_value_importlib$resources$_itertools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$_itertools;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$_itertools;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$_itertools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$_itertools, &module_owner_importlib$resources$_itertools, &module_value_importlib$resources$_itertools, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$_itertools = {
    "importlib.resources._itertools", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$_itertools, &module_state_importlib$resources$_itertools, &module_owner_importlib$resources$_itertools, module_get_value_importlib$resources$_itertools, NULL, 312, 707, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$abc = NULL;
static PyThreadState *module_owner_importlib$resources$abc = NULL;
static PyObject *module_value_importlib$resources$abc = NULL;

static PyObject *module_get_value_importlib$resources$abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$abc;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$abc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$abc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$abc, &module_owner_importlib$resources$abc, &module_value_importlib$resources$abc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$abc = {
    "importlib.resources.abc", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$abc, &module_state_importlib$resources$abc, &module_owner_importlib$resources$abc, module_get_value_importlib$resources$abc, NULL, 313, 9848, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$readers = NULL;
static PyThreadState *module_owner_importlib$resources$readers = NULL;
static PyObject *module_value_importlib$resources$readers = NULL;

static PyObject *module_get_value_importlib$resources$readers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$readers;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$readers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$readers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$readers, &module_owner_importlib$resources$readers, &module_value_importlib$resources$readers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$readers = {
    "importlib.resources.readers", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$readers, &module_state_importlib$resources$readers, &module_owner_importlib$resources$readers, module_get_value_importlib$resources$readers, NULL, 314, 11765, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$resources$simple = NULL;
static PyThreadState *module_owner_importlib$resources$simple = NULL;
static PyObject *module_value_importlib$resources$simple = NULL;

static PyObject *module_get_value_importlib$resources$simple(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$resources$simple;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$resources$simple;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$resources$simple(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$resources$simple, &module_owner_importlib$resources$simple, &module_value_importlib$resources$simple, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$resources$simple = {
    "importlib.resources.simple", NULL, NULL, NULL, NULL, NULL, &entry_importlib$resources, NULL, module_import_importlib$resources$simple, &module_state_importlib$resources$simple, &module_owner_importlib$resources$simple, module_get_value_importlib$resources$simple, NULL, 315, 5894, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$simple = NULL;
static PyThreadState *module_owner_importlib$simple = NULL;
static PyObject *module_value_importlib$simple = NULL;

static PyObject *module_get_value_importlib$simple(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$simple;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$simple;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$simple(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$simple, &module_owner_importlib$simple, &module_value_importlib$simple, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$simple = {
    "importlib.simple", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$simple, &module_state_importlib$simple, &module_owner_importlib$simple, module_get_value_importlib$simple, NULL, 316, 285, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_importlib$util = NULL;
static PyThreadState *module_owner_importlib$util = NULL;
static PyObject *module_value_importlib$util = NULL;

static PyObject *module_get_value_importlib$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_importlib$util;

    if (value == NULL && include_loaded) {
        value = module_state_importlib$util;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_importlib$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_importlib$util, &module_owner_importlib$util, &module_value_importlib$util, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$util = {
    "importlib.util", NULL, NULL, NULL, NULL, NULL, &entry_importlib, NULL, module_import_importlib$util, &module_state_importlib$util, &module_owner_importlib$util, module_get_value_importlib$util, NULL, 317, 9154, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_inspect = NULL;
static PyThreadState *module_owner_inspect = NULL;
static PyObject *module_value_inspect = NULL;

static PyObject *module_get_value_inspect(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_inspect;

    if (value == NULL && include_loaded) {
        value = module_state_inspect;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_inspect(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_inspect, &module_owner_inspect, &module_value_inspect, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_inspect = {
    "inspect", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_inspect, &module_state_inspect, &module_owner_inspect, module_get_value_inspect, NULL, 318, 116179, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_io = NULL;
static PyThreadState *module_owner_io = NULL;
static PyObject *module_value_io = NULL;

static PyObject *module_get_value_io(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_io;

    if (value == NULL && include_loaded) {
        value = module_state_io;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_io(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_io, &module_owner_io, &module_value_io, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_io = {
    "io", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_io, &module_state_io, &module_owner_io, module_get_value_io, NULL, 319, 4391, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ipaddress = NULL;
static PyThreadState *module_owner_ipaddress = NULL;
static PyObject *module_value_ipaddress = NULL;

static PyObject *module_get_value_ipaddress(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ipaddress;

    if (value == NULL && include_loaded) {
        value = module_state_ipaddress;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ipaddress(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ipaddress, &module_owner_ipaddress, &module_value_ipaddress, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ipaddress = {
    "ipaddress", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ipaddress, &module_state_ipaddress, &module_owner_ipaddress, module_get_value_ipaddress, NULL, 320, 72122, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_json = NULL;
static PyThreadState *module_owner_json = NULL;
static PyObject *module_value_json = NULL;

static PyObject *module_get_value_json(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_json;

    if (value == NULL && include_loaded) {
        value = module_state_json;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_json(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_json, &module_owner_json, &module_value_json, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_json = {
    "json", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_json, &module_state_json, &module_owner_json, module_get_value_json, NULL, 321, 5204, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_json$decoder = NULL;
static PyThreadState *module_owner_json$decoder = NULL;
static PyObject *module_value_json$decoder = NULL;

static PyObject *module_get_value_json$decoder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_json$decoder;

    if (value == NULL && include_loaded) {
        value = module_state_json$decoder;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_json$decoder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_json$decoder, &module_owner_json$decoder, &module_value_json$decoder, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_json$decoder = {
    "json.decoder", NULL, NULL, NULL, NULL, NULL, &entry_json, NULL, module_import_json$decoder, &module_state_json$decoder, &module_owner_json$decoder, module_get_value_json$decoder, NULL, 322, 10930, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_json$encoder = NULL;
static PyThreadState *module_owner_json$encoder = NULL;
static PyObject *module_value_json$encoder = NULL;

static PyObject *module_get_value_json$encoder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_json$encoder;

    if (value == NULL && include_loaded) {
        value = module_state_json$encoder;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_json$encoder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_json$encoder, &module_owner_json$encoder, &module_value_json$encoder, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_json$encoder = {
    "json.encoder", NULL, NULL, NULL, NULL, NULL, &entry_json, NULL, module_import_json$encoder, &module_state_json$encoder, &module_owner_json$encoder, module_get_value_json$encoder, NULL, 323, 13174, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_json$scanner = NULL;
static PyThreadState *module_owner_json$scanner = NULL;
static PyObject *module_value_json$scanner = NULL;

static PyObject *module_get_value_json$scanner(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_json$scanner;

    if (value == NULL && include_loaded) {
        value = module_state_json$scanner;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_json$scanner(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_json$scanner, &module_owner_json$scanner, &module_value_json$scanner, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_json$scanner = {
    "json.scanner", NULL, NULL, NULL, NULL, NULL, &entry_json, NULL, module_import_json$scanner, &module_state_json$scanner, &module_owner_json$scanner, module_get_value_json$scanner, NULL, 324, 3490, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_keyword = NULL;
static PyThreadState *module_owner_keyword = NULL;
static PyObject *module_value_keyword = NULL;

static PyObject *module_get_value_keyword(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_keyword;

    if (value == NULL && include_loaded) {
        value = module_state_keyword;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_keyword(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_keyword, &module_owner_keyword, &module_value_keyword, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_keyword = {
    "keyword", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_keyword, &module_state_keyword, &module_owner_keyword, module_get_value_keyword, NULL, 325, 1104, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_linecache = NULL;
static PyThreadState *module_owner_linecache = NULL;
static PyObject *module_value_linecache = NULL;

static PyObject *module_get_value_linecache(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_linecache;

    if (value == NULL && include_loaded) {
        value = module_state_linecache;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_linecache(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_linecache, &module_owner_linecache, &module_value_linecache, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_linecache = {
    "linecache", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_linecache, &module_state_linecache, &module_owner_linecache, module_get_value_linecache, NULL, 326, 9357, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_locale = NULL;
static PyThreadState *module_owner_locale = NULL;
static PyObject *module_value_locale = NULL;

static PyObject *module_get_value_locale(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_locale;

    if (value == NULL && include_loaded) {
        value = module_state_locale;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_locale(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_locale, &module_owner_locale, &module_value_locale, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_locale = {
    "locale", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_locale, &module_state_locale, &module_owner_locale, module_get_value_locale, NULL, 327, 61671, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_logging = NULL;
static PyThreadState *module_owner_logging = NULL;
static PyObject *module_value_logging = NULL;

static PyObject *module_get_value_logging(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_logging;

    if (value == NULL && include_loaded) {
        value = module_state_logging;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_logging(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_logging, &module_owner_logging, &module_value_logging, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_logging = {
    "logging", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_logging, &module_state_logging, &module_owner_logging, module_get_value_logging, NULL, 328, 70176, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_lzma = NULL;
static PyThreadState *module_owner_lzma = NULL;
static PyObject *module_value_lzma = NULL;

static PyObject *module_get_value_lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_lzma;

    if (value == NULL && include_loaded) {
        value = module_state_lzma;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_lzma(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_lzma, &module_owner_lzma, &module_value_lzma, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_lzma = {
    "lzma", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_lzma, &module_state_lzma, &module_owner_lzma, module_get_value_lzma, NULL, 329, 10785, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_mimetypes = NULL;
static PyThreadState *module_owner_mimetypes = NULL;
static PyObject *module_value_mimetypes = NULL;

static PyObject *module_get_value_mimetypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_mimetypes;

    if (value == NULL && include_loaded) {
        value = module_state_mimetypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_mimetypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_mimetypes, &module_owner_mimetypes, &module_value_mimetypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_mimetypes = {
    "mimetypes", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_mimetypes, &module_state_mimetypes, &module_owner_mimetypes, module_get_value_mimetypes, NULL, 330, 23383, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_modulefinder = NULL;
static PyThreadState *module_owner_modulefinder = NULL;
static PyObject *module_value_modulefinder = NULL;

static PyObject *module_get_value_modulefinder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_modulefinder;

    if (value == NULL && include_loaded) {
        value = module_state_modulefinder;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_modulefinder(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_modulefinder, &module_owner_modulefinder, &module_value_modulefinder, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_modulefinder = {
    "modulefinder", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_modulefinder, &module_state_modulefinder, &module_owner_modulefinder, module_get_value_modulefinder, NULL, 331, 28453, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing = NULL;
static PyThreadState *module_owner_multiprocessing = NULL;
static PyObject *module_value_multiprocessing = NULL;

static PyObject *module_get_value_multiprocessing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing, &module_owner_multiprocessing, &module_value_multiprocessing, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing = {
    "multiprocessing", NULL, NULL, NULL, &entry_multiprocessing$$45$preLoad, &entry_multiprocessing$$45$postLoad, NULL, NULL, module_import_multiprocessing, &module_state_multiprocessing, &module_owner_multiprocessing, module_get_value_multiprocessing, NULL, 332, 936, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$connection = NULL;
static PyThreadState *module_owner_multiprocessing$connection = NULL;
static PyObject *module_value_multiprocessing$connection = NULL;

static PyObject *module_get_value_multiprocessing$connection(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$connection;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$connection;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$connection(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$connection, &module_owner_multiprocessing$connection, &module_value_multiprocessing$connection, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$connection = {
    "multiprocessing.connection", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$connection, &module_state_multiprocessing$connection, &module_owner_multiprocessing$connection, module_get_value_multiprocessing$connection, NULL, 333, 49858, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$context = NULL;
static PyThreadState *module_owner_multiprocessing$context = NULL;
static PyObject *module_value_multiprocessing$context = NULL;

static PyObject *module_get_value_multiprocessing$context(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$context;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$context;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$context(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$context, &module_owner_multiprocessing$context, &module_value_multiprocessing$context, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$context = {
    "multiprocessing.context", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$context, &module_state_multiprocessing$context, &module_owner_multiprocessing$context, module_get_value_multiprocessing$context, NULL, 334, 16996, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$dummy = NULL;
static PyThreadState *module_owner_multiprocessing$dummy = NULL;
static PyObject *module_value_multiprocessing$dummy = NULL;

static PyObject *module_get_value_multiprocessing$dummy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$dummy;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$dummy;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$dummy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$dummy, &module_owner_multiprocessing$dummy, &module_value_multiprocessing$dummy, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$dummy = {
    "multiprocessing.dummy", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$dummy, &module_state_multiprocessing$dummy, &module_owner_multiprocessing$dummy, module_get_value_multiprocessing$dummy, NULL, 335, 5840, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$dummy$connection = NULL;
static PyThreadState *module_owner_multiprocessing$dummy$connection = NULL;
static PyObject *module_value_multiprocessing$dummy$connection = NULL;

static PyObject *module_get_value_multiprocessing$dummy$connection(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$dummy$connection;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$dummy$connection;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$dummy$connection(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$dummy$connection, &module_owner_multiprocessing$dummy$connection, &module_value_multiprocessing$dummy$connection, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$dummy$connection = {
    "multiprocessing.dummy.connection", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing$dummy, NULL, module_import_multiprocessing$dummy$connection, &module_state_multiprocessing$dummy$connection, &module_owner_multiprocessing$dummy$connection, module_get_value_multiprocessing$dummy$connection, NULL, 336, 3669, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$forkserver = NULL;
static PyThreadState *module_owner_multiprocessing$forkserver = NULL;
static PyObject *module_value_multiprocessing$forkserver = NULL;

static PyObject *module_get_value_multiprocessing$forkserver(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$forkserver;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$forkserver;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$forkserver(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$forkserver, &module_owner_multiprocessing$forkserver, &module_value_multiprocessing$forkserver, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$forkserver = {
    "multiprocessing.forkserver", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$forkserver, &module_state_multiprocessing$forkserver, &module_owner_multiprocessing$forkserver, module_get_value_multiprocessing$forkserver, NULL, 337, 18229, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$heap = NULL;
static PyThreadState *module_owner_multiprocessing$heap = NULL;
static PyObject *module_value_multiprocessing$heap = NULL;

static PyObject *module_get_value_multiprocessing$heap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$heap;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$heap;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$heap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$heap, &module_owner_multiprocessing$heap, &module_value_multiprocessing$heap, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$heap = {
    "multiprocessing.heap", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$heap, &module_state_multiprocessing$heap, &module_owner_multiprocessing$heap, module_get_value_multiprocessing$heap, NULL, 338, 14260, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$managers = NULL;
static PyThreadState *module_owner_multiprocessing$managers = NULL;
static PyObject *module_value_multiprocessing$managers = NULL;

static PyObject *module_get_value_multiprocessing$managers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$managers;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$managers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$managers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$managers, &module_owner_multiprocessing$managers, &module_value_multiprocessing$managers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$managers = {
    "multiprocessing.managers", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$managers, &module_state_multiprocessing$managers, &module_owner_multiprocessing$managers, module_get_value_multiprocessing$managers, NULL, 339, 69744, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$pool = NULL;
static PyThreadState *module_owner_multiprocessing$pool = NULL;
static PyObject *module_value_multiprocessing$pool = NULL;

static PyObject *module_get_value_multiprocessing$pool(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$pool;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$pool;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$pool(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$pool, &module_owner_multiprocessing$pool, &module_value_multiprocessing$pool, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$pool = {
    "multiprocessing.pool", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$pool, &module_state_multiprocessing$pool, &module_owner_multiprocessing$pool, module_get_value_multiprocessing$pool, NULL, 340, 43599, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$popen_spawn_win32 = NULL;
static PyThreadState *module_owner_multiprocessing$popen_spawn_win32 = NULL;
static PyObject *module_value_multiprocessing$popen_spawn_win32 = NULL;

static PyObject *module_get_value_multiprocessing$popen_spawn_win32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$popen_spawn_win32;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$popen_spawn_win32;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$popen_spawn_win32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$popen_spawn_win32, &module_owner_multiprocessing$popen_spawn_win32, &module_value_multiprocessing$popen_spawn_win32, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$popen_spawn_win32 = {
    "multiprocessing.popen_spawn_win32", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$popen_spawn_win32, &module_state_multiprocessing$popen_spawn_win32, &module_owner_multiprocessing$popen_spawn_win32, module_get_value_multiprocessing$popen_spawn_win32, NULL, 341, 6449, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$process = NULL;
static PyThreadState *module_owner_multiprocessing$process = NULL;
static PyObject *module_value_multiprocessing$process = NULL;

static PyObject *module_get_value_multiprocessing$process(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$process;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$process;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$process(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$process, &module_owner_multiprocessing$process, &module_value_multiprocessing$process, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$process = {
    "multiprocessing.process", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$process, &module_state_multiprocessing$process, &module_owner_multiprocessing$process, module_get_value_multiprocessing$process, NULL, 342, 17251, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$queues = NULL;
static PyThreadState *module_owner_multiprocessing$queues = NULL;
static PyObject *module_value_multiprocessing$queues = NULL;

static PyObject *module_get_value_multiprocessing$queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$queues;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$queues;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$queues(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$queues, &module_owner_multiprocessing$queues, &module_value_multiprocessing$queues, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$queues = {
    "multiprocessing.queues", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$queues, &module_state_multiprocessing$queues, &module_owner_multiprocessing$queues, module_get_value_multiprocessing$queues, NULL, 343, 19314, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$reduction = NULL;
static PyThreadState *module_owner_multiprocessing$reduction = NULL;
static PyObject *module_value_multiprocessing$reduction = NULL;

static PyObject *module_get_value_multiprocessing$reduction(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$reduction;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$reduction;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$reduction(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$reduction, &module_owner_multiprocessing$reduction, &module_value_multiprocessing$reduction, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$reduction = {
    "multiprocessing.reduction", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$reduction, &module_state_multiprocessing$reduction, &module_owner_multiprocessing$reduction, module_get_value_multiprocessing$reduction, NULL, 344, 13639, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$resource_sharer = NULL;
static PyThreadState *module_owner_multiprocessing$resource_sharer = NULL;
static PyObject *module_value_multiprocessing$resource_sharer = NULL;

static PyObject *module_get_value_multiprocessing$resource_sharer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$resource_sharer;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$resource_sharer;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$resource_sharer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$resource_sharer, &module_owner_multiprocessing$resource_sharer, &module_value_multiprocessing$resource_sharer, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$resource_sharer = {
    "multiprocessing.resource_sharer", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$resource_sharer, &module_state_multiprocessing$resource_sharer, &module_owner_multiprocessing$resource_sharer, module_get_value_multiprocessing$resource_sharer, NULL, 345, 9002, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$resource_tracker = NULL;
static PyThreadState *module_owner_multiprocessing$resource_tracker = NULL;
static PyObject *module_value_multiprocessing$resource_tracker = NULL;

static PyObject *module_get_value_multiprocessing$resource_tracker(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$resource_tracker;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$resource_tracker;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$resource_tracker(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$resource_tracker, &module_owner_multiprocessing$resource_tracker, &module_value_multiprocessing$resource_tracker, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$resource_tracker = {
    "multiprocessing.resource_tracker", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$resource_tracker, &module_state_multiprocessing$resource_tracker, &module_owner_multiprocessing$resource_tracker, module_get_value_multiprocessing$resource_tracker, NULL, 346, 18607, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$shared_memory = NULL;
static PyThreadState *module_owner_multiprocessing$shared_memory = NULL;
static PyObject *module_value_multiprocessing$shared_memory = NULL;

static PyObject *module_get_value_multiprocessing$shared_memory(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$shared_memory;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$shared_memory;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$shared_memory(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$shared_memory, &module_owner_multiprocessing$shared_memory, &module_value_multiprocessing$shared_memory, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$shared_memory = {
    "multiprocessing.shared_memory", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$shared_memory, &module_state_multiprocessing$shared_memory, &module_owner_multiprocessing$shared_memory, module_get_value_multiprocessing$shared_memory, NULL, 347, 22706, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$sharedctypes = NULL;
static PyThreadState *module_owner_multiprocessing$sharedctypes = NULL;
static PyObject *module_value_multiprocessing$sharedctypes = NULL;

static PyObject *module_get_value_multiprocessing$sharedctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$sharedctypes;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$sharedctypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$sharedctypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$sharedctypes, &module_owner_multiprocessing$sharedctypes, &module_value_multiprocessing$sharedctypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$sharedctypes = {
    "multiprocessing.sharedctypes", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$sharedctypes, &module_state_multiprocessing$sharedctypes, &module_owner_multiprocessing$sharedctypes, module_get_value_multiprocessing$sharedctypes, NULL, 348, 11085, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$spawn = NULL;
static PyThreadState *module_owner_multiprocessing$spawn = NULL;
static PyObject *module_value_multiprocessing$spawn = NULL;

static PyObject *module_get_value_multiprocessing$spawn(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$spawn;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$spawn;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$spawn(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$spawn, &module_owner_multiprocessing$spawn, &module_value_multiprocessing$spawn, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$spawn = {
    "multiprocessing.spawn", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$spawn, &module_state_multiprocessing$spawn, &module_owner_multiprocessing$spawn, module_get_value_multiprocessing$spawn, NULL, 349, 11118, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$synchronize = NULL;
static PyThreadState *module_owner_multiprocessing$synchronize = NULL;
static PyObject *module_value_multiprocessing$synchronize = NULL;

static PyObject *module_get_value_multiprocessing$synchronize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$synchronize;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$synchronize;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$synchronize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$synchronize, &module_owner_multiprocessing$synchronize, &module_value_multiprocessing$synchronize, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$synchronize = {
    "multiprocessing.synchronize", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$synchronize, &module_state_multiprocessing$synchronize, &module_owner_multiprocessing$synchronize, module_get_value_multiprocessing$synchronize, NULL, 350, 21640, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_multiprocessing$util = NULL;
static PyThreadState *module_owner_multiprocessing$util = NULL;
static PyObject *module_value_multiprocessing$util = NULL;

static PyObject *module_get_value_multiprocessing$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$util;

    if (value == NULL && include_loaded) {
        value = module_state_multiprocessing$util;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_multiprocessing$util, &module_owner_multiprocessing$util, &module_value_multiprocessing$util, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$util = {
    "multiprocessing.util", NULL, NULL, NULL, NULL, NULL, &entry_multiprocessing, NULL, module_import_multiprocessing$util, &module_state_multiprocessing$util, &module_owner_multiprocessing$util, module_get_value_multiprocessing$util, NULL, 351, 21001, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_netrc = NULL;
static PyThreadState *module_owner_netrc = NULL;
static PyObject *module_value_netrc = NULL;

static PyObject *module_get_value_netrc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_netrc;

    if (value == NULL && include_loaded) {
        value = module_state_netrc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_netrc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_netrc, &module_owner_netrc, &module_value_netrc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_netrc = {
    "netrc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_netrc, &module_state_netrc, &module_owner_netrc, module_get_value_netrc, NULL, 352, 9659, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ntpath = NULL;
static PyThreadState *module_owner_ntpath = NULL;
static PyObject *module_value_ntpath = NULL;

static PyObject *module_get_value_ntpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ntpath;

    if (value == NULL && include_loaded) {
        value = module_state_ntpath;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ntpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ntpath, &module_owner_ntpath, &module_value_ntpath, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ntpath = {
    "ntpath", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ntpath, &module_state_ntpath, &module_owner_ntpath, module_get_value_ntpath, NULL, 353, 27374, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_nturl2path = NULL;
static PyThreadState *module_owner_nturl2path = NULL;
static PyObject *module_value_nturl2path = NULL;

static PyObject *module_get_value_nturl2path(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_nturl2path;

    if (value == NULL && include_loaded) {
        value = module_state_nturl2path;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_nturl2path(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_nturl2path, &module_owner_nturl2path, &module_value_nturl2path, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_nturl2path = {
    "nturl2path", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_nturl2path, &module_state_nturl2path, &module_owner_nturl2path, module_get_value_nturl2path, NULL, 354, 2470, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_numbers = NULL;
static PyThreadState *module_owner_numbers = NULL;
static PyObject *module_value_numbers = NULL;

static PyObject *module_get_value_numbers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_numbers;

    if (value == NULL && include_loaded) {
        value = module_state_numbers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_numbers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_numbers, &module_owner_numbers, &module_value_numbers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_numbers = {
    "numbers", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_numbers, &module_state_numbers, &module_owner_numbers, module_get_value_numbers, NULL, 355, 10413, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_opcode = NULL;
static PyThreadState *module_owner_opcode = NULL;
static PyObject *module_value_opcode = NULL;

static PyObject *module_get_value_opcode(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_opcode;

    if (value == NULL && include_loaded) {
        value = module_state_opcode;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_opcode(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_opcode, &module_owner_opcode, &module_value_opcode, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_opcode = {
    "opcode", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_opcode, &module_state_opcode, &module_owner_opcode, module_get_value_opcode, NULL, 356, 4331, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_operator = NULL;
static PyThreadState *module_owner_operator = NULL;
static PyObject *module_value_operator = NULL;

static PyObject *module_get_value_operator(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_operator;

    if (value == NULL && include_loaded) {
        value = module_state_operator;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_operator(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_operator, &module_owner_operator, &module_value_operator, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_operator = {
    "operator", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_operator, &module_state_operator, &module_owner_operator, module_get_value_operator, NULL, 357, 16657, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_os = NULL;
static PyThreadState *module_owner_os = NULL;
static PyObject *module_value_os = NULL;

static PyObject *module_get_value_os(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_os;

    if (value == NULL && include_loaded) {
        value = module_state_os;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_os(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_os, &module_owner_os, &module_value_os, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_os = {
    "os", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_os, &module_state_os, &module_owner_os, module_get_value_os, NULL, 358, 35560, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pathlib = NULL;
static PyThreadState *module_owner_pathlib = NULL;
static PyObject *module_value_pathlib = NULL;

static PyObject *module_get_value_pathlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pathlib;

    if (value == NULL && include_loaded) {
        value = module_state_pathlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pathlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pathlib, &module_owner_pathlib, &module_value_pathlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib = {
    "pathlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pathlib, &module_state_pathlib, &module_owner_pathlib, module_get_value_pathlib, NULL, 359, 53181, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pathlib$_local = NULL;
static PyThreadState *module_owner_pathlib$_local = NULL;
static PyObject *module_value_pathlib$_local = NULL;

static PyObject *module_get_value_pathlib$_local(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pathlib$_local;

    if (value == NULL && include_loaded) {
        value = module_state_pathlib$_local;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pathlib$_local(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pathlib$_local, &module_owner_pathlib$_local, &module_value_pathlib$_local, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$_local = {
    "pathlib._local", NULL, NULL, NULL, NULL, NULL, &entry_pathlib, NULL, module_import_pathlib$_local, &module_state_pathlib$_local, &module_owner_pathlib$_local, module_get_value_pathlib$_local, NULL, 360, 266, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pathlib$_os = NULL;
static PyThreadState *module_owner_pathlib$_os = NULL;
static PyObject *module_value_pathlib$_os = NULL;

static PyObject *module_get_value_pathlib$_os(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pathlib$_os;

    if (value == NULL && include_loaded) {
        value = module_state_pathlib$_os;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pathlib$_os(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pathlib$_os, &module_owner_pathlib$_os, &module_value_pathlib$_os, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$_os = {
    "pathlib._os", NULL, NULL, NULL, NULL, NULL, &entry_pathlib, NULL, module_import_pathlib$_os, &module_state_pathlib$_os, &module_owner_pathlib$_os, module_get_value_pathlib$_os, NULL, 361, 20071, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pathlib$types = NULL;
static PyThreadState *module_owner_pathlib$types = NULL;
static PyObject *module_value_pathlib$types = NULL;

static PyObject *module_get_value_pathlib$types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pathlib$types;

    if (value == NULL && include_loaded) {
        value = module_state_pathlib$types;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pathlib$types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pathlib$types, &module_owner_pathlib$types, &module_value_pathlib$types, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib$types = {
    "pathlib.types", NULL, NULL, NULL, NULL, NULL, &entry_pathlib, NULL, module_import_pathlib$types, &module_state_pathlib$types, &module_owner_pathlib$types, module_get_value_pathlib$types, NULL, 362, 18339, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pickle = NULL;
static PyThreadState *module_owner_pickle = NULL;
static PyObject *module_value_pickle = NULL;

static PyObject *module_get_value_pickle(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pickle;

    if (value == NULL && include_loaded) {
        value = module_state_pickle;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pickle(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pickle, &module_owner_pickle, &module_value_pickle, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pickle = {
    "pickle", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pickle, &module_state_pickle, &module_owner_pickle, module_get_value_pickle, NULL, 363, 80857, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pickletools = NULL;
static PyThreadState *module_owner_pickletools = NULL;
static PyObject *module_value_pickletools = NULL;

static PyObject *module_get_value_pickletools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pickletools;

    if (value == NULL && include_loaded) {
        value = module_state_pickletools;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pickletools(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pickletools, &module_owner_pickletools, &module_value_pickletools, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pickletools = {
    "pickletools", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pickletools, &module_state_pickletools, &module_owner_pickletools, module_get_value_pickletools, NULL, 364, 73225, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pkgutil = NULL;
static PyThreadState *module_owner_pkgutil = NULL;
static PyObject *module_value_pkgutil = NULL;

static PyObject *module_get_value_pkgutil(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pkgutil;

    if (value == NULL && include_loaded) {
        value = module_state_pkgutil;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pkgutil(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pkgutil, &module_owner_pkgutil, &module_value_pkgutil, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pkgutil = {
    "pkgutil", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pkgutil, &module_state_pkgutil, &module_owner_pkgutil, module_get_value_pkgutil, NULL, 365, 12688, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_platform = NULL;
static PyThreadState *module_owner_platform = NULL;
static PyObject *module_value_platform = NULL;

static PyObject *module_get_value_platform(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_platform;

    if (value == NULL && include_loaded) {
        value = module_state_platform;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_platform(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_platform, &module_owner_platform, &module_value_platform, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_platform = {
    "platform", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_platform, &module_state_platform, &module_owner_platform, module_get_value_platform, NULL, 366, 40341, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_poplib = NULL;
static PyThreadState *module_owner_poplib = NULL;
static PyObject *module_value_poplib = NULL;

static PyObject *module_get_value_poplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_poplib;

    if (value == NULL && include_loaded) {
        value = module_state_poplib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_poplib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_poplib, &module_owner_poplib, &module_value_poplib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_poplib = {
    "poplib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_poplib, &module_state_poplib, &module_owner_poplib, module_get_value_poplib, NULL, 367, 14636, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_posixpath = NULL;
static PyThreadState *module_owner_posixpath = NULL;
static PyObject *module_value_posixpath = NULL;

static PyObject *module_get_value_posixpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_posixpath;

    if (value == NULL && include_loaded) {
        value = module_state_posixpath;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_posixpath(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_posixpath, &module_owner_posixpath, &module_value_posixpath, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_posixpath = {
    "posixpath", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_posixpath, &module_state_posixpath, &module_owner_posixpath, module_get_value_posixpath, NULL, 368, 18068, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pprint = NULL;
static PyThreadState *module_owner_pprint = NULL;
static PyObject *module_value_pprint = NULL;

static PyObject *module_get_value_pprint(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pprint;

    if (value == NULL && include_loaded) {
        value = module_state_pprint;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pprint(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pprint, &module_owner_pprint, &module_value_pprint, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pprint = {
    "pprint", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pprint, &module_state_pprint, &module_owner_pprint, module_get_value_pprint, NULL, 369, 28777, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pstats = NULL;
static PyThreadState *module_owner_pstats = NULL;
static PyObject *module_value_pstats = NULL;

static PyObject *module_get_value_pstats(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pstats;

    if (value == NULL && include_loaded) {
        value = module_state_pstats;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pstats(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pstats, &module_owner_pstats, &module_value_pstats, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pstats = {
    "pstats", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pstats, &module_state_pstats, &module_owner_pstats, module_get_value_pstats, NULL, 370, 37379, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_py_compile = NULL;
static PyThreadState *module_owner_py_compile = NULL;
static PyObject *module_value_py_compile = NULL;

static PyObject *module_get_value_py_compile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_py_compile;

    if (value == NULL && include_loaded) {
        value = module_state_py_compile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_py_compile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_py_compile, &module_owner_py_compile, &module_value_py_compile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_py_compile = {
    "py_compile", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_py_compile, &module_state_py_compile, &module_owner_py_compile, module_get_value_py_compile, NULL, 371, 7125, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pyclbr = NULL;
static PyThreadState *module_owner_pyclbr = NULL;
static PyObject *module_value_pyclbr = NULL;

static PyObject *module_get_value_pyclbr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pyclbr;

    if (value == NULL && include_loaded) {
        value = module_state_pyclbr;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pyclbr(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pyclbr, &module_owner_pyclbr, &module_value_pyclbr, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pyclbr = {
    "pyclbr", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pyclbr, &module_state_pyclbr, &module_owner_pyclbr, module_get_value_pyclbr, NULL, 372, 12529, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pycparser = NULL;
static PyThreadState *module_owner_pycparser = NULL;
static PyObject *module_value_pycparser = NULL;

static PyObject *module_get_value_pycparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pycparser;

    if (value == NULL && include_loaded) {
        value = module_state_pycparser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pycparser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pycparser, &module_owner_pycparser, &module_value_pycparser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser = {
    "pycparser", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pycparser, &module_state_pycparser, &module_owner_pycparser, module_get_value_pycparser, NULL, 373, 2764, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pycparser$ast_transforms = NULL;
static PyThreadState *module_owner_pycparser$ast_transforms = NULL;
static PyObject *module_value_pycparser$ast_transforms = NULL;

static PyObject *module_get_value_pycparser$ast_transforms(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pycparser$ast_transforms;

    if (value == NULL && include_loaded) {
        value = module_state_pycparser$ast_transforms;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pycparser$ast_transforms(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pycparser$ast_transforms, &module_owner_pycparser$ast_transforms, &module_value_pycparser$ast_transforms, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$ast_transforms = {
    "pycparser.ast_transforms", NULL, NULL, NULL, NULL, NULL, &entry_pycparser, NULL, module_import_pycparser$ast_transforms, &module_state_pycparser$ast_transforms, &module_owner_pycparser$ast_transforms, module_get_value_pycparser$ast_transforms, NULL, 374, 7660, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pycparser$c_ast = NULL;
static PyThreadState *module_owner_pycparser$c_ast = NULL;
static PyObject *module_value_pycparser$c_ast = NULL;

static PyObject *module_get_value_pycparser$c_ast(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pycparser$c_ast;

    if (value == NULL && include_loaded) {
        value = module_state_pycparser$c_ast;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pycparser$c_ast(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pycparser$c_ast, &module_owner_pycparser$c_ast, &module_value_pycparser$c_ast, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_ast = {
    "pycparser.c_ast", NULL, NULL, NULL, NULL, NULL, &entry_pycparser, NULL, module_import_pycparser$c_ast, &module_state_pycparser$c_ast, &module_owner_pycparser$c_ast, module_get_value_pycparser$c_ast, NULL, 375, 69941, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pycparser$c_lexer = NULL;
static PyThreadState *module_owner_pycparser$c_lexer = NULL;
static PyObject *module_value_pycparser$c_lexer = NULL;

static PyObject *module_get_value_pycparser$c_lexer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pycparser$c_lexer;

    if (value == NULL && include_loaded) {
        value = module_state_pycparser$c_lexer;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pycparser$c_lexer(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pycparser$c_lexer, &module_owner_pycparser$c_lexer, &module_value_pycparser$c_lexer, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_lexer = {
    "pycparser.c_lexer", NULL, NULL, NULL, NULL, NULL, &entry_pycparser, NULL, module_import_pycparser$c_lexer, &module_state_pycparser$c_lexer, &module_owner_pycparser$c_lexer, module_get_value_pycparser$c_lexer, NULL, 376, 33434, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pycparser$c_parser = NULL;
static PyThreadState *module_owner_pycparser$c_parser = NULL;
static PyObject *module_value_pycparser$c_parser = NULL;

static PyObject *module_get_value_pycparser$c_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pycparser$c_parser;

    if (value == NULL && include_loaded) {
        value = module_state_pycparser$c_parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pycparser$c_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pycparser$c_parser, &module_owner_pycparser$c_parser, &module_value_pycparser$c_parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pycparser$c_parser = {
    "pycparser.c_parser", NULL, NULL, NULL, NULL, NULL, &entry_pycparser, NULL, module_import_pycparser$c_parser, &module_state_pycparser$c_parser, &module_owner_pycparser$c_parser, module_get_value_pycparser$c_parser, NULL, 377, 141211, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_pyexpat = NULL;
static PyThreadState *module_owner_pyexpat = NULL;
static PyObject *module_value_pyexpat = NULL;

static PyObject *module_get_value_pyexpat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_pyexpat;

    if (value == NULL && include_loaded) {
        value = module_state_pyexpat;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_pyexpat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_pyexpat, &module_owner_pyexpat, &module_value_pyexpat, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_pyexpat = {
    "pyexpat", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_pyexpat, &module_state_pyexpat, &module_owner_pyexpat, module_get_value_pyexpat, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_queue = NULL;
static PyThreadState *module_owner_queue = NULL;
static PyObject *module_value_queue = NULL;

static PyObject *module_get_value_queue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_queue;

    if (value == NULL && include_loaded) {
        value = module_state_queue;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_queue(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_queue, &module_owner_queue, &module_value_queue, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_queue = {
    "queue", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_queue, &module_state_queue, &module_owner_queue, module_get_value_queue, NULL, 378, 12657, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_quopri = NULL;
static PyThreadState *module_owner_quopri = NULL;
static PyObject *module_value_quopri = NULL;

static PyObject *module_get_value_quopri(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_quopri;

    if (value == NULL && include_loaded) {
        value = module_state_quopri;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_quopri(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_quopri, &module_owner_quopri, &module_value_quopri, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_quopri = {
    "quopri", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_quopri, &module_state_quopri, &module_owner_quopri, module_get_value_quopri, NULL, 379, 8828, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_random = NULL;
static PyThreadState *module_owner_random = NULL;
static PyObject *module_value_random = NULL;

static PyObject *module_get_value_random(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_random;

    if (value == NULL && include_loaded) {
        value = module_state_random;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_random(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_random, &module_owner_random, &module_value_random, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_random = {
    "random", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_random, &module_state_random, &module_owner_random, module_get_value_random, NULL, 380, 30643, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_re = NULL;
static PyThreadState *module_owner_re = NULL;
static PyObject *module_value_re = NULL;

static PyObject *module_get_value_re(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_re;

    if (value == NULL && include_loaded) {
        value = module_state_re;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_re(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_re, &module_owner_re, &module_value_re, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_re = {
    "re", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_re, &module_state_re, &module_owner_re, module_get_value_re, NULL, 381, 11731, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_re$_casefix = NULL;
static PyThreadState *module_owner_re$_casefix = NULL;
static PyObject *module_value_re$_casefix = NULL;

static PyObject *module_get_value_re$_casefix(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_re$_casefix;

    if (value == NULL && include_loaded) {
        value = module_state_re$_casefix;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_re$_casefix(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_re$_casefix, &module_owner_re$_casefix, &module_value_re$_casefix, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_re$_casefix = {
    "re._casefix", NULL, NULL, NULL, NULL, NULL, &entry_re, NULL, module_import_re$_casefix, &module_state_re$_casefix, &module_owner_re$_casefix, module_get_value_re$_casefix, NULL, 382, 1772, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_re$_compiler = NULL;
static PyThreadState *module_owner_re$_compiler = NULL;
static PyObject *module_value_re$_compiler = NULL;

static PyObject *module_get_value_re$_compiler(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_re$_compiler;

    if (value == NULL && include_loaded) {
        value = module_state_re$_compiler;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_re$_compiler(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_re$_compiler, &module_owner_re$_compiler, &module_value_re$_compiler, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_re$_compiler = {
    "re._compiler", NULL, NULL, NULL, NULL, NULL, &entry_re, NULL, module_import_re$_compiler, &module_state_re$_compiler, &module_owner_re$_compiler, module_get_value_re$_compiler, NULL, 383, 29265, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_re$_constants = NULL;
static PyThreadState *module_owner_re$_constants = NULL;
static PyObject *module_value_re$_constants = NULL;

static PyObject *module_get_value_re$_constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_re$_constants;

    if (value == NULL && include_loaded) {
        value = module_state_re$_constants;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_re$_constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_re$_constants, &module_owner_re$_constants, &module_value_re$_constants, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_re$_constants = {
    "re._constants", NULL, NULL, NULL, NULL, NULL, &entry_re, NULL, module_import_re$_constants, &module_state_re$_constants, &module_owner_re$_constants, module_get_value_re$_constants, NULL, 384, 5223, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_re$_parser = NULL;
static PyThreadState *module_owner_re$_parser = NULL;
static PyObject *module_value_re$_parser = NULL;

static PyObject *module_get_value_re$_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_re$_parser;

    if (value == NULL && include_loaded) {
        value = module_state_re$_parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_re$_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_re$_parser, &module_owner_re$_parser, &module_value_re$_parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_re$_parser = {
    "re._parser", NULL, NULL, NULL, NULL, NULL, &entry_re, NULL, module_import_re$_parser, &module_state_re$_parser, &module_owner_re$_parser, module_get_value_re$_parser, NULL, 385, 45189, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_reprlib = NULL;
static PyThreadState *module_owner_reprlib = NULL;
static PyObject *module_value_reprlib = NULL;

static PyObject *module_get_value_reprlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_reprlib;

    if (value == NULL && include_loaded) {
        value = module_state_reprlib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_reprlib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_reprlib, &module_owner_reprlib, &module_value_reprlib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_reprlib = {
    "reprlib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_reprlib, &module_state_reprlib, &module_owner_reprlib, module_get_value_reprlib, NULL, 386, 11508, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_rlcompleter = NULL;
static PyThreadState *module_owner_rlcompleter = NULL;
static PyObject *module_value_rlcompleter = NULL;

static PyObject *module_get_value_rlcompleter(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_rlcompleter;

    if (value == NULL && include_loaded) {
        value = module_state_rlcompleter;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_rlcompleter(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_rlcompleter, &module_owner_rlcompleter, &module_value_rlcompleter, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_rlcompleter = {
    "rlcompleter", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_rlcompleter, &module_state_rlcompleter, &module_owner_rlcompleter, module_get_value_rlcompleter, NULL, 387, 6555, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_runpy = NULL;
static PyThreadState *module_owner_runpy = NULL;
static PyObject *module_value_runpy = NULL;

static PyObject *module_get_value_runpy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_runpy;

    if (value == NULL && include_loaded) {
        value = module_state_runpy;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_runpy(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_runpy, &module_owner_runpy, &module_value_runpy, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_runpy = {
    "runpy", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_runpy, &module_state_runpy, &module_owner_runpy, module_get_value_runpy, NULL, 388, 13342, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_sched = NULL;
static PyThreadState *module_owner_sched = NULL;
static PyObject *module_value_sched = NULL;

static PyObject *module_get_value_sched(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_sched;

    if (value == NULL && include_loaded) {
        value = module_state_sched;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_sched(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_sched, &module_owner_sched, &module_value_sched, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_sched = {
    "sched", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_sched, &module_state_sched, &module_owner_sched, module_get_value_sched, NULL, 389, 5016, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_secrets = NULL;
static PyThreadState *module_owner_secrets = NULL;
static PyObject *module_value_secrets = NULL;

static PyObject *module_get_value_secrets(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_secrets;

    if (value == NULL && include_loaded) {
        value = module_state_secrets;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_secrets(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_secrets, &module_owner_secrets, &module_value_secrets, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_secrets = {
    "secrets", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_secrets, &module_state_secrets, &module_owner_secrets, module_get_value_secrets, NULL, 390, 1505, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_select = NULL;
static PyThreadState *module_owner_select = NULL;
static PyObject *module_value_select = NULL;

static PyObject *module_get_value_select(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_select;

    if (value == NULL && include_loaded) {
        value = module_state_select;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_select(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_select, &module_owner_select, &module_value_select, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_select = {
    "select", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_select, &module_state_select, &module_owner_select, module_get_value_select, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_selectors = NULL;
static PyThreadState *module_owner_selectors = NULL;
static PyObject *module_value_selectors = NULL;

static PyObject *module_get_value_selectors(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_selectors;

    if (value == NULL && include_loaded) {
        value = module_state_selectors;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_selectors(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_selectors, &module_owner_selectors, &module_value_selectors, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_selectors = {
    "selectors", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_selectors, &module_state_selectors, &module_owner_selectors, module_get_value_selectors, NULL, 391, 23786, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_shlex = NULL;
static PyThreadState *module_owner_shlex = NULL;
static PyObject *module_value_shlex = NULL;

static PyObject *module_get_value_shlex(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_shlex;

    if (value == NULL && include_loaded) {
        value = module_state_shlex;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_shlex(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_shlex, &module_owner_shlex, &module_value_shlex, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_shlex = {
    "shlex", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_shlex, &module_state_shlex, &module_owner_shlex, module_get_value_shlex, NULL, 392, 14954, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_shutil = NULL;
static PyThreadState *module_owner_shutil = NULL;
static PyObject *module_value_shutil = NULL;

static PyObject *module_get_value_shutil(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_shutil;

    if (value == NULL && include_loaded) {
        value = module_state_shutil;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_shutil(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_shutil, &module_owner_shutil, &module_value_shutil, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_shutil = {
    "shutil", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_shutil, &module_state_shutil, &module_owner_shutil, module_get_value_shutil, NULL, 393, 59459, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_signal = NULL;
static PyThreadState *module_owner_signal = NULL;
static PyObject *module_value_signal = NULL;

static PyObject *module_get_value_signal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_signal;

    if (value == NULL && include_loaded) {
        value = module_state_signal;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_signal(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_signal, &module_owner_signal, &module_value_signal, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_signal = {
    "signal", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_signal, &module_state_signal, &module_owner_signal, module_get_value_signal, NULL, 394, 4339, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_socket = NULL;
static PyThreadState *module_owner_socket = NULL;
static PyObject *module_value_socket = NULL;

static PyObject *module_get_value_socket(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_socket;

    if (value == NULL && include_loaded) {
        value = module_state_socket;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_socket(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_socket, &module_owner_socket, &module_value_socket, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_socket = {
    "socket", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_socket, &module_state_socket, &module_owner_socket, module_get_value_socket, NULL, 395, 35087, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_socketserver = NULL;
static PyThreadState *module_owner_socketserver = NULL;
static PyObject *module_value_socketserver = NULL;

static PyObject *module_get_value_socketserver(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_socketserver;

    if (value == NULL && include_loaded) {
        value = module_state_socketserver;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_socketserver(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_socketserver, &module_owner_socketserver, &module_value_socketserver, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_socketserver = {
    "socketserver", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_socketserver, &module_state_socketserver, &module_owner_socketserver, module_get_value_socketserver, NULL, 396, 25275, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_sre_compile = NULL;
static PyThreadState *module_owner_sre_compile = NULL;
static PyObject *module_value_sre_compile = NULL;

static PyObject *module_get_value_sre_compile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_sre_compile;

    if (value == NULL && include_loaded) {
        value = module_state_sre_compile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_sre_compile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_sre_compile, &module_owner_sre_compile, &module_value_sre_compile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_sre_compile = {
    "sre_compile", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_sre_compile, &module_state_sre_compile, &module_owner_sre_compile, module_get_value_sre_compile, NULL, 397, 608, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_sre_constants = NULL;
static PyThreadState *module_owner_sre_constants = NULL;
static PyObject *module_value_sre_constants = NULL;

static PyObject *module_get_value_sre_constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_sre_constants;

    if (value == NULL && include_loaded) {
        value = module_state_sre_constants;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_sre_constants(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_sre_constants, &module_owner_sre_constants, &module_value_sre_constants, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_sre_constants = {
    "sre_constants", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_sre_constants, &module_state_sre_constants, &module_owner_sre_constants, module_get_value_sre_constants, NULL, 398, 611, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_sre_parse = NULL;
static PyThreadState *module_owner_sre_parse = NULL;
static PyObject *module_value_sre_parse = NULL;

static PyObject *module_get_value_sre_parse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_sre_parse;

    if (value == NULL && include_loaded) {
        value = module_state_sre_parse;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_sre_parse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_sre_parse, &module_owner_sre_parse, &module_value_sre_parse, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_sre_parse = {
    "sre_parse", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_sre_parse, &module_state_sre_parse, &module_owner_sre_parse, module_get_value_sre_parse, NULL, 399, 604, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_ssl = NULL;
static PyThreadState *module_owner_ssl = NULL;
static PyObject *module_value_ssl = NULL;

static PyObject *module_get_value_ssl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_ssl;

    if (value == NULL && include_loaded) {
        value = module_state_ssl;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_ssl(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_ssl, &module_owner_ssl, &module_value_ssl, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_ssl = {
    "ssl", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_ssl, &module_state_ssl, &module_owner_ssl, module_get_value_ssl, NULL, 400, 56137, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_stat = NULL;
static PyThreadState *module_owner_stat = NULL;
static PyObject *module_value_stat = NULL;

static PyObject *module_get_value_stat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_stat;

    if (value == NULL && include_loaded) {
        value = module_state_stat;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_stat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_stat, &module_owner_stat, &module_value_stat, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_stat = {
    "stat", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_stat, &module_state_stat, &module_owner_stat, module_get_value_stat, NULL, 401, 4875, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_statistics = NULL;
static PyThreadState *module_owner_statistics = NULL;
static PyObject *module_value_statistics = NULL;

static PyObject *module_get_value_statistics(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_statistics;

    if (value == NULL && include_loaded) {
        value = module_state_statistics;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_statistics(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_statistics, &module_owner_statistics, &module_value_statistics, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_statistics = {
    "statistics", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_statistics, &module_state_statistics, &module_owner_statistics, module_get_value_statistics, NULL, 402, 54159, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_string = NULL;
static PyThreadState *module_owner_string = NULL;
static PyObject *module_value_string = NULL;

static PyObject *module_get_value_string(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_string;

    if (value == NULL && include_loaded) {
        value = module_state_string;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_string(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_string, &module_owner_string, &module_value_string, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_string = {
    "string", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_string, &module_state_string, &module_owner_string, module_get_value_string, NULL, 403, 11883, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_string$templatelib = NULL;
static PyThreadState *module_owner_string$templatelib = NULL;
static PyObject *module_value_string$templatelib = NULL;

static PyObject *module_get_value_string$templatelib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_string$templatelib;

    if (value == NULL && include_loaded) {
        value = module_state_string$templatelib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_string$templatelib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_string$templatelib, &module_owner_string$templatelib, &module_value_string$templatelib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_string$templatelib = {
    "string.templatelib", NULL, NULL, NULL, NULL, NULL, &entry_string, NULL, module_import_string$templatelib, &module_state_string$templatelib, &module_owner_string$templatelib, module_get_value_string$templatelib, NULL, 404, 1336, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_stringprep = NULL;
static PyThreadState *module_owner_stringprep = NULL;
static PyObject *module_value_stringprep = NULL;

static PyObject *module_get_value_stringprep(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_stringprep;

    if (value == NULL && include_loaded) {
        value = module_state_stringprep;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_stringprep(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_stringprep, &module_owner_stringprep, &module_value_stringprep, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_stringprep = {
    "stringprep", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_stringprep, &module_state_stringprep, &module_owner_stringprep, module_get_value_stringprep, NULL, 405, 53149, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_struct = NULL;
static PyThreadState *module_owner_struct = NULL;
static PyObject *module_value_struct = NULL;

static PyObject *module_get_value_struct(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_struct;

    if (value == NULL && include_loaded) {
        value = module_state_struct;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_struct(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_struct, &module_owner_struct, &module_value_struct, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_struct = {
    "struct", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_struct, &module_state_struct, &module_owner_struct, module_get_value_struct, NULL, 406, 291, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_subprocess = NULL;
static PyThreadState *module_owner_subprocess = NULL;
static PyObject *module_value_subprocess = NULL;

static PyObject *module_get_value_subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_subprocess;

    if (value == NULL && include_loaded) {
        value = module_state_subprocess;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_subprocess(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_subprocess, &module_owner_subprocess, &module_value_subprocess, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_subprocess = {
    "subprocess", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_subprocess, &module_state_subprocess, &module_owner_subprocess, module_get_value_subprocess, NULL, 407, 73803, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_symtable = NULL;
static PyThreadState *module_owner_symtable = NULL;
static PyObject *module_value_symtable = NULL;

static PyObject *module_get_value_symtable(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_symtable;

    if (value == NULL && include_loaded) {
        value = module_state_symtable;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_symtable(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_symtable, &module_owner_symtable, &module_value_symtable, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_symtable = {
    "symtable", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_symtable, &module_state_symtable, &module_owner_symtable, module_get_value_symtable, NULL, 408, 22763, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_sysconfig = NULL;
static PyThreadState *module_owner_sysconfig = NULL;
static PyObject *module_value_sysconfig = NULL;

static PyObject *module_get_value_sysconfig(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_sysconfig;

    if (value == NULL && include_loaded) {
        value = module_state_sysconfig;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_sysconfig(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_sysconfig, &module_owner_sysconfig, &module_value_sysconfig, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_sysconfig = {
    "sysconfig", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_sysconfig, &module_state_sysconfig, &module_owner_sysconfig, module_get_value_sysconfig, NULL, 409, 26095, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tarfile = NULL;
static PyThreadState *module_owner_tarfile = NULL;
static PyObject *module_value_tarfile = NULL;

static PyObject *module_get_value_tarfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tarfile;

    if (value == NULL && include_loaded) {
        value = module_state_tarfile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tarfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tarfile, &module_owner_tarfile, &module_value_tarfile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tarfile = {
    "tarfile", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_tarfile, &module_state_tarfile, &module_owner_tarfile, module_get_value_tarfile, NULL, 410, 121637, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tempfile = NULL;
static PyThreadState *module_owner_tempfile = NULL;
static PyObject *module_value_tempfile = NULL;

static PyObject *module_get_value_tempfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tempfile;

    if (value == NULL && include_loaded) {
        value = module_state_tempfile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tempfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tempfile, &module_owner_tempfile, &module_value_tempfile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tempfile = {
    "tempfile", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_tempfile, &module_state_tempfile, &module_owner_tempfile, module_get_value_tempfile, NULL, 411, 37918, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_textwrap = NULL;
static PyThreadState *module_owner_textwrap = NULL;
static PyObject *module_value_textwrap = NULL;

static PyObject *module_get_value_textwrap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_textwrap;

    if (value == NULL && include_loaded) {
        value = module_state_textwrap;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_textwrap(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_textwrap, &module_owner_textwrap, &module_value_textwrap, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_textwrap = {
    "textwrap", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_textwrap, &module_state_textwrap, &module_owner_textwrap, module_get_value_textwrap, NULL, 412, 11940, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_threading = NULL;
static PyThreadState *module_owner_threading = NULL;
static PyObject *module_value_threading = NULL;

static PyObject *module_get_value_threading(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_threading;

    if (value == NULL && include_loaded) {
        value = module_state_threading;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_threading(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_threading, &module_owner_threading, &module_value_threading, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_threading = {
    "threading", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_threading, &module_state_threading, &module_owner_threading, module_get_value_threading, NULL, 413, 49693, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_timeit = NULL;
static PyThreadState *module_owner_timeit = NULL;
static PyObject *module_value_timeit = NULL;

static PyObject *module_get_value_timeit(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_timeit;

    if (value == NULL && include_loaded) {
        value = module_state_timeit;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_timeit(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_timeit, &module_owner_timeit, &module_value_timeit, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_timeit = {
    "timeit", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_timeit, &module_state_timeit, &module_owner_timeit, module_get_value_timeit, NULL, 414, 9470, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_token = NULL;
static PyThreadState *module_owner_token = NULL;
static PyObject *module_value_token = NULL;

static PyObject *module_get_value_token(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_token;

    if (value == NULL && include_loaded) {
        value = module_state_token;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_token(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_token, &module_owner_token, &module_value_token, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_token = {
    "token", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_token, &module_state_token, &module_owner_token, module_get_value_token, NULL, 415, 3822, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tokenize = NULL;
static PyThreadState *module_owner_tokenize = NULL;
static PyObject *module_value_tokenize = NULL;

static PyObject *module_get_value_tokenize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tokenize;

    if (value == NULL && include_loaded) {
        value = module_state_tokenize;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tokenize(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tokenize, &module_owner_tokenize, &module_value_tokenize, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tokenize = {
    "tokenize", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_tokenize, &module_state_tokenize, &module_owner_tokenize, module_get_value_tokenize, NULL, 416, 23029, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tomllib = NULL;
static PyThreadState *module_owner_tomllib = NULL;
static PyObject *module_value_tomllib = NULL;

static PyObject *module_get_value_tomllib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tomllib;

    if (value == NULL && include_loaded) {
        value = module_state_tomllib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tomllib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tomllib, &module_owner_tomllib, &module_value_tomllib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib = {
    "tomllib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_tomllib, &module_state_tomllib, &module_owner_tomllib, module_get_value_tomllib, NULL, 417, 260, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tomllib$_parser = NULL;
static PyThreadState *module_owner_tomllib$_parser = NULL;
static PyObject *module_value_tomllib$_parser = NULL;

static PyObject *module_get_value_tomllib$_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tomllib$_parser;

    if (value == NULL && include_loaded) {
        value = module_state_tomllib$_parser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tomllib$_parser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tomllib$_parser, &module_owner_tomllib$_parser, &module_value_tomllib$_parser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_parser = {
    "tomllib._parser", NULL, NULL, NULL, NULL, NULL, &entry_tomllib, NULL, module_import_tomllib$_parser, &module_state_tomllib$_parser, &module_owner_tomllib$_parser, module_get_value_tomllib$_parser, NULL, 418, 34472, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tomllib$_re = NULL;
static PyThreadState *module_owner_tomllib$_re = NULL;
static PyObject *module_value_tomllib$_re = NULL;

static PyObject *module_get_value_tomllib$_re(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tomllib$_re;

    if (value == NULL && include_loaded) {
        value = module_state_tomllib$_re;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tomllib$_re(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tomllib$_re, &module_owner_tomllib$_re, &module_value_tomllib$_re, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_re = {
    "tomllib._re", NULL, NULL, NULL, NULL, NULL, &entry_tomllib, NULL, module_import_tomllib$_re, &module_state_tomllib$_re, &module_owner_tomllib$_re, module_get_value_tomllib$_re, NULL, 419, 4327, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tomllib$_types = NULL;
static PyThreadState *module_owner_tomllib$_types = NULL;
static PyObject *module_value_tomllib$_types = NULL;

static PyObject *module_get_value_tomllib$_types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tomllib$_types;

    if (value == NULL && include_loaded) {
        value = module_state_tomllib$_types;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tomllib$_types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tomllib$_types, &module_owner_tomllib$_types, &module_value_tomllib$_types, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tomllib$_types = {
    "tomllib._types", NULL, NULL, NULL, NULL, NULL, &entry_tomllib, NULL, module_import_tomllib$_types, &module_state_tomllib$_types, &module_owner_tomllib$_types, module_get_value_tomllib$_types, NULL, 420, 296, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_trace = NULL;
static PyThreadState *module_owner_trace = NULL;
static PyObject *module_value_trace = NULL;

static PyObject *module_get_value_trace(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_trace;

    if (value == NULL && include_loaded) {
        value = module_state_trace;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_trace(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_trace, &module_owner_trace, &module_value_trace, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_trace = {
    "trace", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_trace, &module_state_trace, &module_owner_trace, module_get_value_trace, NULL, 421, 31995, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_traceback = NULL;
static PyThreadState *module_owner_traceback = NULL;
static PyObject *module_value_traceback = NULL;

static PyObject *module_get_value_traceback(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_traceback;

    if (value == NULL && include_loaded) {
        value = module_state_traceback;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_traceback(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_traceback, &module_owner_traceback, &module_value_traceback, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_traceback = {
    "traceback", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_traceback, &module_state_traceback, &module_owner_traceback, module_get_value_traceback, NULL, 422, 68372, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_tracemalloc = NULL;
static PyThreadState *module_owner_tracemalloc = NULL;
static PyObject *module_value_tracemalloc = NULL;

static PyObject *module_get_value_tracemalloc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_tracemalloc;

    if (value == NULL && include_loaded) {
        value = module_state_tracemalloc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_tracemalloc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_tracemalloc, &module_owner_tracemalloc, &module_value_tracemalloc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_tracemalloc = {
    "tracemalloc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_tracemalloc, &module_state_tracemalloc, &module_owner_tracemalloc, module_get_value_tracemalloc, NULL, 423, 27649, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_types = NULL;
static PyThreadState *module_owner_types = NULL;
static PyObject *module_value_types = NULL;

static PyObject *module_get_value_types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_types;

    if (value == NULL && include_loaded) {
        value = module_state_types;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_types(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_types, &module_owner_types, &module_value_types, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_types = {
    "types", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_types, &module_state_types, &module_owner_types, module_get_value_types, NULL, 424, 13851, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_typing = NULL;
static PyThreadState *module_owner_typing = NULL;
static PyObject *module_value_typing = NULL;

static PyObject *module_get_value_typing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_typing;

    if (value == NULL && include_loaded) {
        value = module_state_typing;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_typing(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_typing, &module_owner_typing, &module_value_typing, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_typing = {
    "typing", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_typing, &module_state_typing, &module_owner_typing, module_get_value_typing, NULL, 425, 134139, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_unicodedata = NULL;
static PyThreadState *module_owner_unicodedata = NULL;
static PyObject *module_value_unicodedata = NULL;

static PyObject *module_get_value_unicodedata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_unicodedata;

    if (value == NULL && include_loaded) {
        value = module_state_unicodedata;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_unicodedata(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_unicodedata, &module_owner_unicodedata, &module_value_unicodedata, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_unicodedata = {
    "unicodedata", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_unicodedata, &module_state_unicodedata, &module_owner_unicodedata, module_get_value_unicodedata, NULL, 0, 0, NUITKA_EXTENSION_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_urllib = NULL;
static PyThreadState *module_owner_urllib = NULL;
static PyObject *module_value_urllib = NULL;

static PyObject *module_get_value_urllib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_urllib;

    if (value == NULL && include_loaded) {
        value = module_state_urllib;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_urllib(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_urllib, &module_owner_urllib, &module_value_urllib, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_urllib = {
    "urllib", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_urllib, &module_state_urllib, &module_owner_urllib, module_get_value_urllib, NULL, 426, 92, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_urllib$error = NULL;
static PyThreadState *module_owner_urllib$error = NULL;
static PyObject *module_value_urllib$error = NULL;

static PyObject *module_get_value_urllib$error(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_urllib$error;

    if (value == NULL && include_loaded) {
        value = module_state_urllib$error;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_urllib$error(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_urllib$error, &module_owner_urllib$error, &module_value_urllib$error, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$error = {
    "urllib.error", NULL, NULL, NULL, NULL, NULL, &entry_urllib, NULL, module_import_urllib$error, &module_state_urllib$error, &module_owner_urllib$error, module_get_value_urllib$error, NULL, 427, 3190, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_urllib$parse = NULL;
static PyThreadState *module_owner_urllib$parse = NULL;
static PyObject *module_value_urllib$parse = NULL;

static PyObject *module_get_value_urllib$parse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_urllib$parse;

    if (value == NULL && include_loaded) {
        value = module_state_urllib$parse;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_urllib$parse(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_urllib$parse, &module_owner_urllib$parse, &module_value_urllib$parse, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$parse = {
    "urllib.parse", NULL, NULL, NULL, NULL, NULL, &entry_urllib, NULL, module_import_urllib$parse, &module_state_urllib$parse, &module_owner_urllib$parse, module_get_value_urllib$parse, NULL, 428, 43571, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_urllib$request = NULL;
static PyThreadState *module_owner_urllib$request = NULL;
static PyObject *module_value_urllib$request = NULL;

static PyObject *module_get_value_urllib$request(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_urllib$request;

    if (value == NULL && include_loaded) {
        value = module_state_urllib$request;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_urllib$request(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_urllib$request, &module_owner_urllib$request, &module_value_urllib$request, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$request = {
    "urllib.request", NULL, NULL, NULL, NULL, NULL, &entry_urllib, NULL, module_import_urllib$request, &module_state_urllib$request, &module_owner_urllib$request, module_get_value_urllib$request, NULL, 429, 84687, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_urllib$response = NULL;
static PyThreadState *module_owner_urllib$response = NULL;
static PyObject *module_value_urllib$response = NULL;

static PyObject *module_get_value_urllib$response(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_urllib$response;

    if (value == NULL && include_loaded) {
        value = module_state_urllib$response;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_urllib$response(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_urllib$response, &module_owner_urllib$response, &module_value_urllib$response, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_urllib$response = {
    "urllib.response", NULL, NULL, NULL, NULL, NULL, &entry_urllib, NULL, module_import_urllib$response, &module_state_urllib$response, &module_owner_urllib$response, module_get_value_urllib$response, NULL, 430, 4164, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_uuid = NULL;
static PyThreadState *module_owner_uuid = NULL;
static PyObject *module_value_uuid = NULL;

static PyObject *module_get_value_uuid(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_uuid;

    if (value == NULL && include_loaded) {
        value = module_state_uuid;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_uuid(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_uuid, &module_owner_uuid, &module_value_uuid, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_uuid = {
    "uuid", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_uuid, &module_state_uuid, &module_owner_uuid, module_get_value_uuid, NULL, 431, 32466, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_warnings = NULL;
static PyThreadState *module_owner_warnings = NULL;
static PyObject *module_value_warnings = NULL;

static PyObject *module_get_value_warnings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_warnings;

    if (value == NULL && include_loaded) {
        value = module_state_warnings;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_warnings(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_warnings, &module_owner_warnings, &module_value_warnings, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_warnings = {
    "warnings", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_warnings, &module_state_warnings, &module_owner_warnings, module_get_value_warnings, NULL, 432, 2460, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_weakref = NULL;
static PyThreadState *module_owner_weakref = NULL;
static PyObject *module_value_weakref = NULL;

static PyObject *module_get_value_weakref(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_weakref;

    if (value == NULL && include_loaded) {
        value = module_state_weakref;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_weakref(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_weakref, &module_owner_weakref, &module_value_weakref, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_weakref = {
    "weakref", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_weakref, &module_state_weakref, &module_owner_weakref, module_get_value_weakref, NULL, 433, 24696, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_webbrowser = NULL;
static PyThreadState *module_owner_webbrowser = NULL;
static PyObject *module_value_webbrowser = NULL;

static PyObject *module_get_value_webbrowser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webbrowser;

    if (value == NULL && include_loaded) {
        value = module_state_webbrowser;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webbrowser(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_webbrowser, &module_owner_webbrowser, &module_value_webbrowser, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webbrowser = {
    "webbrowser", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_webbrowser, &module_state_webbrowser, &module_owner_webbrowser, module_get_value_webbrowser, NULL, 434, 28792, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_wsgiref = NULL;
static PyThreadState *module_owner_wsgiref = NULL;
static PyObject *module_value_wsgiref = NULL;

static PyObject *module_get_value_wsgiref(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_wsgiref;

    if (value == NULL && include_loaded) {
        value = module_state_wsgiref;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_wsgiref(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_wsgiref, &module_owner_wsgiref, &module_value_wsgiref, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref = {
    "wsgiref", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_wsgiref, &module_state_wsgiref, &module_owner_wsgiref, module_get_value_wsgiref, NULL, 435, 110, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_wsgiref$handlers = NULL;
static PyThreadState *module_owner_wsgiref$handlers = NULL;
static PyObject *module_value_wsgiref$handlers = NULL;

static PyObject *module_get_value_wsgiref$handlers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_wsgiref$handlers;

    if (value == NULL && include_loaded) {
        value = module_state_wsgiref$handlers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_wsgiref$handlers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_wsgiref$handlers, &module_owner_wsgiref$handlers, &module_value_wsgiref$handlers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$handlers = {
    "wsgiref.handlers", NULL, NULL, NULL, NULL, NULL, &entry_wsgiref, NULL, module_import_wsgiref$handlers, &module_state_wsgiref$handlers, &module_owner_wsgiref$handlers, module_get_value_wsgiref$handlers, NULL, 436, 19485, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_wsgiref$headers = NULL;
static PyThreadState *module_owner_wsgiref$headers = NULL;
static PyObject *module_value_wsgiref$headers = NULL;

static PyObject *module_get_value_wsgiref$headers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_wsgiref$headers;

    if (value == NULL && include_loaded) {
        value = module_state_wsgiref$headers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_wsgiref$headers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_wsgiref$headers, &module_owner_wsgiref$headers, &module_value_wsgiref$headers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$headers = {
    "wsgiref.headers", NULL, NULL, NULL, NULL, NULL, &entry_wsgiref, NULL, module_import_wsgiref$headers, &module_state_wsgiref$headers, &module_owner_wsgiref$headers, module_get_value_wsgiref$headers, NULL, 437, 7259, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_wsgiref$simple_server = NULL;
static PyThreadState *module_owner_wsgiref$simple_server = NULL;
static PyObject *module_value_wsgiref$simple_server = NULL;

static PyObject *module_get_value_wsgiref$simple_server(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_wsgiref$simple_server;

    if (value == NULL && include_loaded) {
        value = module_state_wsgiref$simple_server;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_wsgiref$simple_server(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_wsgiref$simple_server, &module_owner_wsgiref$simple_server, &module_value_wsgiref$simple_server, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$simple_server = {
    "wsgiref.simple_server", NULL, NULL, NULL, NULL, NULL, &entry_wsgiref, NULL, module_import_wsgiref$simple_server, &module_state_wsgiref$simple_server, &module_owner_wsgiref$simple_server, module_get_value_wsgiref$simple_server, NULL, 438, 7653, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_wsgiref$util = NULL;
static PyThreadState *module_owner_wsgiref$util = NULL;
static PyObject *module_value_wsgiref$util = NULL;

static PyObject *module_get_value_wsgiref$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_wsgiref$util;

    if (value == NULL && include_loaded) {
        value = module_state_wsgiref$util;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_wsgiref$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_wsgiref$util, &module_owner_wsgiref$util, &module_value_wsgiref$util, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_wsgiref$util = {
    "wsgiref.util", NULL, NULL, NULL, NULL, NULL, &entry_wsgiref, NULL, module_import_wsgiref$util, &module_state_wsgiref$util, &module_owner_wsgiref$util, module_get_value_wsgiref$util, NULL, 439, 5795, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_xml = NULL;
static PyThreadState *module_owner_xml = NULL;
static PyObject *module_value_xml = NULL;

static PyObject *module_get_value_xml(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_xml;

    if (value == NULL && include_loaded) {
        value = module_state_xml;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_xml(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_xml, &module_owner_xml, &module_value_xml, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_xml = {
    "xml", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_xml, &module_state_xml, &module_owner_xml, module_get_value_xml, NULL, 440, 158, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_xml$parsers = NULL;
static PyThreadState *module_owner_xml$parsers = NULL;
static PyObject *module_value_xml$parsers = NULL;

static PyObject *module_get_value_xml$parsers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_xml$parsers;

    if (value == NULL && include_loaded) {
        value = module_state_xml$parsers;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_xml$parsers(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_xml$parsers, &module_owner_xml$parsers, &module_value_xml$parsers, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_xml$parsers = {
    "xml.parsers", NULL, NULL, NULL, NULL, NULL, &entry_xml, NULL, module_import_xml$parsers, &module_state_xml$parsers, &module_owner_xml$parsers, module_get_value_xml$parsers, NULL, 441, 114, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_xml$parsers$expat = NULL;
static PyThreadState *module_owner_xml$parsers$expat = NULL;
static PyObject *module_value_xml$parsers$expat = NULL;

static PyObject *module_get_value_xml$parsers$expat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_xml$parsers$expat;

    if (value == NULL && include_loaded) {
        value = module_state_xml$parsers$expat;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_xml$parsers$expat(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_xml$parsers$expat, &module_owner_xml$parsers$expat, &module_value_xml$parsers$expat, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_xml$parsers$expat = {
    "xml.parsers.expat", NULL, NULL, NULL, NULL, NULL, &entry_xml$parsers, NULL, module_import_xml$parsers$expat, &module_state_xml$parsers$expat, &module_owner_xml$parsers$expat, module_get_value_xml$parsers$expat, NULL, 442, 328, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_xmlrpc = NULL;
static PyThreadState *module_owner_xmlrpc = NULL;
static PyObject *module_value_xmlrpc = NULL;

static PyObject *module_get_value_xmlrpc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_xmlrpc;

    if (value == NULL && include_loaded) {
        value = module_state_xmlrpc;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_xmlrpc(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_xmlrpc, &module_owner_xmlrpc, &module_value_xmlrpc, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_xmlrpc = {
    "xmlrpc", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_xmlrpc, &module_state_xmlrpc, &module_owner_xmlrpc, module_get_value_xmlrpc, NULL, 443, 92, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_xmlrpc$client = NULL;
static PyThreadState *module_owner_xmlrpc$client = NULL;
static PyObject *module_value_xmlrpc$client = NULL;

static PyObject *module_get_value_xmlrpc$client(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_xmlrpc$client;

    if (value == NULL && include_loaded) {
        value = module_state_xmlrpc$client;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_xmlrpc$client(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_xmlrpc$client, &module_owner_xmlrpc$client, &module_value_xmlrpc$client, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_xmlrpc$client = {
    "xmlrpc.client", NULL, NULL, NULL, NULL, NULL, &entry_xmlrpc, NULL, module_import_xmlrpc$client, &module_state_xmlrpc$client, &module_owner_xmlrpc$client, module_get_value_xmlrpc$client, NULL, 444, 48201, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_zipfile = NULL;
static PyThreadState *module_owner_zipfile = NULL;
static PyObject *module_value_zipfile = NULL;

static PyObject *module_get_value_zipfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_zipfile;

    if (value == NULL && include_loaded) {
        value = module_state_zipfile;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_zipfile(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_zipfile, &module_owner_zipfile, &module_value_zipfile, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile = {
    "zipfile", NULL, NULL, NULL, NULL, NULL, NULL, NULL, module_import_zipfile, &module_state_zipfile, &module_owner_zipfile, module_get_value_zipfile, NULL, 445, 106712, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_zipfile$_path = NULL;
static PyThreadState *module_owner_zipfile$_path = NULL;
static PyObject *module_value_zipfile$_path = NULL;

static PyObject *module_get_value_zipfile$_path(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_zipfile$_path;

    if (value == NULL && include_loaded) {
        value = module_state_zipfile$_path;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_zipfile$_path(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_zipfile$_path, &module_owner_zipfile$_path, &module_value_zipfile$_path, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile$_path = {
    "zipfile._path", NULL, NULL, NULL, NULL, NULL, &entry_zipfile, NULL, module_import_zipfile$_path, &module_state_zipfile$_path, &module_owner_zipfile$_path, module_get_value_zipfile$_path, NULL, 446, 16701, NUITKA_BYTECODE_FLAG | NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static PyObject *module_state_zipfile$_path$glob = NULL;
static PyThreadState *module_owner_zipfile$_path$glob = NULL;
static PyObject *module_value_zipfile$_path$glob = NULL;

static PyObject *module_get_value_zipfile$_path$glob(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_zipfile$_path$glob;

    if (value == NULL && include_loaded) {
        value = module_state_zipfile$_path$glob;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_zipfile$_path$glob(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_EMBEDDED_MODULE_STATE(tstate, entry, &module_state_zipfile$_path$glob, &module_owner_zipfile$_path$glob, &module_value_zipfile$_path$glob, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_zipfile$_path$glob = {
    "zipfile._path.glob", NULL, NULL, NULL, NULL, NULL, &entry_zipfile$_path, NULL, module_import_zipfile$_path$glob, &module_state_zipfile$_path$glob, &module_owner_zipfile$_path$glob, module_get_value_zipfile$_path$glob, NULL, 447, 4553, NUITKA_BYTECODE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_MainModuleEntry = &entry___main__;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_ParentsMainModuleEntry = &entry___parents_main__;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_ForkserverModuleEntry = &entry_multiprocessing$forkserver;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_ResourceTrackerModuleEntry = &entry_multiprocessing$resource_tracker;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_SemaphoreTrackerModuleEntry = NULL;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_JoblibPopenLokyWin32ModuleEntry = NULL;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_JoblibPopenLokyPosixModuleEntry = NULL;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_JoblibResourceTrackerModuleEntry = NULL;
struct Nuitka_MetaPathBasedLoaderEntry const *const Nuitka_AnyioToProcessModuleEntry = NULL;
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_0 = {
    "pydoc", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("according to yaml 'no-auto-follow' configuration of '_sitebuiltins' for 'pydoc'"), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_1 = {
    "socket", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("according to yaml 'no-auto-follow' configuration of 'email.utils' for 'socket'"), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_2 = {
    "test", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("according to yaml 'no-auto-follow' configuration of 'multiprocessing.util' for 'test'"), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_3 = {
    "test.support", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("according to yaml 'no-auto-follow' configuration of 'multiprocessing.util' for 'test'"), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_4 = {
    "webview.platforms.android", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("Platforms package of webview used on 'Windows'."), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_5 = {
    "webview.platforms.gtk", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("Platforms package of webview used on 'Windows'."), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_6 = {
    "webview.platforms.qt", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("Platforms package of webview used on 'Windows'."), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
static struct Nuitka_MetaPathBasedLoaderEntry entry_excluded_7 = {
    "webview.platforms.cocoa", NULL, NULL, NULL, NULL, NULL, NULL, NUITKA_CAST_INIT_REASON("Platforms package of webview used on 'Windows'."), NULL, NULL, NULL, NULL, NULL, 0, 0, NUITKA_EXCLUDED_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};

static struct Nuitka_MetaPathBasedLoaderEntry *meta_path_loader_entries[536] = {
    &entry___future__,
    &entry___hello__,
    &entry___main__,
    &entry___parents_main__,
    &entry___parents_main__$$45$preLoad,
    &entry___phello__,
    &entry___phello__$ham,
    &entry___phello__$ham$eggs,
    &entry___phello__$spam,
    &entry__aix_support,
    &entry__android_support,
    &entry__apple_support,
    &entry__ast_unparse,
    &entry__asyncio,
    &entry__bz2,
    &entry__cffi_backend,
    &entry__collections_abc,
    &entry__colorize,
    &entry__compat_pickle,
    &entry__ctypes,
    &entry__decimal,
    &entry__hashlib,
    &entry__lzma,
    &entry__markupbase,
    &entry__multiprocessing,
    &entry__opcode_metadata,
    &entry__osx_support,
    &entry__overlapped,
    &entry__py_abc,
    &entry__py_warnings,
    &entry__pydatetime,
    &entry__pydecimal,
    &entry__pyio,
    &entry__pylong,
    &entry__pyrepl,
    &entry__pyrepl$_module_completer,
    &entry__pyrepl$_threading_handler,
    &entry__pyrepl$base_eventqueue,
    &entry__pyrepl$commands,
    &entry__pyrepl$completing_reader,
    &entry__pyrepl$console,
    &entry__pyrepl$historical_reader,
    &entry__pyrepl$input,
    &entry__pyrepl$keymap,
    &entry__pyrepl$main,
    &entry__pyrepl$pager,
    &entry__pyrepl$reader,
    &entry__pyrepl$readline,
    &entry__pyrepl$simple_interact,
    &entry__pyrepl$terminfo,
    &entry__pyrepl$trace,
    &entry__pyrepl$types,
    &entry__pyrepl$utils,
    &entry__pyrepl$windows_console,
    &entry__pyrepl$windows_eventqueue,
    &entry__queue,
    &entry__sitebuiltins,
    &entry__socket,
    &entry__ssl,
    &entry__strptime,
    &entry__threading_local,
    &entry__uuid,
    &entry__weakrefset,
    &entry__wmi,
    &entry__zstd,
    &entry_abc,
    &entry_annotationlib,
    &entry_argparse,
    &entry_ast,
    &entry_asyncio,
    &entry_asyncio$base_events,
    &entry_asyncio$base_futures,
    &entry_asyncio$base_subprocess,
    &entry_asyncio$base_tasks,
    &entry_asyncio$constants,
    &entry_asyncio$coroutines,
    &entry_asyncio$events,
    &entry_asyncio$exceptions,
    &entry_asyncio$format_helpers,
    &entry_asyncio$futures,
    &entry_asyncio$graph,
    &entry_asyncio$locks,
    &entry_asyncio$log,
    &entry_asyncio$mixins,
    &entry_asyncio$proactor_events,
    &entry_asyncio$protocols,
    &entry_asyncio$queues,
    &entry_asyncio$runners,
    &entry_asyncio$selector_events,
    &entry_asyncio$sslproto,
    &entry_asyncio$staggered,
    &entry_asyncio$streams,
    &entry_asyncio$subprocess,
    &entry_asyncio$taskgroups,
    &entry_asyncio$tasks,
    &entry_asyncio$threads,
    &entry_asyncio$timeouts,
    &entry_asyncio$transports,
    &entry_asyncio$trsock,
    &entry_asyncio$windows_events,
    &entry_asyncio$windows_utils,
    &entry_base64,
    &entry_bisect,
    &entry_bottle,
    &entry_bz2,
    &entry_calendar,
    &entry_cffi,
    &entry_cffi$_imp_emulation,
    &entry_cffi$api,
    &entry_cffi$commontypes,
    &entry_cffi$cparser,
    &entry_cffi$error,
    &entry_cffi$ffiplatform,
    &entry_cffi$lock,
    &entry_cffi$model,
    &entry_cffi$pkgconfig,
    &entry_cffi$vengine_cpy,
    &entry_cffi$vengine_gen,
    &entry_cffi$verifier,
    &entry_clr,
    &entry_clr_loader,
    &entry_clr_loader$ffi,
    &entry_clr_loader$ffi$hostfxr,
    &entry_clr_loader$ffi$mono,
    &entry_clr_loader$ffi$netfx,
    &entry_clr_loader$hostfxr,
    &entry_clr_loader$mono,
    &entry_clr_loader$netfx,
    &entry_clr_loader$types,
    &entry_clr_loader$util,
    &entry_clr_loader$util$clr_error,
    &entry_clr_loader$util$coreclr_errors,
    &entry_clr_loader$util$find,
    &entry_clr_loader$util$hostfxr_errors,
    &entry_clr_loader$util$runtime_spec,
    &entry_cmd,
    &entry_code,
    &entry_codecs,
    &entry_codeop,
    &entry_collections,
    &entry_colorsys,
    &entry_compression,
    &entry_compression$_common,
    &entry_compression$_common$_streams,
    &entry_compression$bz2,
    &entry_compression$gzip,
    &entry_compression$lzma,
    &entry_compression$zlib,
    &entry_compression$zstd,
    &entry_compression$zstd$_zstdfile,
    &entry_concurrent,
    &entry_concurrent$futures,
    &entry_concurrent$futures$_base,
    &entry_concurrent$futures$interpreter,
    &entry_concurrent$futures$process,
    &entry_concurrent$futures$thread,
    &entry_concurrent$interpreters,
    &entry_concurrent$interpreters$_crossinterp,
    &entry_concurrent$interpreters$_queues,
    &entry_configparser,
    &entry_contextlib,
    &entry_contextvars,
    &entry_copy,
    &entry_copyreg,
    &entry_csv,
    &entry_ctypes,
    &entry_ctypes$_endian,
    &entry_ctypes$_layout,
    &entry_ctypes$util,
    &entry_ctypes$wintypes,
    &entry_dataclasses,
    &entry_datetime,
    &entry_decimal,
    &entry_difflib,
    &entry_dis,
    &entry_email,
    &entry_email$_encoded_words,
    &entry_email$_header_value_parser,
    &entry_email$_parseaddr,
    &entry_email$_policybase,
    &entry_email$base64mime,
    &entry_email$charset,
    &entry_email$contentmanager,
    &entry_email$encoders,
    &entry_email$errors,
    &entry_email$feedparser,
    &entry_email$generator,
    &entry_email$header,
    &entry_email$headerregistry,
    &entry_email$iterators,
    &entry_email$message,
    &entry_email$parser,
    &entry_email$policy,
    &entry_email$quoprimime,
    &entry_email$utils,
    &entry_encodings,
    &entry_encodings$_win_cp_codecs,
    &entry_encodings$aliases,
    &entry_encodings$ascii,
    &entry_encodings$base64_codec,
    &entry_encodings$big5,
    &entry_encodings$big5hkscs,
    &entry_encodings$bz2_codec,
    &entry_encodings$charmap,
    &entry_encodings$cp037,
    &entry_encodings$cp1006,
    &entry_encodings$cp1026,
    &entry_encodings$cp1125,
    &entry_encodings$cp1140,
    &entry_encodings$cp1250,
    &entry_encodings$cp1251,
    &entry_encodings$cp1252,
    &entry_encodings$cp1253,
    &entry_encodings$cp1254,
    &entry_encodings$cp1255,
    &entry_encodings$cp1256,
    &entry_encodings$cp1257,
    &entry_encodings$cp1258,
    &entry_encodings$cp273,
    &entry_encodings$cp424,
    &entry_encodings$cp437,
    &entry_encodings$cp500,
    &entry_encodings$cp720,
    &entry_encodings$cp737,
    &entry_encodings$cp775,
    &entry_encodings$cp850,
    &entry_encodings$cp852,
    &entry_encodings$cp855,
    &entry_encodings$cp856,
    &entry_encodings$cp857,
    &entry_encodings$cp858,
    &entry_encodings$cp860,
    &entry_encodings$cp861,
    &entry_encodings$cp862,
    &entry_encodings$cp863,
    &entry_encodings$cp864,
    &entry_encodings$cp865,
    &entry_encodings$cp866,
    &entry_encodings$cp869,
    &entry_encodings$cp874,
    &entry_encodings$cp875,
    &entry_encodings$cp932,
    &entry_encodings$cp949,
    &entry_encodings$cp950,
    &entry_encodings$euc_jis_2004,
    &entry_encodings$euc_jisx0213,
    &entry_encodings$euc_jp,
    &entry_encodings$euc_kr,
    &entry_encodings$gb18030,
    &entry_encodings$gb2312,
    &entry_encodings$gbk,
    &entry_encodings$hex_codec,
    &entry_encodings$hp_roman8,
    &entry_encodings$hz,
    &entry_encodings$idna,
    &entry_encodings$iso2022_jp,
    &entry_encodings$iso2022_jp_1,
    &entry_encodings$iso2022_jp_2,
    &entry_encodings$iso2022_jp_2004,
    &entry_encodings$iso2022_jp_3,
    &entry_encodings$iso2022_jp_ext,
    &entry_encodings$iso2022_kr,
    &entry_encodings$iso8859_1,
    &entry_encodings$iso8859_10,
    &entry_encodings$iso8859_11,
    &entry_encodings$iso8859_13,
    &entry_encodings$iso8859_14,
    &entry_encodings$iso8859_15,
    &entry_encodings$iso8859_16,
    &entry_encodings$iso8859_2,
    &entry_encodings$iso8859_3,
    &entry_encodings$iso8859_4,
    &entry_encodings$iso8859_5,
    &entry_encodings$iso8859_6,
    &entry_encodings$iso8859_7,
    &entry_encodings$iso8859_8,
    &entry_encodings$iso8859_9,
    &entry_encodings$johab,
    &entry_encodings$koi8_r,
    &entry_encodings$koi8_t,
    &entry_encodings$koi8_u,
    &entry_encodings$kz1048,
    &entry_encodings$latin_1,
    &entry_encodings$mac_arabic,
    &entry_encodings$mac_croatian,
    &entry_encodings$mac_cyrillic,
    &entry_encodings$mac_farsi,
    &entry_encodings$mac_greek,
    &entry_encodings$mac_iceland,
    &entry_encodings$mac_latin2,
    &entry_encodings$mac_roman,
    &entry_encodings$mac_romanian,
    &entry_encodings$mac_turkish,
    &entry_encodings$mbcs,
    &entry_encodings$oem,
    &entry_encodings$palmos,
    &entry_encodings$ptcp154,
    &entry_encodings$punycode,
    &entry_encodings$quopri_codec,
    &entry_encodings$raw_unicode_escape,
    &entry_encodings$rot_13,
    &entry_encodings$shift_jis,
    &entry_encodings$shift_jis_2004,
    &entry_encodings$shift_jisx0213,
    &entry_encodings$tis_620,
    &entry_encodings$undefined,
    &entry_encodings$unicode_escape,
    &entry_encodings$utf_16,
    &entry_encodings$utf_16_be,
    &entry_encodings$utf_16_le,
    &entry_encodings$utf_32,
    &entry_encodings$utf_32_be,
    &entry_encodings$utf_32_le,
    &entry_encodings$utf_7,
    &entry_encodings$utf_8,
    &entry_encodings$utf_8_sig,
    &entry_encodings$uu_codec,
    &entry_encodings$zlib_codec,
    &entry_enum,
    &entry_filecmp,
    &entry_fileinput,
    &entry_fnmatch,
    &entry_fractions,
    &entry_ftplib,
    &entry_functools,
    &entry_genericpath,
    &entry_getopt,
    &entry_gettext,
    &entry_glob,
    &entry_graphlib,
    &entry_gzip,
    &entry_hashlib,
    &entry_heapq,
    &entry_hmac,
    &entry_html,
    &entry_html$entities,
    &entry_html$parser,
    &entry_http,
    &entry_http$client,
    &entry_http$cookiejar,
    &entry_http$cookies,
    &entry_http$server,
    &entry_imaplib,
    &entry_importlib,
    &entry_importlib$_abc,
    &entry_importlib$abc,
    &entry_importlib$machinery,
    &entry_importlib$metadata,
    &entry_importlib$metadata$_adapters,
    &entry_importlib$metadata$_collections,
    &entry_importlib$metadata$_functools,
    &entry_importlib$metadata$_itertools,
    &entry_importlib$metadata$_meta,
    &entry_importlib$metadata$_text,
    &entry_importlib$metadata$diagnose,
    &entry_importlib$readers,
    &entry_importlib$resources,
    &entry_importlib$resources$_adapters,
    &entry_importlib$resources$_common,
    &entry_importlib$resources$_functional,
    &entry_importlib$resources$_itertools,
    &entry_importlib$resources$abc,
    &entry_importlib$resources$readers,
    &entry_importlib$resources$simple,
    &entry_importlib$simple,
    &entry_importlib$util,
    &entry_inspect,
    &entry_io,
    &entry_ipaddress,
    &entry_json,
    &entry_json$decoder,
    &entry_json$encoder,
    &entry_json$scanner,
    &entry_keyword,
    &entry_linecache,
    &entry_locale,
    &entry_logging,
    &entry_lzma,
    &entry_mimetypes,
    &entry_modulefinder,
    &entry_multiprocessing,
    &entry_multiprocessing$$45$postLoad,
    &entry_multiprocessing$$45$preLoad,
    &entry_multiprocessing$connection,
    &entry_multiprocessing$context,
    &entry_multiprocessing$dummy,
    &entry_multiprocessing$dummy$connection,
    &entry_multiprocessing$forkserver,
    &entry_multiprocessing$heap,
    &entry_multiprocessing$managers,
    &entry_multiprocessing$pool,
    &entry_multiprocessing$popen_spawn_win32,
    &entry_multiprocessing$process,
    &entry_multiprocessing$queues,
    &entry_multiprocessing$reduction,
    &entry_multiprocessing$resource_sharer,
    &entry_multiprocessing$resource_tracker,
    &entry_multiprocessing$shared_memory,
    &entry_multiprocessing$sharedctypes,
    &entry_multiprocessing$spawn,
    &entry_multiprocessing$synchronize,
    &entry_multiprocessing$util,
    &entry_netrc,
    &entry_ntpath,
    &entry_nturl2path,
    &entry_numbers,
    &entry_opcode,
    &entry_operator,
    &entry_os,
    &entry_pathlib,
    &entry_pathlib$_local,
    &entry_pathlib$_os,
    &entry_pathlib$types,
    &entry_pickle,
    &entry_pickletools,
    &entry_pkgutil,
    &entry_platform,
    &entry_poplib,
    &entry_posixpath,
    &entry_pprint,
    &entry_proxy_tools,
    &entry_pstats,
    &entry_py_compile,
    &entry_pyclbr,
    &entry_pycparser,
    &entry_pycparser$ast_transforms,
    &entry_pycparser$c_ast,
    &entry_pycparser$c_lexer,
    &entry_pycparser$c_parser,
    &entry_pyexpat,
    &entry_pythonnet,
    &entry_queue,
    &entry_quopri,
    &entry_random,
    &entry_re,
    &entry_re$_casefix,
    &entry_re$_compiler,
    &entry_re$_constants,
    &entry_re$_parser,
    &entry_reprlib,
    &entry_rlcompleter,
    &entry_runpy,
    &entry_sched,
    &entry_secrets,
    &entry_select,
    &entry_selectors,
    &entry_shlex,
    &entry_shutil,
    &entry_signal,
    &entry_socket,
    &entry_socketserver,
    &entry_sre_compile,
    &entry_sre_constants,
    &entry_sre_parse,
    &entry_ssl,
    &entry_stat,
    &entry_statistics,
    &entry_string,
    &entry_string$templatelib,
    &entry_stringprep,
    &entry_struct,
    &entry_subprocess,
    &entry_symtable,
    &entry_sysconfig,
    &entry_tarfile,
    &entry_tempfile,
    &entry_textwrap,
    &entry_threading,
    &entry_timeit,
    &entry_token,
    &entry_tokenize,
    &entry_tomllib,
    &entry_tomllib$_parser,
    &entry_tomllib$_re,
    &entry_tomllib$_types,
    &entry_trace,
    &entry_traceback,
    &entry_tracemalloc,
    &entry_types,
    &entry_typing,
    &entry_typing_extensions,
    &entry_unicodedata,
    &entry_urllib,
    &entry_urllib$error,
    &entry_urllib$parse,
    &entry_urllib$request,
    &entry_urllib$response,
    &entry_uuid,
    &entry_warnings,
    &entry_weakref,
    &entry_webbrowser,
    &entry_webview,
    &entry_webview$dom,
    &entry_webview$dom$classlist,
    &entry_webview$dom$dom,
    &entry_webview$dom$element,
    &entry_webview$dom$event,
    &entry_webview$dom$propsdict,
    &entry_webview$errors,
    &entry_webview$event,
    &entry_webview$guilib,
    &entry_webview$http,
    &entry_webview$localization,
    &entry_webview$menu,
    &entry_webview$models,
    &entry_webview$platforms,
    &entry_webview$platforms$cef,
    &entry_webview$platforms$edgechromium,
    &entry_webview$platforms$mshtml,
    &entry_webview$platforms$win32,
    &entry_webview$platforms$winforms,
    &entry_webview$screen,
    &entry_webview$state,
    &entry_webview$util,
    &entry_webview$window,
    &entry_wsgiref,
    &entry_wsgiref$handlers,
    &entry_wsgiref$headers,
    &entry_wsgiref$simple_server,
    &entry_wsgiref$util,
    &entry_xml,
    &entry_xml$parsers,
    &entry_xml$parsers$expat,
    &entry_xmlrpc,
    &entry_xmlrpc$client,
    &entry_zipfile,
    &entry_zipfile$_path,
    &entry_zipfile$_path$glob,
    &entry_excluded_0,
    &entry_excluded_1,
    &entry_excluded_2,
    &entry_excluded_3,
    &entry_excluded_4,
    &entry_excluded_5,
    &entry_excluded_6,
    &entry_excluded_7,
};

static void _loadBytesCodesBlob(PyThreadState *tstate) {
    static bool init_done = false;

    if (init_done == false) {
#if 0
        LOAD_DIRECT_CONSTANTS_BLOB(tstate, bytecode_data, bytecode_bin);
#else
        loadConstantsBlob(tstate, bytecode_data, ".bytecode");
#endif

        init_done = true;
    }
}

void setupMetaPathBasedLoader(PyThreadState *tstate) {
    static bool init_done = false;
    if (init_done == false) {
        _loadBytesCodesBlob(tstate);
        registerMetaPathBasedLoader(meta_path_loader_entries, bytecode_data, 536);

        init_done = true;
    }
}

// Frozen bytecode modules required early during "Py_Initialize" before Nuitka's
// meta-path loader is active.
struct frozen_desc {
    char const *name;
    int index;
    int size;
};

static struct frozen_desc _frozen_modules[] = {
{"_collections_abc", 10, 42200},
{"_opcode_metadata", 14, 10366},
{"_weakrefset", 46, 9365},
{"abc", 47, 5145},
{"annotationlib", 48, 44839},
{"ast", 50, 24810},
{"codecs", 89, 28836},
{"collections", 91, -64921},
{"copyreg", 115, 7148},
{"dis", 126, 48977},
{"encodings", 147, -5303},
{"encodings._win_cp_codecs", 148, 3479},
{"encodings.aliases", 149, 12397},
{"encodings.ascii", 150, 2601},
{"encodings.big5", 152, 2080},
{"encodings.big5hkscs", 153, 2090},
{"encodings.charmap", 155, 3785},
{"encodings.cp037", 156, 3208},
{"encodings.cp1006", 157, 3291},
{"encodings.cp1026", 158, 3210},
{"encodings.cp1125", 159, 11995},
{"encodings.cp1140", 160, 3211},
{"encodings.cp1250", 161, 3232},
{"encodings.cp1251", 162, 3229},
{"encodings.cp1252", 163, 3232},
{"encodings.cp1253", 164, 3245},
{"encodings.cp1254", 165, 3234},
{"encodings.cp1255", 166, 3253},
{"encodings.cp1256", 167, 3231},
{"encodings.cp1257", 168, 3239},
{"encodings.cp1258", 169, 3237},
{"encodings.cp273", 170, 3209},
{"encodings.cp424", 171, 3247},
{"encodings.cp437", 172, 11754},
{"encodings.cp500", 173, 3208},
{"encodings.cp720", 174, 3262},
{"encodings.cp737", 175, 11982},
{"encodings.cp775", 176, 11768},
{"encodings.cp850", 177, 11507},
{"encodings.cp852", 178, 11776},
{"encodings.cp855", 179, 11957},
{"encodings.cp856", 180, 3279},
{"encodings.cp857", 181, 11280},
{"encodings.cp858", 182, 11508},
{"encodings.cp860", 183, 11743},
{"encodings.cp861", 184, 11754},
{"encodings.cp862", 185, 11889},
{"encodings.cp863", 186, 11754},
{"encodings.cp864", 187, 11668},
{"encodings.cp865", 188, 11754},
{"encodings.cp866", 189, 11989},
{"encodings.cp869", 190, 11584},
{"encodings.cp874", 191, 3335},
{"encodings.cp875", 192, 3205},
{"encodings.cp932", 193, 2082},
{"encodings.cp949", 194, 2082},
{"encodings.cp950", 195, 2082},
{"encodings.euc_jis_2004", 196, 2096},
{"encodings.euc_jisx0213", 197, 2096},
{"encodings.euc_jp", 198, 2084},
{"encodings.euc_kr", 199, 2084},
{"encodings.gb18030", 200, 2086},
{"encodings.gb2312", 201, 2084},
{"encodings.gbk", 202, 2078},
{"encodings.hp_roman8", 204, 3220},
{"encodings.hz", 205, 2076},
{"encodings.iso2022_jp", 207, 2097},
{"encodings.iso2022_jp_1", 208, 2101},
{"encodings.iso2022_jp_2", 209, 2101},
{"encodings.iso2022_jp_2004", 210, 2108},
{"encodings.iso2022_jp_3", 211, 2101},
{"encodings.iso2022_jp_ext", 212, 2106},
{"encodings.iso2022_kr", 213, 2097},
{"encodings.iso8859_1", 214, 3216},
{"encodings.iso8859_10", 215, 3219},
{"encodings.iso8859_11", 216, 3313},
{"encodings.iso8859_13", 217, 3222},
{"encodings.iso8859_14", 218, 3240},
{"encodings.iso8859_15", 219, 3219},
{"encodings.iso8859_16", 220, 3221},
{"encodings.iso8859_2", 221, 3216},
{"encodings.iso8859_3", 222, 3223},
{"encodings.iso8859_4", 223, 3216},
{"encodings.iso8859_5", 224, 3217},
{"encodings.iso8859_6", 225, 3261},
{"encodings.iso8859_7", 226, 3224},
{"encodings.iso8859_8", 227, 3255},
{"encodings.iso8859_9", 228, 3216},
{"encodings.johab", 229, 2082},
{"encodings.koi8_r", 230, 3266},
{"encodings.koi8_t", 231, 3246},
{"encodings.koi8_u", 232, 3258},
{"encodings.kz1048", 233, 3229},
{"encodings.latin_1", 234, 2611},
{"encodings.mac_arabic", 235, 11663},
{"encodings.mac_croatian", 236, 3252},
{"encodings.mac_cyrillic", 237, 3242},
{"encodings.mac_farsi", 238, 3192},
{"encodings.mac_greek", 239, 3232},
{"encodings.mac_iceland", 240, 3247},
{"encodings.mac_latin2", 241, 3240},
{"encodings.mac_roman", 242, 3249},
{"encodings.mac_romanian", 243, 3253},
{"encodings.mac_turkish", 244, 3248},
{"encodings.mbcs", 245, 2019},
{"encodings.oem", 246, 2015},
{"encodings.palmos", 247, 3231},
{"encodings.ptcp154", 248, 3222},
{"encodings.quopri_codec", 250, 3286},
{"encodings.raw_unicode_escape", 251, 2666},
{"encodings.shift_jis", 253, 2090},
{"encodings.shift_jis_2004", 254, 2101},
{"encodings.shift_jisx0213", 255, 2101},
{"encodings.tis_620", 256, 3308},
{"encodings.undefined", 257, 2414},
{"encodings.unicode_escape", 258, 2650},
{"encodings.utf_16", 259, 7913},
{"encodings.utf_16_be", 260, 2182},
{"encodings.utf_16_le", 261, 2182},
{"encodings.utf_32", 262, 7913},
{"encodings.utf_32_be", 263, 2182},
{"encodings.utf_32_le", 264, 2182},
{"encodings.utf_7", 265, 2166},
{"encodings.utf_8", 266, 2166},
{"encodings.utf_8_sig", 267, 6883},
{"encodings.uu_codec", 268, 4657},
{"encodings.zlib_codec", 269, 4393},
{"enum", 270, 80367},
{"functools", 276, 41855},
{"genericpath", 277, 6482},
{"importlib", 295, -4141},
{"importlib.machinery", 298, 1911},
{"inspect", 318, 116179},
{"io", 319, 4391},
{"keyword", 325, 1104},
{"linecache", 326, 9357},
{"locale", 327, 61671},
{"ntpath", 353, 27374},
{"opcode", 356, 4331},
{"operator", 357, 16657},
{"os", 358, 35560},
{"quopri", 379, 8828},
{"re", 381, -11731},
{"re._casefix", 382, 1772},
{"re._compiler", 383, 29265},
{"re._constants", 384, 5223},
{"re._parser", 385, 45189},
{"reprlib", 386, 11508},
{"stat", 401, 4875},
{"token", 415, 3822},
{"tokenize", 416, 23029},
{"types", 424, 13851},
{"weakref", 433, 24696},
    {NULL, 0, 0}
};


Py_ssize_t getFrozenModuleCount(void) {
    return (Py_ssize_t)(sizeof(_frozen_modules) / sizeof(_frozen_modules[0])) - 1;
}


void copyFrozenModulesTo(struct _frozen *destination) {
    NUITKA_PRINT_TIMING("copyFrozenModulesTo(): Calling _loadBytesCodesBlob.");
    _loadBytesCodesBlob(NULL);

    NUITKA_PRINT_TIMING("copyFrozenModulesTo(): Updating frozen module table sizes.");

    struct frozen_desc *current = _frozen_modules;

    for (;;) {
        destination->name = (char *)current->name;
        destination->code = bytecode_data[current->index];
        destination->size = current->size;
#if PYTHON_VERSION >= 0x3b0
        destination->is_package = current->size < 0;
        destination->size = Py_ABS(destination->size);
#if PYTHON_VERSION < 0x3d0
        destination->get_code = NULL;
#endif
#endif
        if (destination->name == NULL) break;

        current += 1;
        destination += 1;
    };
}


// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: the shape of the constructors follows JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// QueryRequest13540a0, QueryRequest1356220, QueryRequest1357780, a_source, a_input, a_callback: GUESS(low) STANDIN; each constructor stores a table of its own
// Input13540a0, Input1356220, unk00, unk08, unk10, unk18, OptionalFlag13540a0, flag, hasFlag: GUESS(low) STANDIN; the input of a request, as far as the constructors read it
// MakeQueryPath13540a0, MakeQueryPath1356220, a_start, path, Function128eed0, a_text: GUESS(low); the merged Obj128eed0 knows 0x128eed0 only with a type of its own
// g_path1af3d78, g_path1af4490, g_path1af4988, g_name1aed590, g_string1836cb8, g_string1836cb0: GUESS(low); texts of the image, declared only
// UrlPath13e5980, AddPart, AddParameter, g_name1af40f8, PrepareRequest13d4000, SetSource13d48b0, SetHeader13d40c0, Holder1305930, kMethod10, kPriority0, WebRequest, RequestCallback, Reply1353b50, Reply1356040, Reply1357580: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "UrlPath13e5980.h"

extern const char g_path1af3d78[];    // external: 0x1af3d78
extern const char g_path1af4490[];    // external: 0x1af4490
extern const char g_path1af4988[];    // external: 0x1af4988
extern const char g_name1aed590[];    // external: 0x1aed590, the name of a parameter
extern const char g_string1836cb8[];  // external: 0x1836cb8, the value of a set flag
extern const char g_string1836cb0[];  // external: 0x1836cb0, the value of a cleared flag

// Returns whether a_text is null or empty.
bool Function128eed0(const char* a_text);  // callee at 0x128eed0

// A flag that may be missing.
struct OptionalFlag13540a0
{
    bool flag;     // 00
    bool hasFlag;  // 01
};
static_assert(sizeof(OptionalFlag13540a0) == 0x02, "OptionalFlag13540a0 size");

// What the requests with a flag send.
struct Input13540a0
{
    const char*         unk00;  // 00; the last part of the path
    OptionalFlag13540a0 unk08;  // 08; a parameter of the query
    const char*         unk10;  // 10; a parameter of the query
    bool                unk18;  // 18; whether to set the header of SetHeader13d40c0
};
static_assert(offsetof(Input13540a0, unk10) == 0x10, "Input13540a0::unk10 offset");
static_assert(offsetof(Input13540a0, unk18) == 0x18, "Input13540a0::unk18 offset");

// What the request without a flag sends.
struct Input1356220
{
    const char* unk00;  // 00; the last part of the path
    const char* unk08;  // 08; a parameter of the query
    bool        unk10;  // 10; whether to set the header of SetHeader13d40c0
};
static_assert(offsetof(Input1356220, unk10) == 0x10, "Input1356220::unk10 offset");

// Returns the path of a request with a flag: the parameters that are missing or empty are left out.
inline UrlPath13e5980 MakeQueryPath13540a0(const char* a_start, const Input13540a0& a_input)
{
    UrlPath13e5980 path(a_start);
    path.AddPart(a_input.unk00);
    if (a_input.unk08.hasFlag) {
        path.AddParameter(g_name1af40f8, a_input.unk08.flag ? g_string1836cb8 : g_string1836cb0);
    }
    if (!Function128eed0(a_input.unk10)) {
        path.AddParameter(g_name1aed590, a_input.unk10);
    }
    return path;
}

// Returns the path of a request without a flag: an empty parameter is left out.
inline UrlPath13e5980 MakeQueryPath1356220(const char* a_start, const Input1356220& a_input)
{
    UrlPath13e5980 path(a_start);
    path.AddPart(a_input.unk00);
    if (!Function128eed0(a_input.unk08)) {
        path.AddParameter(g_name1aed590, a_input.unk08);
    }
    return path;
}

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1353b50>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1353b50>&&, bool, bool);  // callee at 0x1353b50

// A web request that carries everything in its path.
class QueryRequest13540a0 : public WebRequest<Reply1353b50>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest13540a0(std::shared_ptr<Holder1305930> a_source, const Input13540a0& a_input,
        RequestCallback<Reply1353b50>&& a_callback);  // compared: 0x13540a0
    ~QueryRequest13540a0() override;
};
static_assert(sizeof(QueryRequest13540a0) == 0x23040, "QueryRequest13540a0 size");

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1356040>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1356040>&&, bool, bool);  // callee at 0x1356040

// A web request that carries everything in its path.
class QueryRequest1356220 : public WebRequest<Reply1356040>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1356220(std::shared_ptr<Holder1305930> a_source, const Input1356220& a_input,
        RequestCallback<Reply1356040>&& a_callback);  // compared: 0x1356220
    ~QueryRequest1356220() override;
};
static_assert(sizeof(QueryRequest1356220) == 0x23040, "QueryRequest1356220 size");

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1357580>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1357580>&&, bool, bool);  // callee at 0x1357580

// A web request that carries everything in its path.
class QueryRequest1357780 : public WebRequest<Reply1357580>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1357780(std::shared_ptr<Holder1305930> a_source, const Input13540a0& a_input,
        RequestCallback<Reply1357580>&& a_callback);  // compared: 0x1357780
    ~QueryRequest1357780() override;
};
static_assert(sizeof(QueryRequest1357780) == 0x23040, "QueryRequest1357780 size");

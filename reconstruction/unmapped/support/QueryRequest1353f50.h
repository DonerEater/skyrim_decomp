// Source exposure: mixed (the pinned image listing; the headers QueryRequest1424430.h, UrlPath1353f50.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors, the input and the path helper follow QueryRequest13540a0 in unmapped/support/QueryRequest13540a0.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors and MakeQueryPath1353f50, from QueryRequest13540a0 and MakeQueryPath13540a0 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// QueryRequest1353f50, QueryRequest1357630, a_input, a_callback: GUESS(low) STANDIN; each constructor stores a table of its own
// Input1353f50, unk00, unk08, unk10, OptionalFlag1353f50, flag, hasFlag: GUESS(low) STANDIN; the input of a request, as far as the constructors read it
// QueryPath1353f50, AddPart, a_part: GUESS(low) STANDIN; a view of the same object as QueryUrl1424430
// UrlText_13e5980: GUESS(low); a merged view, named in a comment only
// MakeQueryPath1353f50, a_start, path, Function128eed0, a_text: GUESS(low); the merged Obj128eed0 knows 0x128eed0 only with a type of its own
// g_path1af3d78, g_path1af4988, g_name1aed590, g_string1836cb8, g_string1836cb0: GUESS(low); texts of the image, declared only
// QueryUrl1424430, text, Get, AddParameter, UrlPath1353f50, g_name1af40f8, PrepareRequest13d4000, kMethod10, kPriority0, WebRequest, RequestCallback, Reply1353b50, Reply1357580: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "QueryRequest1424430.h"
#include "UrlPath1353f50.h"

extern const char g_path1af3d78[];    // external: 0x1af3d78
extern const char g_path1af4988[];    // external: 0x1af4988
extern const char g_name1aed590[];    // external: 0x1aed590, the name of a parameter
extern const char g_string1836cb8[];  // external: 0x1836cb8, the value of a set flag
extern const char g_string1836cb0[];  // external: 0x1836cb0, the value of a cleared flag

// Presumably returns whether a_text is null or empty.
bool Function128eed0(const char* a_text);  // callee at 0x128eed0

// A flag that may be missing.
struct OptionalFlag1353f50
{
    bool flag;     // 00
    bool hasFlag;  // 01
};
static_assert(sizeof(OptionalFlag1353f50) == 0x02, "OptionalFlag1353f50 size");

// What the requests send.
struct Input1353f50
{
    const char*         unk00;  // 00; the last part of the path
    OptionalFlag1353f50 unk08;  // 08; a parameter of the query
    const char*         unk10;  // 10; a parameter of the query
};
static_assert(offsetof(Input1353f50, unk08) == 0x08, "Input1353f50::unk08 offset");
static_assert(offsetof(Input1353f50, unk10) == 0x10, "Input1353f50::unk10 offset");

// The path of these requests: QueryUrl1424430 with the function that adds a part. UrlPath1353f50 declares that function too, but its
// text keeps the heap block in a class of its own, not in a vector. The merged UrlText_13e5980 is another view of the object,
// without AddParameter.
// guess: that this is a class of its own.
class QueryPath1353f50 : public QueryUrl1424430
{
public:
    // Presumably starts as a copy of a_text.
    explicit QueryPath1353f50(const char* a_text);  // callee at 0x13e5980

    // Presumably adds a_part, with a slash in front when one is missing.
    void AddPart(const char* a_part);  // callee at 0x13e5f70
};
static_assert(sizeof(QueryPath1353f50) == 0xFC8, "QueryPath1353f50 size");

// Returns the path of a request. A missing flag and a text that Function128eed0 reports are left out.
inline QueryPath1353f50 MakeQueryPath1353f50(const char* a_start, const Input1353f50& a_input)
{
    QueryPath1353f50 path(a_start);
    path.AddPart(a_input.unk00);
    if (a_input.unk08.hasFlag) {
        path.AddParameter(g_name1af40f8, a_input.unk08.flag ? g_string1836cb8 : g_string1836cb0);
    }
    if (!Function128eed0(a_input.unk10)) {
        path.AddParameter(g_name1aed590, a_input.unk10);
    }
    return path;
}

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1353b50>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1353b50>&&, bool, bool);  // callee at 0x1353b50

// A web request that carries everything in its path and belongs to no session.
class QueryRequest1353f50 : public WebRequest<Reply1353b50>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1353f50(const Input1353f50& a_input, RequestCallback<Reply1353b50>&& a_callback);  // compared: 0x1353f50
    ~QueryRequest1353f50() override;
};
static_assert(sizeof(QueryRequest1353f50) == 0x23040, "QueryRequest1353f50 size");

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply1357580>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply1357580>&&, bool, bool);  // callee at 0x1357580

// A web request that carries everything in its path and belongs to no session.
class QueryRequest1357630 : public WebRequest<Reply1357580>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1357630(const Input1353f50& a_input, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x1357630
    ~QueryRequest1357630() override;
};
static_assert(sizeof(QueryRequest1357630) == 0x23040, "QueryRequest1357630 size");

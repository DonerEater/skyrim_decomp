// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: the constructors, the inputs and the path helpers follow QueryRequest1353f50 in unmapped/support/QueryRequest1353f50.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0) and Request135b3f0 in unmapped/support/Request135b3f0.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: both constructors and MakeQueryPath13560f0 follow QueryRequest1353f50 and MakeQueryPath1353f50 of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); MakeQueryPath135b2b0 follows MakePath135b3f0 of pull request 4634 at 25741b858b (same contributor, CC0-1.0); TextOf13560f0 follows Get of the merged InlineText in unmapped/support/ServiceRequest.h (CC0-1.0)
// QueryRequest13560f0, QueryRequest135b2b0, a_input, a_callback: GUESS(low) STANDIN; each constructor stores a table of its own
// Input13560f0, Input135b2b0, unk00, unk08, OptionalFlag13560f0, flag, hasFlag: GUESS(low) STANDIN; the input of a request, as far as the constructors read it
// TextOf13560f0, Room, a_text, a_url: GUESS(low); the merged text class has no function that returns its characters
// AddParameter13e5fe0, a_name, a_value, Function128eed0: GUESS(low); the merged Obj13e5fe0 and Obj128eed0 know 0x13e5fe0 and 0x128eed0 only with types of their own
// PrepareRequest13d4000, a_request: GUESS(low); the merged Obj13d4000 knows 0x13d4000 only on an owner of its own
// kMethod10, kPriority0: GUESS(low); what the numbers stand for is unknown
// g_path1af4490, g_path1af52f0, g_part1af5308, g_name1af40f8, g_text1aed590, g_string1836cb8, g_string1836cb0: GUESS(low); texts of the image, declared only
// UrlText_13e5980, Append13e5f70, text, EmptyText139e8f0, block, room, WebRequest, WebRequestBase, RequestCallback, Reply1356040, Reply135b200: from unmapped/support/UrlText_13e5980.h, unmapped/support/EmptyText139e8f0.h and bssystem/WebRequest_1353b50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "EmptyText139e8f0.h"
#include "UrlText_13e5980.h"

extern const char g_path1af4490[];    // external: 0x1af4490, the start of a path
extern const char g_path1af52f0[];    // external: 0x1af52f0, the start of a path
extern const char g_part1af5308[];    // external: 0x1af5308, the end of a path
extern const char g_name1af40f8[];    // external: 0x1af40f8, the name of a parameter
extern const char g_text1aed590[];    // external: 0x1aed590, the name of a parameter
extern const char g_string1836cb8[];  // external: 0x1836cb8, the value of a set flag
extern const char g_string1836cb0[];  // external: 0x1836cb0, the value of a cleared flag

// Returns the characters of a_text: from the heap block when there is one, from inside the object otherwise.
template <std::size_t Room>
inline const char* TextOf13560f0(const EmptyText139e8f0<Room>& a_text)
{
    return a_text.block.capacity() > 0 ? a_text.block.data() : a_text.room;
}

// Returns the characters of an address.
inline const char* TextOf13560f0(const UrlText_13e5980& a_url)
{
    return TextOf13560f0(a_url.text);
}

// Presumably adds one named value to the query of a_url; it does nothing when a_value is null.
void AddParameter13e5fe0(UrlText_13e5980* a_url, const char* a_name, const char* a_value);  // callee at 0x13e5fe0

// Presumably returns whether a_text is null or empty.
bool Function128eed0(const char* a_text);  // callee at 0x128eed0

// guess: sets the headers that every request of this kind has.
void PrepareRequest13d4000(WebRequestBase* a_request);  // callee at 0x13d4000

// The method and the priority that the requests pass on.
constexpr std::uint32_t kMethod10 = 10;
constexpr std::uint32_t kPriority0 = 0;

// What the first request sends.
struct Input13560f0
{
    const char* unk00;  // 00; the last part of the path
    const char* unk08;  // 08; a parameter of the query
};
static_assert(offsetof(Input13560f0, unk08) == 0x08, "Input13560f0::unk08 offset");

// A flag that may be missing.
struct OptionalFlag13560f0
{
    bool flag;     // 00
    bool hasFlag;  // 01
};
static_assert(sizeof(OptionalFlag13560f0) == 0x02, "OptionalFlag13560f0 size");

// What the second request sends.
struct Input135b2b0
{
    const char*         unk00;  // 00; the middle part of the path
    OptionalFlag13560f0 unk08;  // 08; a parameter of the query
};
static_assert(offsetof(Input135b2b0, unk08) == 0x08, "Input135b2b0::unk08 offset");

// A web request that carries everything in its path and belongs to no session.
class QueryRequest13560f0 : public WebRequest<Reply1356040>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest13560f0(const Input13560f0& a_input, RequestCallback<Reply1356040>&& a_callback);  // compared: 0x13560f0
    ~QueryRequest13560f0() override;
};
static_assert(sizeof(QueryRequest13560f0) == 0x23040, "QueryRequest13560f0 size");

// A web request that carries everything in its path and belongs to no session.
class QueryRequest135b2b0 : public WebRequest<Reply135b200>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest135b2b0(const Input135b2b0& a_input, RequestCallback<Reply135b200>&& a_callback);  // compared: 0x135b2b0
    ~QueryRequest135b2b0() override;
};
static_assert(sizeof(QueryRequest135b2b0) == 0x23040, "QueryRequest135b2b0 size");

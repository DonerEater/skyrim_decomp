// Source exposure: mixed (the pinned image listing; the headers UrlPath1353f50.h, WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: the text class, the path helper and the shape of the constructor follow unmapped/support/QueryRequest14242a0.h and .cpp of pull request 4687 at bab1302e4c (same contributor, CC0-1.0); the constructor of the text follows the merged unmapped/buffers/InlineText130c6e0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: InlineText1424430, MakePath1424430 and QueryRequest1424430 follow InlineText14242a0, MakePath14242a0 and QueryRequest14242a0 of pull request 4687 at bab1302e4c (same contributor, CC0-1.0); the text's constructor follows InlineText130c6e0 (CC0-1.0)
// QueryRequest1424430, a_first, a_third, a_second, a_callback: GUESS(low) STANDIN; the original class name is not known
// QueryUrl1424430, text, unkFC0, unkFC1, AddParameter, a_name, a_value, a_text, a_separator: GUESS(low) STANDIN; see the note at the class
// InlineText1424430, SetFormatted, a_format, Get, Room, heap, length, inlineText: GUESS(low) STANDIN; the merged Obj139deb0 knows 0x139deb0 only on an owner without members
// Parameter1424430, MakePath1424430, path, kSeparator1424430, kMethod1: GUESS(low); what the method stands for is unknown
// TextOf1317430, TextOf128f360, a_number: GUESS(low); what the numbers stand for is not established
// FinishHeaders13d4070, a_request: GUESS(low); the merged Leaf13d4070 knows it only on an owner of its own
// g_path1b13720, g_name1a398c0, g_name1b13a58, g_name1b08608: GUESS(low); texts of the image, declared only
// HookAllocator12655f0, PrepareRequest13d4000, kPriority0, WebRequest, WebRequestBase, RequestCallback, Reply14241f0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bssystem/WebRequest_1353b50.h"
#include "../../std/HookAllocator12655f0.h"
#include "UrlPath1353f50.h"

extern const char g_path1b13720[];  // external: 0x1b13720, the path of the request
extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of the first parameter
extern const char g_name1b13a58[];  // external: 0x1b13a58, the name of the second parameter
extern const char g_name1b08608[];  // external: 0x1b08608, the name of the third parameter

// These presumably return the text that stands for a number.
const char* TextOf1317430(std::uint32_t a_number);  // callee at 0x1317430
const char* TextOf128f360(std::uint32_t a_number);  // callee at 0x128f360

// Text with room for Room characters in place; longer text lives in the heap block. The merged InlineText in ServiceRequest.h has
// the same layout on a heap block class of its own, and the merged InlineText130c6e0 has the same members, but its functions
// that return the text cannot be called on a constant text.
template <std::size_t Room>
struct InlineText1424430
{
    // Starts empty.
    InlineText1424430() :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    // Replaces the text with formatted text and returns this object.
    InlineText1424430& SetFormatted(const char* a_format, ...);  // callee at 0x139deb0 (Room 0x20), declared only

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;  // 00
    std::size_t length;                                  // 18
    char inlineText[Room];                               // 20
};
static_assert(sizeof(InlineText1424430<0x40>) == 0x60, "InlineText1424430<0x40> size");

// The address of a request, to which named values can be added, and two bytes that belong to it.
// Presumably the class that UrlPath1353f50.h and the merged UrlText_13e5980.h also declare: UrlPath1353f50 keeps its text in a
// heap block class of its own, and UrlText_13e5980 has neither AddParameter nor the constructor with a separator.
class QueryUrl1424430
{
public:
    // Both presumably start as a copy of a_text; a_separator is presumably kept in unkFC1.
    explicit QueryUrl1424430(const char* a_text);           // callee at 0x13e5980
    QueryUrl1424430(const char* a_text, char a_separator);  // callee at 0x13e59d0

    // Presumably adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // callee at 0x13e5fe0

    InlineText1424430<0xFA0> text;    // 000
    std::uint8_t             unkFC0;  // FC0
    std::uint8_t             unkFC1;  // FC1
};
static_assert(offsetof(QueryUrl1424430, unkFC0) == 0xFC0, "QueryUrl1424430::unkFC0 offset");
static_assert(offsetof(QueryUrl1424430, unkFC1) == 0xFC1, "QueryUrl1424430::unkFC1 offset");
static_assert(sizeof(QueryUrl1424430) == 0xFC8, "QueryUrl1424430 size");

// What stands between two parameters of the query.
constexpr char kSeparator1424430 = '&';

// A text that the caller passes in. Only the start of the text is established; the room in place is a guess.
using Parameter1424430 = InlineText1424430<0x20>;

// Returns the path with its three parameters.
inline QueryUrl1424430 MakePath1424430(std::uint32_t a_first, const Parameter1424430& a_second, std::uint32_t a_third)
{
    QueryUrl1424430 path(g_path1b13720, kSeparator1424430);
    path.AddParameter(g_name1a398c0, TextOf128f360(a_first));
    path.AddParameter(g_name1b13a58, a_second.Get());
    path.AddParameter(g_name1b08608, TextOf1317430(a_third));
    return path;
}

// Does nothing in this build.
void FinishHeaders13d4070(WebRequestBase* a_request);  // callee at 0x13d4070

// The method that the request passes on.
constexpr std::uint32_t kMethod1 = 1;

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply14241f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply14241f0>&&, bool, bool);  // callee at 0x14241f0

// A web request that carries everything in its path. Its function table is at 0x1b139d0. The merged Obj1424790 and
// Obj1424790_1424bb0 are views of the same class for other functions, without this constructor and on bases of their own.
class QueryRequest1424430 : public WebRequest<Reply14241f0>
{
public:
    // Builds the path from the two numbers and a_second and sets the headers.
    QueryRequest1424430(std::uint32_t a_first, std::uint32_t a_third, const Parameter1424430& a_second,
        RequestCallback<Reply14241f0>&& a_callback);  // compared: 0x1424430
    ~QueryRequest1424430() override;
};
static_assert(sizeof(QueryRequest1424430) == 0x23040, "QueryRequest1424430 size");

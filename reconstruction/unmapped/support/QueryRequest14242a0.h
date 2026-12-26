// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: UrlPath14242a0 follows UrlPath13e5980 in unmapped/support/UrlPath13e5980.h, and the shape of the constructor follows QueryRequest13540a0 in unmapped/support/QueryRequest13540a0.h, both of pull request 4634 at 25741b858b (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakePath14242a0 follows MakeQueryPath13540a0 of that pull request (4634 at 25741b858b, same contributor, CC0-1.0)
// QueryRequest14242a0, Source14242a0, Parameter14242a0, a_source, a_second, a_callback: GUESS(low) STANDIN; the original class name is not known
// UrlPath14242a0, text, unkFC0, unkFC1, AddParameter, a_text, a_separator, a_name, a_value: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h and Url_13e6020.h, which declare neither a constructor nor a text that is freed
// MakePath14242a0, a_first, a_third, path, kSeparator14242a0, kMethod1, kPriority0: GUESS(low); what the method and the priority stand for is unknown
// ReadNumber1305310, ReadNumber1305530, TextOf1317430, TextOf128f360, a_number: GUESS(low); what the numbers stand for is not established
// PrepareRequest13d4000, FinishHeaders13d4070, SetSource13d4750, a_request, a_isOptional: GUESS(low); the merged Obj13d4000 and Leaf13d4070 know two of them only on owners of their own
// g_path1b13720, g_name1a398c0, g_name1b13a58, g_name1b08608: GUESS(low); texts of the image, declared only
// InlineText14242a0, Get, Room, heap, length, inlineText: GUESS(low) STANDIN; the text that the path and the second parameter are made of
// WebRequest, WebRequestBase, RequestCallback, Reply14241f0, HookAllocator12655f0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bssystem/WebRequest_1353b50.h"
#include "../../std/HookAllocator12655f0.h"

extern const char g_path1b13720[];  // external: 0x1b13720
extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of the first parameter
extern const char g_name1b13a58[];  // external: 0x1b13a58, the name of the second parameter
extern const char g_name1b08608[];  // external: 0x1b08608, the name of the third parameter

// What the request reads two numbers from. Its members are not known. The merged FreeFunction_1305310.h and
// FreeFunction_1305530.h each have a view of it of their own.
class Source14242a0;

std::uint32_t ReadNumber1305310(Source14242a0* a_source);  // callee at 0x1305310, reads a number under a lock
std::uint32_t ReadNumber1305530(Source14242a0* a_source);  // callee at 0x1305530, reads a number under a lock

// These presumably return the text that stands for a number.
const char* TextOf1317430(std::uint32_t a_number);  // callee at 0x1317430
const char* TextOf128f360(std::uint32_t a_number);  // callee at 0x128f360

// Text with room for Room characters in place; longer text lives in the heap block. The merged InlineText in ServiceRequest.h has
// the same layout on a heap block class of its own, and the merged InlineText130c6e0 has the same members, but its functions
// that return the text cannot be called on a constant text.
template <std::size_t Room>
struct InlineText14242a0
{
    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;  // 00
    std::size_t length;                                  // 18
    char inlineText[Room];                               // 20
};

// The path of a request, put together from parts, and two bytes that belong to it.
class UrlPath14242a0
{
public:
    // Presumably starts as a copy of a_text. a_separator is kept in unkFC1.
    UrlPath14242a0(const char* a_text, char a_separator);  // callee at 0x13e59d0

    // Presumably adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // callee at 0x13e5fe0

    InlineText14242a0<0xFA0> text;    // 000
    std::uint8_t             unkFC0;  // FC0
    std::uint8_t             unkFC1;  // FC1
};
static_assert(offsetof(UrlPath14242a0, unkFC0) == 0xFC0, "UrlPath14242a0::unkFC0 offset");
static_assert(offsetof(UrlPath14242a0, unkFC1) == 0xFC1, "UrlPath14242a0::unkFC1 offset");
static_assert(sizeof(UrlPath14242a0) == 0xFC8, "UrlPath14242a0 size");

// What stands between two parameters of the query.
constexpr char kSeparator14242a0 = '&';

// A text that the caller passes in. Only the start of the text is established; the room in place is a guess.
using Parameter14242a0 = InlineText14242a0<0x20>;

// Returns the path with its three parameters.
inline UrlPath14242a0 MakePath14242a0(std::uint32_t a_first, const Parameter14242a0& a_second, std::uint32_t a_third)
{
    UrlPath14242a0 path(g_path1b13720, kSeparator14242a0);
    path.AddParameter(g_name1a398c0, TextOf128f360(a_first));
    path.AddParameter(g_name1b13a58, a_second.Get());
    path.AddParameter(g_name1b08608, TextOf1317430(a_third));
    return path;
}

// guess: sets the headers that every request of this kind has.
void PrepareRequest13d4000(WebRequestBase* a_request);  // callee at 0x13d4000

// Does nothing in this build.
void FinishHeaders13d4070(WebRequestBase* a_request);  // callee at 0x13d4070

// guess: tells the request which session it belongs to; without one it fails, unless a_isOptional is set.
void SetSource13d4750(WebRequestBase* a_request, Source14242a0* a_source, bool a_isOptional);  // callee at 0x13d4750

// The method and the priority that the request passes on.
constexpr std::uint32_t kMethod1 = 1;
constexpr std::uint32_t kPriority0 = 0;

// Compiled in bssystem/WebRequest_1353b50.cpp.
extern template WebRequest<Reply14241f0>::WebRequest(std::uint32_t, void*, std::uint32_t, RequestCallback<Reply14241f0>&&, bool, bool);  // callee at 0x14241f0

// A web request that carries everything in its path. Its function table is at 0x1b139d0. The merged Obj1424790 and
// Obj1424790_1424bb0 are views of the same class for other functions, without this constructor and on bases of their own.
class QueryRequest14242a0 : public WebRequest<Reply14241f0>
{
public:
    // Builds the path from the source and a_second and sets the headers.
    QueryRequest14242a0(Source14242a0* a_source, const Parameter14242a0& a_second,
        RequestCallback<Reply14241f0>&& a_callback);  // compared: 0x14242a0
    ~QueryRequest14242a0() override;
};
static_assert(sizeof(QueryRequest14242a0) == 0x23040, "QueryRequest14242a0 size");

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::Url::AppendQuery: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::String, data, unk08, inlineMarker, length, inlineBuf, CStr, Size, BeginQueryParam, AppendEncoded: GUESS(low)
// Append, Get, MakeUrl, a_first, a_second, a_third, a_fourth, heap, inlineText, hasQuery, querySeparator, a_text: GUESS(low); that the constructor at 0x13e5980 and the functions at 0x13e5f70 and 0x13e5fe0 belong to this class is a guess from the members they use
// HookAllocator1281c90: declared and labelled in FixedVector1281c90.h
// Adapted bodies: Url::Get, from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector1281c90.h"

namespace bnet {

struct String
{
    const char* CStr() const
    {
        return (inlineMarker != data) ? data : inlineBuf;
    }

    std::size_t Size() const
    {
        return length;
    }

    const char*   data;
    std::uint64_t unk08;
    const char*   inlineMarker;
    std::size_t   length;
    char          inlineBuf[1];
};
static_assert(offsetof(String, data) == 0x0, "data sits at 0x0");
static_assert(offsetof(String, inlineMarker) == 0x10, "inlineMarker sits at 0x10");
static_assert(offsetof(String, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(String, inlineBuf) == 0x20, "inlineBuf sits at 0x20");

// The path of a request with its query, put together from parts.
class Url
{
public:
    explicit Url(const char* a_text);  // callee at 0x13e5980, declared only

    // Appends a part of the path, with a separator in front when there is none. Does nothing once the query has begun.
    void Append(const char* a_text);  // callee at 0x13e5f70, declared only

    // Appends a query key and, if accepted, appends its encoded string value.
    void AppendQuery(const String& key, const String& value);  // compared: 0x13e6020
    void AppendQuery(const char* key, const String& value);    // callee at 0x13e6020 too: the callers pass the key as plain text
    void AppendQuery(const char* key, const char* value);      // callee at 0x13e5fe0, declared only

    bool BeginQueryParam(const String& key);
    bool AppendEncoded(const char* text, std::size_t length);

    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, HookAllocator1281c90<char>> heap;  // 000
    std::size_t length;                                  // 018
    char        inlineText[0xFA0];                       // 020
    bool        hasQuery;                                // FC0
    char        querySeparator;                          // FC1
};
static_assert(offsetof(Url, length) == 0x18, "Url::length offset");
static_assert(offsetof(Url, inlineText) == 0x20, "Url::inlineText offset");
static_assert(offsetof(Url, hasQuery) == 0xFC0, "Url::hasQuery offset");

// Joins a path from its parts.
inline Url MakeUrl(const char* a_first, const char* a_second)
{
    Url url(a_first);
    url.Append(a_second);
    return url;
}

inline Url MakeUrl(const char* a_first, const char* a_second, const char* a_third)
{
    Url url(a_first);
    url.Append(a_second);
    url.Append(a_third);
    return url;
}

inline Url MakeUrl(const char* a_first, const char* a_second, const char* a_third, const char* a_fourth)
{
    Url url(a_first);
    url.Append(a_second);
    url.Append(a_third);
    url.Append(a_fourth);
    return url;
}

}  // namespace bnet

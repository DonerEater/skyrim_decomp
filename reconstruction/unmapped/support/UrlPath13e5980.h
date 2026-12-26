// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: the declarations and the path helper are taken from unmapped/support/JsonRequest13633d0.h of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); AddParameter, SetHeader13d40c0 and the constants are declared from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakePath13540a0 follows MakePath13633d0 of that header (pull request 4603 at b1d25081d4, same contributor, CC0-1.0)
// UrlPath13e5980, text, unkFC0, unkFC1, AddPart, a_text, a_part, MakePath13540a0, a_start, a_middle, a_end, path: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h and Url_13e6020.h, which declare neither a constructor nor a text that is freed
// PrepareRequest13d4000, SetSource13d48b0, a_request, a_source, a_isOptional: GUESS(low); the merged Obj13d4000 knows 0x13d4000 only on an owner of its own
// AddParameter, SetHeader13d40c0, a_name, a_value: GUESS(low); the merged Obj13e5fe0 and Function13d40c0 know 0x13e5fe0 and 0x13d40c0 only with types of their own
// kMethod10, kPriority0, g_name1af40f8: GUESS(low); what the numbers stand for is unknown, and the text is declared only
// Holder1305930: GUESS(low); named after its merged method in FreeFunction_1305930.h, only the name is needed here
// WebRequestBase, InlineText: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/WebRequest_1353b50.h"
#include "ServiceRequest.h"

struct Holder1305930;

// The path of a request, put together from parts, and two bytes that belong to it.
class UrlPath13e5980
{
public:
    // Presumably starts as a copy of a_text.
    explicit UrlPath13e5980(const char* a_text);  // callee at 0x13e5980

    // Presumably adds a_part, with a slash in front when one is missing.
    void AddPart(const char* a_part);  // callee at 0x13e5f70

    // Presumably adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // callee at 0x13e5fe0

    InlineText<char, 0xFA0> text;    // 000
    std::uint8_t            unkFC0;  // FC0
    std::uint8_t            unkFC1;  // FC1
};
static_assert(offsetof(UrlPath13e5980, unkFC0) == 0xFC0, "UrlPath13e5980::unkFC0 offset");
static_assert(offsetof(UrlPath13e5980, unkFC1) == 0xFC1, "UrlPath13e5980::unkFC1 offset");
static_assert(sizeof(UrlPath13e5980) == 0xFC8, "UrlPath13e5980 size");

// Returns a path made of three parts.
inline UrlPath13e5980 MakePath13540a0(const char* a_start, const char* a_middle, const char* a_end)
{
    UrlPath13e5980 path(a_start);
    path.AddPart(a_middle);
    path.AddPart(a_end);
    return path;
}

// guess: sets the headers that every request of this kind has.
void PrepareRequest13d4000(WebRequestBase* a_request);  // callee at 0x13d4000

// guess: tells the request which session it belongs to; without one it fails, unless a_isOptional is set.
void SetSource13d48b0(WebRequestBase* a_request, std::shared_ptr<Holder1305930> a_source, bool a_isOptional);  // callee at 0x13d48b0

// guess: sets one more header, with a text that it looks up through a_source.
void SetHeader13d40c0(WebRequestBase* a_request, std::shared_ptr<Holder1305930> a_source);  // callee at 0x13d40c0

extern const char g_name1af40f8[];  // external: 0x1af40f8, the name of a parameter

// The method and the priority that the requests pass on; what the numbers stand for is unknown.
constexpr std::uint32_t kMethod10 = 10;
constexpr std::uint32_t kPriority0 = 0;

// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: written from the pinned image listing; the three JSON steps follow RefreshSessionRequest1413ff0 in unmapped/support/RefreshSessionRequest1413ff0.h.
// SPDX-License-Identifier: CC0-1.0
// JsonRequest13633d0, Input13633d0, Input13635b0, unk00, unk08, a_source, a_input, a_callback: GUESS(low) STANDIN; two constructors store the same table, so they are taken for overloads of one class
// UrlPath13e5980, text, unkFC0, unkFC1, AddPart, a_text, a_part, MakePath13633d0, a_start, a_middle, a_end, path: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h and Url_13e6020.h, which declare neither a constructor nor a text that is freed
// PrepareRequest13d4000, SetSource13d48b0, SetBodyType13d4050, a_request, a_isOptional, a_type, kMethod10, kPriority1: GUESS(low); the merged Obj13d4000 and Obj13d4050 know 0x13d4000 and 0x13d4050 only on owners of their own
// BeginJsonObject, AddJsonText, EndJsonObject, a_body, a_name, a_value: GUESS(low); as in RefreshSessionRequest1413ff0.h, but for WebRequestResult, the type that the merged WebRequest gives the same member
// g_path1af7020, g_path1af7008, g_part1af7038, g_type1af2398, g_name1af2648: GUESS(low); texts of the image, declared only
// Holder1305930: GUESS(low); named after its merged method in FreeFunction_1305930.h, only the name is needed here
// WebRequest, WebRequestBase, WebRequestResult, RequestCallback, Reply1363320, InlineText: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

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

    InlineText<char, 0xFA0> text;    // 000
    std::uint8_t            unkFC0;  // FC0
    std::uint8_t            unkFC1;  // FC1
};
static_assert(offsetof(UrlPath13e5980, unkFC0) == 0xFC0, "UrlPath13e5980::unkFC0 offset");
static_assert(offsetof(UrlPath13e5980, unkFC1) == 0xFC1, "UrlPath13e5980::unkFC1 offset");
static_assert(sizeof(UrlPath13e5980) == 0xFC8, "UrlPath13e5980 size");

// Returns a path made of three parts.
inline UrlPath13e5980 MakePath13633d0(const char* a_start, const char* a_middle, const char* a_end)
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

// guess: sets the header that names the type of the body.
void SetBodyType13d4050(WebRequestBase* a_request, const char* a_type);  // callee at 0x13d4050

// guess: these start a JSON object in the body, add one named text to it and end it.
void BeginJsonObject(WebRequestResult* a_body);                                        // callee at 0x1301070
void AddJsonText(WebRequestResult* a_body, const char* a_name, const char* a_value);  // callee at 0x128ab20
void EndJsonObject(WebRequestResult* a_body);                                          // callee at 0x13010b0

extern const char g_path1af7020[];  // external: 0x1af7020
extern const char g_path1af7008[];  // external: 0x1af7008
extern const char g_part1af7038[];  // external: 0x1af7038
extern const char g_type1af2398[];  // external: 0x1af2398
extern const char g_name1af2648[];  // external: 0x1af2648

// The method and the priority that the requests pass on; what the numbers stand for is unknown.
constexpr std::uint32_t kMethod10 = 10;
constexpr std::uint32_t kPriority1 = 1;

// What the first constructor sends.
struct Input13633d0
{
    const char* unk00;  // 00; the middle part of the path
    const char* unk08;  // 08; the value in the body
};
static_assert(offsetof(Input13633d0, unk08) == 0x08, "Input13633d0::unk08 offset");

// What the second constructor sends.
struct Input13635b0
{
    const char* unk00;  // 00; the middle part of the path
    const char* unk08;  // 08; the value in the body
};
static_assert(offsetof(Input13635b0, unk08) == 0x08, "Input13635b0::unk08 offset");

// A web request with a JSON body that holds one text.
class JsonRequest13633d0 : public WebRequest<Reply1363320>
{
public:
    // The two differ in the first part of the path.
    JsonRequest13633d0(std::shared_ptr<Holder1305930> a_source, const Input13633d0& a_input,
        RequestCallback<Reply1363320>&& a_callback);  // compared: 0x13633d0
    JsonRequest13633d0(std::shared_ptr<Holder1305930> a_source, const Input13635b0& a_input,
        RequestCallback<Reply1363320>&& a_callback);  // compared: 0x13635b0
    ~JsonRequest13633d0() override;
};
static_assert(sizeof(JsonRequest13633d0) == 0x23040, "JsonRequest13633d0 size");

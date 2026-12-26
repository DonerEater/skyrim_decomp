// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Request1373ed0 (bssystem) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after the merged FreeFunction_1487f30 and RefreshSessionRequest1413ff0 in unmapped/support; the base class is that of the merged WebRequest_1353b50.h. Offsets, callees and data are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the calls that fill in the request, from the constructors in bssystem/Request1373ed0.cpp of the pull request, after Function1487f30 and the constructor of RefreshSessionRequest1413ff0
// Request1373ff0, Request1487cb0, Request13bc1a0, Reply13bc1a0, Token1373ff0: GUESS(low) STANDIN; three requests that send a JSON text with one value, named by address
// WebRequest, WebRequestBase, WebRequestResult, RequestCallback, Reply1362720, result: declared and labelled in WebRequest_1353b50.h
// HeapBlock, InlineText, Get: declared and labelled in the included ServiceRequest.h
// BeginJsonObject, AddJsonText, EndJsonObject: GUESS(low); as in the merged RefreshSessionRequest1413ff0.h, where they take the same object as a RequestBody
// HideRequestValue, HideResponseValue: GUESS(low); as in the merged ServiceRequestBase_13d41d0.h, where they are members of another view of the base class
// SetDefaultHeaders13d4000, Function13d4070, SetHeader13d4050, SetHeader13d4890: GUESS(low); the merged units for these addresses have placeholder owners
// kPathPrefix0A, kPathPrefix10, kPathPrefix13, kPriority: GUESS(low); after kPathPrefixId in the merged RefreshSessionRequest1413ff0.h, which has one of the same values; what the priority means is not established
// g_path1afa908, g_path1b21428, g_path20d6100, g_contentType1af2398, g_name1afaa60, g_name1b06fb0, g_name1b04038, g_name1b06fc0, g_name18eece4, g_name1b06fd8, g_name1b03828, g_name1b04068, g_name1b04080: GUESS(low); texts of the image, named by address
// unk00, text, a_request, a_value, a_body, a_name, a_field, a_headerText, a_token, a_sessionToken, a_callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/ServiceRequest.h"
#include "WebRequest_1353b50.h"

extern const char  g_path1afa908[];         // external: 0x1afa908, a path
extern const char  g_path1b21428[];         // external: 0x1b21428, a path
extern const char* g_path20d6100;           // external: 0x20d6100, points to a path
extern const char  g_contentType1af2398[];  // external: 0x1af2398, a content type
extern const char  g_name1afaa60[];         // external: 0x1afaa60, the name of a value
extern const char  g_name1b06fb0[];         // external: 0x1b06fb0, the name of a value
extern const char  g_name1b04038[];         // external: 0x1b04038, the name of a value
extern const char  g_name1b06fc0[];         // external: 0x1b06fc0, the name of a value
extern const char  g_name18eece4[];         // external: 0x18eece4, the name of a value
extern const char  g_name1b06fd8[];         // external: 0x1b06fd8, the name of a value
extern const char  g_name1b03828[];         // external: 0x1b03828, the name of a value
extern const char  g_name1b04068[];         // external: 0x1b04068, the name of a value
extern const char  g_name1b04080[];         // external: 0x1b04080, the name of a value

// guess: the base class looks up, by this number, the text that it puts in front of the path.
constexpr std::uint32_t kPathPrefix0A = 0xA;
constexpr std::uint32_t kPathPrefix10 = 0x10;
constexpr std::uint32_t kPathPrefix13 = 0x13;

// The third argument of the base class, the same for all of them.
constexpr std::uint32_t kPriority = 1;

// guess: each of these sets one or more headers of the request.
void SetDefaultHeaders13d4000(WebRequestBase* a_request);               // callee at 0x13d4000
void Function13d4070(WebRequestBase* a_request);                        // callee at 0x13d4070, does nothing in this build
void SetHeader13d4050(WebRequestBase* a_request, const char* a_value);  // callee at 0x13d4050
void SetHeader13d4890(WebRequestBase* a_request, const char* a_value);  // callee at 0x13d4890

// guess: these keep the value of the field a_field out of logs, one in the request and the other in the answer.
void HideRequestValue(WebRequestBase* a_request, const char* a_field);   // callee at 0x13d4330
void HideResponseValue(WebRequestBase* a_request, const char* a_field);  // callee at 0x13d45f0

// Starts a JSON object in the text.
void BeginJsonObject(WebRequestResult* a_body);  // callee at 0x1301070

// Adds one named text value to the JSON object.
void AddJsonText(WebRequestResult* a_body, const char* a_name, const char* a_value);  // callee at 0x128ab20

// Ends the JSON object.
void EndJsonObject(WebRequestResult* a_body);  // callee at 0x13010b0

struct Reply13bc1a0;  // what the last request asks for; its WebRequest has Prepare at 0x13bc590

// A token and what comes with it. Its text has room for more characters inside the object; how many is not known, so only
// the first is declared.
struct Token1373ff0
{
    std::uint64_t         unk00[2];  // 00
    InlineText<char, 0x1> text;      // 10
};
static_assert(offsetof(Token1373ff0, text) == 0x10, "Token1373ff0::text offset");
static_assert(offsetof(Token1373ff0, text.inlineText) == 0x30, "Token1373ff0::text.inlineText offset");

// Sends the text of a_token as the only value of a JSON object, with a_headerText in a header.
class Request1373ff0 : public WebRequest<Reply1362720>
{
public:
    Request1373ff0(const char* a_headerText, const Token1373ff0& a_token, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1373ff0
    ~Request1373ff0() override;  // 00
};

// Does what Request1373ff0 does, for another path.
class Request1487cb0 : public WebRequest<Reply1362720>
{
public:
    Request1487cb0(const char* a_headerText, const Token1373ff0& a_token, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1487cb0
    ~Request1487cb0() override;  // 00
};

// Sends a_sessionToken as the only value of a JSON object, and presumably keeps it and seven values of the answer out of logs.
class Request13bc1a0 : public WebRequest<Reply13bc1a0>
{
public:
    Request13bc1a0(const char* a_sessionToken, RequestCallback<Reply13bc1a0>&& a_callback);  // compared: 0x13bc1a0
    ~Request13bc1a0() override;  // 00
};

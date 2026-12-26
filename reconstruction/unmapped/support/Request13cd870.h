// Source exposure: mixed (the pinned image listing; the headers WebRequest_1353b50.h, ServiceRequest.h, UrlPath1353f50.h and UrlMaker_1430af0.h, which state their own sources).
// Code origin: the shape of the constructors follows Request1369db0 in unmapped/support/Request1369db0.cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); SetBodyType13d4050 is declared as in unmapped/support/JsonRequest13633d0.h of pull request 4603 at b1d25081d4 and FinishHeaders13d4070 as in unmapped/support/QueryRequest14242a0.h of pull request 4687 at bab1302e4c (both same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request13cd870, Input13cd870, a_source, a_input, a_callback: GUESS(low) STANDIN; two constructors store the same table, so they are taken for overloads of one class
// MakePath143bf70, a_start, GetText, a_path, kMethod5: GUESS(low); what the input holds and what the method stands for is unknown
// HideResponseValue13d45f0, SetBodyType13d4050, FinishHeaders13d4070, a_request, a_field, a_type: GUESS(low); the merged ServiceRequestBase_13d41d0, Obj13d4050 and Leaf13d4070 know them only on owners of their own
// g_field1aed6d4, g_type1af2398, g_path1b0a178, g_path1b0a190: GUESS(low); texts of the image, declared only
// UrlMaker_1430af0, MakeForValue, UrlText_13e5980, Value143bd60, text, block, room: GUESS(low) STANDIN; from unmapped/support/UrlMaker_1430af0.h and the headers it includes, labelled there
// PrepareRequest13d4000, SetSource13d48b0, kPriority0, Holder1305930, WebRequestBase, WebRequest, RequestCallback, Reply13cd7c0: from unmapped/support/UrlPath1353f50.h and bssystem/WebRequest_1353b50.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "UrlMaker_1430af0.h"
#include "UrlPath1353f50.h"

// What the first constructor asks for.
struct Input13cd870;

// Presumably builds a path from a_start and the numbers of a_input. The path is of the class that the merged
// UrlMaker_1430af0 returns, whose MakeForValue does this step for the second constructor.
UrlText_13e5980 MakePath143bf70(const char* a_start, const Input13cd870& a_input);  // callee at 0x143bf70

// Returns the characters of a_path: from the vector when it has room, from inside the object otherwise.
inline const char* GetText(const UrlText_13e5980& a_path)
{
    return a_path.text.block.capacity() > 0 ? a_path.text.block.data() : a_path.text.room;
}

// guess: has the value of one field hidden when the answer is logged.
void HideResponseValue13d45f0(WebRequestBase* a_request, const char* a_field);  // callee at 0x13d45f0

// guess: sets the header that names the type of the body.
void SetBodyType13d4050(WebRequestBase* a_request, const char* a_type);  // callee at 0x13d4050

// Does nothing in this build.
void FinishHeaders13d4070(WebRequestBase* a_request);  // callee at 0x13d4070

extern const char g_field1aed6d4[];  // external: 0x1aed6d4, the name of a field
extern const char g_type1af2398[];   // external: 0x1af2398
extern const char g_path1b0a178[];   // external: 0x1b0a178
extern const char g_path1b0a190[];   // external: 0x1b0a190

// The method that the requests pass on.
constexpr std::uint32_t kMethod5 = 5;

// A web request with everything it asks for in its path. Its function table is at 0x1b0a0f0.
class Request13cd870 : public WebRequest<Reply13cd7c0>
{
public:
    // The two differ in the start of the path and in what is added to it.
    Request13cd870(std::shared_ptr<Holder1305930> a_source, const Input13cd870& a_input, RequestCallback<Reply13cd7c0>&& a_callback);  // compared: 0x13cd870
    Request13cd870(std::shared_ptr<Holder1305930> a_source, const Value143bd60& a_input, RequestCallback<Reply13cd7c0>&& a_callback);  // compared: 0x13cd9f0
    ~Request13cd870() override;
};
static_assert(sizeof(Request13cd870) == 0x23040, "Request13cd870 size");

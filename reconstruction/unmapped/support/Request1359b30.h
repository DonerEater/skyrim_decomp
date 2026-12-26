// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers QueryRequest13560f0.h, UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: both constructors follow Request137f980 in unmapped/support/Request137f980.h and .cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: both constructors, after Request137f980 in unmapped/support/Request137f980.cpp of pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// Request1359b30, Request137f8a0, Input13599a0, Input137f980, a_number, a_input, a_callback: GUESS(low) STANDIN; web requests, named by address
// MakePath135a930, MakePath1380320: GUESS(low); they return a path, what they read from the input is not declared here
// SetHeader13d4160, a_request, a_value: GUESS(low); the merged Obj13d4160 knows 0x13d4160 only on an owner of its own
// kMethod18: GUESS(low); what the number stands for is unknown
// UrlText_13e5980, text, TextOf13560f0, PrepareRequest13d4000, kMethod10, kPriority0, WebRequest, WebRequestBase, RequestCallback, Reply13598f0, Reply137f7f0: from unmapped/support/QueryRequest13560f0.h, unmapped/support/UrlText_13e5980.h and bssystem/WebRequest_1353b50.h, labelled there
#pragma once

#include <cstdint>

#include "QueryRequest13560f0.h"

// What the requests ask for.
struct Input13599a0;
struct Input137f980;

// Presumably these build the path of a request from a_input.
UrlText_13e5980 MakePath135a930(const Input13599a0& a_input);  // callee at 0x135a930
UrlText_13e5980 MakePath1380320(const Input137f980& a_input);  // callee at 0x1380320

// guess: sets one more header, with a text that stands for a_value.
void SetHeader13d4160(WebRequestBase* a_request, std::uint32_t a_value);  // callee at 0x13d4160

// The method that the second request passes on.
constexpr std::uint32_t kMethod18 = 18;

// A web request without a body whose path comes from a function of its own. It passes a number on.
class Request1359b30 : public WebRequest<Reply13598f0>
{
public:
    Request1359b30(std::uint32_t a_number, const Input13599a0& a_input, RequestCallback<Reply13598f0>&& a_callback);  // compared: 0x1359b30
    ~Request1359b30() override;
};
static_assert(sizeof(Request1359b30) == 0x23040, "Request1359b30 size");

// A web request without a body whose path comes from a function of its own.
class Request137f8a0 : public WebRequest<Reply137f7f0>
{
public:
    Request137f8a0(const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback);  // compared: 0x137f8a0
    ~Request137f8a0() override;
};
static_assert(sizeof(Request137f8a0) == 0x23040, "Request137f8a0 size");

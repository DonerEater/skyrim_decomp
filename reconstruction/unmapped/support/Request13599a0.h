// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and ServiceRequest.h, which state their own sources).
// Code origin: follows the constructors of JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request13599a0, Input13599a0, a_source, a_input, a_callback: GUESS(low) STANDIN; a web request, named by address
// MakePath135a930: GUESS(low); it returns a path, what it reads from the input is not declared here
// UrlPath13e5980, text, Get, PrepareRequest13d4000, SetHeader13d40c0, SetSource13d48b0, kMethod10, kPriority0, Holder1305930, WebRequest, RequestCallback, Reply13598f0: from unmapped/support/UrlPath13e5980.h, WebRequest_1353b50.h and ServiceRequest.h, labelled there
#pragma once

#include <memory>

#include "UrlPath13e5980.h"

// What the request asks for.
struct Input13599a0;

// Presumably builds the path of the request from a_input.
UrlPath13e5980 MakePath135a930(const Input13599a0& a_input);  // callee at 0x135a930

// A web request without a body whose path comes from a function of its own.
class Request13599a0 : public WebRequest<Reply13598f0>
{
public:
    Request13599a0(std::shared_ptr<Holder1305930> a_source, const Input13599a0& a_input, RequestCallback<Reply13598f0>&& a_callback);  // compared: 0x13599a0
    ~Request13599a0() override;
};
static_assert(sizeof(Request13599a0) == 0x23040, "Request13599a0 size");

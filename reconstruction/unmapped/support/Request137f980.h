// Source exposure: mixed (the pinned image listing; the headers WebRequest_1353b50.h, ServiceRequest.h and UrlPath1353f50.h, which state their own sources).
// Code origin: the shape of the constructor follows Request1369db0 in unmapped/support/Request1369db0.cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request137f980, Input137f980, a_source, a_input, a_callback: GUESS(low) STANDIN; a web request, named by address
// MakePath1380320: GUESS(low); it returns a path, what it reads from the input is not declared here
// kMethod12: GUESS(low); what the number stands for is unknown
// UrlPath1353f50, text, Get, PrepareRequest13d4000, SetSource13d48b0, kPriority0, Holder1305930, WebRequest, RequestCallback, Reply137f7f0: from unmapped/support/UrlPath1353f50.h, bssystem/WebRequest_1353b50.h and unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "UrlPath1353f50.h"

// What the request asks for.
struct Input137f980;

// Presumably builds the path of the request from a_input.
UrlPath1353f50 MakePath1380320(const Input137f980& a_input);  // callee at 0x1380320

// The method that the request passes on.
constexpr std::uint32_t kMethod12 = 0x12;

// A web request without a body whose path comes from a function of its own.
class Request137f980 : public WebRequest<Reply137f7f0>
{
public:
    Request137f980(std::shared_ptr<Holder1305930> a_source, const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback);  // compared: 0x137f980
    ~Request137f980() override;
};
static_assert(sizeof(Request137f980) == 0x23040, "Request137f980 size");

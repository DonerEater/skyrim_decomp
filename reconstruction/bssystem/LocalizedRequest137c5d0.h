// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// LocalizedRequest137c5d0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply137d6a0: GUESS(low) STANDIN; what the request asks for
// a_callback, a_params, a_session: GUESS(low)
// Params137c5d0, MakeUrl137df80: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply137d6a0;  // its WebRequest has Prepare at 0x137d6a0

// What is asked for; the constructor only passes it on.
struct Params137c5d0;

bnet::Url MakeUrl137df80(const Params137c5d0& a_params);  // callee at 0x137df80

// A request to service 2 with the path made by another function.
class LocalizedRequest137c5d0 : public WebRequest<Reply137d6a0>
{
public:
    LocalizedRequest137c5d0(std::shared_ptr<Session> a_session, const Params137c5d0& a_params, RequestCallback<Reply137d6a0>&& a_callback);  // compared: 0x137c5d0
    ~LocalizedRequest137c5d0() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CheckAccountRequest13be090: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13b8930: GUESS(low) STANDIN; what the request asks for
// g_path1b073e8: GUESS(low); texts of the image, named by address
// a_accountName, a_callback: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13b8930;  // its WebRequest has Prepare at 0x13b8930

extern const char g_path1b073e8[];  // external: 0x1b073e8, a part of a path

// Asks about an account.
class CheckAccountRequest13be090 : public WebRequest<Reply13b8930>
{
public:
    CheckAccountRequest13be090(const char* a_accountName, RequestCallback<Reply13b8930>&& a_callback);  // compared: 0x13be090
    ~CheckAccountRequest13be090() override;  // 00
};

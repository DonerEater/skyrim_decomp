// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// LinkAccountRequest13acdd0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13ad190: GUESS(low) STANDIN; what the request asks for
// g_name1afaa60, g_name1b03b68, g_ptr20d6080: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// token: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "UpdateLinkRequest13beb60.h"
#include "WebRequest_1353b50.h"

struct Reply13ad190;  // its WebRequest has Prepare at 0x13ad190

extern const char g_name1afaa60[];  // external: 0x1afaa60, the name of a value
extern const char g_name1b03b68[];  // external: 0x1b03b68, the name of a value
extern const char* g_ptr20d6080;  // external: 0x20d6080, the address of a path

// Links an outside account.
class LinkAccountRequest13acdd0 : public WebRequest<Reply13ad190>
{
public:
    LinkAccountRequest13acdd0(std::shared_ptr<Session> a_session, const LinkParams13beb60& a_params, RequestCallback<Reply13ad190>&& a_callback);  // compared: 0x13acdd0
    ~LinkAccountRequest13acdd0() override;  // 00
};

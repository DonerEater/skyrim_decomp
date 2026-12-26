// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateLinkRequest13beb60: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13bee80: GUESS(low) STANDIN; what the request asks for
// g_ptr20d6128: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_path, a_session: GUESS(low)
// LinkParams13beb60, MakeUrl1430a90: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13bee80;  // its WebRequest has Prepare at 0x13bee80

extern const char* g_ptr20d6128;  // external: 0x20d6128, the address of a path

// The link; how long the token can be is not known.
struct LinkParams13beb60
{
    std::uint64_t     unk00[2];  // 00
    FixedString<0x40> token;     // 10
};

bnet::Url MakeUrl1430a90(const char* a_path, const LinkParams13beb60& a_params);  // callee at 0x1430a90

// Changes the link to an outside account.
class UpdateLinkRequest13beb60 : public WebRequest<Reply13bee80>
{
public:
    UpdateLinkRequest13beb60(std::shared_ptr<Session> a_session, const LinkParams13beb60& a_params, RequestCallback<Reply13bee80>&& a_callback);  // compared: 0x13beb60
    ~UpdateLinkRequest13beb60() override;  // 00
};

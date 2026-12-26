// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// MinimalContentRequest1357fe0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13583a0: GUESS(low) STANDIN; what the request asks for
// g_path1af4af0, g_path1af4e20: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13583a0;  // its WebRequest has Prepare at 0x13583a0

extern const char g_path1af4af0[];  // external: 0x1af4af0, a part of a path
extern const char g_path1af4e20[];  // external: 0x1af4e20, a part of a path

// Asks for a short description of a content item. It may be sent without a token.
class MinimalContentRequest1357fe0 : public WebRequest<Reply13583a0>
{
public:
    MinimalContentRequest1357fe0(std::shared_ptr<Session> a_session, const char* a_contentId, RequestCallback<Reply13583a0>&& a_callback);  // compared: 0x1357fe0
    ~MinimalContentRequest1357fe0() override;  // 00
};

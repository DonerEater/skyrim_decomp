// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ContentMediaRequest134c8b0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply134cda0: GUESS(low) STANDIN; what the request asks for
// g_path1af2658, g_path1af266c: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "CollectionMediaRequest134b2f0.h"
#include "WebRequest_1353b50.h"

struct Reply134cda0;  // its WebRequest has Prepare at 0x134cda0

extern const char g_path1af2658[];  // external: 0x1af2658, a part of a path
extern const char g_path1af266c[];  // external: 0x1af266c, a part of a path

// Asks for one of the media of a content item.
class ContentMediaRequest134c8b0 : public WebRequest<Reply134cda0>
{
public:
    ContentMediaRequest134c8b0(std::shared_ptr<Session> a_session, const MediaParams134b2f0& a_params, RequestCallback<Reply134cda0>&& a_callback);  // compared: 0x134c8b0
    ~ContentMediaRequest134c8b0() override;  // 00
};

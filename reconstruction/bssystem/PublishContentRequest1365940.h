// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// PublishContentRequest1365940: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af78d0, g_path1af78e8: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af78d0[];  // external: 0x1af78d0, a part of a path
extern const char g_path1af78e8[];  // external: 0x1af78e8, a part of a path

// Publishes a content item.
class PublishContentRequest1365940 : public WebRequest<Reply1357580>
{
public:
    PublishContentRequest1365940(std::shared_ptr<Session> a_session, const char* a_contentId, RequestCallback<Reply1357580>&& a_callback);  // compared: 0x1365940
    ~PublishContentRequest1365940() override;  // 00
};

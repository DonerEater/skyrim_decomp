// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CollectionMediaRequest134b2f0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply134bbd0: GUESS(low) STANDIN; what the request asks for
// g_path1af2170, g_path1af2188: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// MediaParams134b2f0, ownerId, mediaId: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply134bbd0;  // its WebRequest has Prepare at 0x134bbd0

extern const char g_path1af2170[];  // external: 0x1af2170, a part of a path
extern const char g_path1af2188[];  // external: 0x1af2188, a part of a path

// The media asked for. The owner is a collection or a content item.
struct MediaParams134b2f0
{
    const char* ownerId;  // 00
    const char* mediaId;  // 08
};

// Asks for one of the media of a collection.
class CollectionMediaRequest134b2f0 : public WebRequest<Reply134bbd0>
{
public:
    CollectionMediaRequest134b2f0(std::shared_ptr<Session> a_session, const MediaParams134b2f0& a_params, RequestCallback<Reply134bbd0>&& a_callback);  // compared: 0x134b2f0
    ~CollectionMediaRequest134b2f0() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// PublishCollectionRequest1365320: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af7758, g_path1af7770: GUESS(low); texts of the image, named by address
// a_callback, a_collectionId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af7758[];  // external: 0x1af7758, a part of a path
extern const char g_path1af7770[];  // external: 0x1af7770, a part of a path

// Publishes a collection.
class PublishCollectionRequest1365320 : public WebRequest<Reply1356040>
{
public:
    PublishCollectionRequest1365320(std::shared_ptr<Session> a_session, const char* a_collectionId, RequestCallback<Reply1356040>&& a_callback);  // compared: 0x1365320
    ~PublishCollectionRequest1365320() override;  // 00
};

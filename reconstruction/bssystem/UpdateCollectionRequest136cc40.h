// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateCollectionRequest136cc40: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af9130: GUESS(low); texts of the image, named by address
// a_callback, a_collectionId, a_params, a_session: GUESS(low)
// CollectionParams136cc40, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af9130[];  // external: 0x1af9130, a part of a path

// What the text of the request is made from; the constructor only passes it on.
struct CollectionParams136cc40;

// Changes a collection.
class UpdateCollectionRequest136cc40 : public WebRequest<Reply1356040>
{
public:
    UpdateCollectionRequest136cc40(std::shared_ptr<Session> a_session, const char* a_collectionId, const CollectionParams136cc40& a_params,
        RequestCallback<Reply1356040>&& a_callback);  // compared: 0x136cc40
    ~UpdateCollectionRequest136cc40() override;  // 00

    void WriteBody(const CollectionParams136cc40& a_params);  // callee at 0x136d180
};

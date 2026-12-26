// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CreateCollectionRequest134dc00: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af2940: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// CollectionParams134dc00, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

extern const char g_path1af2940[];  // external: 0x1af2940, a part of a path

// What the text of the request is made from; the constructor only passes it on.
struct CollectionParams134dc00;

// Makes a new collection.
class CreateCollectionRequest134dc00 : public WebRequest<Reply1356040>
{
public:
    CreateCollectionRequest134dc00(std::shared_ptr<Session> a_session, const CollectionParams134dc00& a_params,
        RequestCallback<Reply1356040>&& a_callback);  // compared: 0x134dc00
    ~CreateCollectionRequest134dc00() override;  // 00

    void WriteBody(const CollectionParams134dc00& a_params);  // callee at 0x134e9b0
};

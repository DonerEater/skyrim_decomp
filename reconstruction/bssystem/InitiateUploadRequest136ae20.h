// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// InitiateUploadRequest136ae20: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply136b0f0: GUESS(low) STANDIN; what the request asks for
// g_path1af8960: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_parts, a_session: GUESS(low)
// UploadParams136ae20, UploadParts136ae20, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply136b0f0;  // its WebRequest has Prepare at 0x136b0f0

extern const char g_path1af8960[];  // external: 0x1af8960, a part of a path

// What is uploaded; the constructor only passes both on.
struct UploadParams136ae20;
struct UploadParts136ae20;

// Starts an upload.
class InitiateUploadRequest136ae20 : public WebRequest<Reply136b0f0>
{
public:
    InitiateUploadRequest136ae20(std::shared_ptr<Session> a_session, const UploadParams136ae20& a_params, const UploadParts136ae20& a_parts,
        RequestCallback<Reply136b0f0>&& a_callback);  // compared: 0x136ae20
    ~InitiateUploadRequest136ae20() override;  // 00

    void WriteBody(const UploadParams136ae20& a_params, const UploadParts136ae20& a_parts);  // callee at 0x136b570
};

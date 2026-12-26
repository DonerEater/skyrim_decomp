// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76; FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UploadStatusRequest135c2e0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply135c820: GUESS(low) STANDIN; what the request asks for
// g_path1af56d0: GUESS(low); texts of the image, named by address
// a_callback, a_session, a_uploadId: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "CancelUploadRequest134a090.h"
#include "WebRequest_1353b50.h"

struct Reply135c820;  // its WebRequest has Prepare at 0x135c820

extern const char g_path1af56d0[];  // external: 0x1af56d0, a part of a path

// Asks about an upload.
class UploadStatusRequest135c2e0 : public WebRequest<Reply135c820>
{
public:
    UploadStatusRequest135c2e0(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId, RequestCallback<Reply135c820>&& a_callback);  // compared: 0x135c2e0
    ~UploadStatusRequest135c2e0() override;  // 00
};

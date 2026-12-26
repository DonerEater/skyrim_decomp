// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CompleteUploadRequest134c460: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af2528, g_name1af2648: GUESS(low); texts of the image, named by address
// a_callback, a_session, a_uploadId: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CancelUploadRequest134a090.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af2528[];  // external: 0x1af2528, a part of a path
extern const char g_name1af2648[];  // external: 0x1af2648, the name of a value

// Says that an upload is complete.
class CompleteUploadRequest134c460 : public WebRequest<Reply1362720>
{
public:
    CompleteUploadRequest134c460(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x134c460
    ~CompleteUploadRequest134c460() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UploadPartRequest136fff0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1370380: GUESS(low) STANDIN; what the request asks for
// g_name1af2648, g_path1af9bd0, g_name1af9eb0, g_name1af9ec0: GUESS(low); texts of the image, named by address
// a_callback, a_part, a_session, a_uploadId: GUESS(low)
// UploadPart136fff0, number, digest: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CancelUploadRequest134a090.h"
#include "WebRequest_1353b50.h"

struct Reply1370380;  // its WebRequest has Prepare at 0x1370380

extern const char g_name1af2648[];  // external: 0x1af2648, the name of a value
extern const char g_path1af9bd0[];  // external: 0x1af9bd0, a part of a path
extern const char g_name1af9eb0[];  // external: 0x1af9eb0, the name of a value
extern const char g_name1af9ec0[];  // external: 0x1af9ec0, the name of a value

// What the caller gives for the request.
struct UploadPart136fff0
{
    std::uint64_t          number;  // 00
    FixedString<0x40>  digest;  // 08; how long it can be is not known
};

// Tells of one part of an upload.
class UploadPartRequest136fff0 : public WebRequest<Reply1370380>
{
public:
    UploadPartRequest136fff0(std::shared_ptr<Session> a_session, const UploadId134a090& a_uploadId, const UploadPart136fff0& a_part,
        RequestCallback<Reply1370380>&& a_callback);  // compared: 0x136fff0
    ~UploadPartRequest136fff0() override;  // 00
};

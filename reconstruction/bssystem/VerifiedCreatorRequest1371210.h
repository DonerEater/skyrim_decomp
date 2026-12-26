// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyError::Set from FixedText::Set in reconstruction/unmapped/support/ServiceRequest.h:92; WebRequest::Reject from ServiceRequest::SetResponseText in reconstruction/unmapped/support/ServiceRequest.h:173
// VerifiedCreatorRequest1371210: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1371570: GUESS(low) STANDIN; what the request asks for
// g_path1af9f18, g_msg1afa1e0, g_name1afa1f8, g_name1afa208: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// CreatorParams1371210, productGroup: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

extern const char g_path1af9f18[];  // external: 0x1af9f18, a part of a path
extern const char g_msg1afa1e0[];  // external: 0x1afa1e0, an error text
extern const char g_name1afa1f8[];  // external: 0x1afa1f8, the name of a value
extern const char g_name1afa208[];  // external: 0x1afa208, the name of a value

// What the request asks for, with the text of the last error. Its WebRequest has Prepare at 0x1371570.
struct Reply1371570
{
    std::uint8_t unk000[0x2A8];  // 000
    ReplyError   error;          // 2A8
};

// What the caller gives for the request.
struct CreatorParams1371210
{
    const char* productGroup;  // 00
};

// Asks to become a verified creator for a group of products.
class VerifiedCreatorRequest1371210 : public WebRequest<Reply1371570>
{
public:
    VerifiedCreatorRequest1371210(std::shared_ptr<Session> a_session, const CreatorParams1371210& a_params,
        RequestCallback<Reply1371570>&& a_callback);  // compared: 0x1371210
    ~VerifiedCreatorRequest1371210() override;  // 00
};

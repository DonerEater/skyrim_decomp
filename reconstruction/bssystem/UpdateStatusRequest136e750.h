// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateStatusRequest136e750: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1af60f0, g_path1af9598, g_path1af95ac: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session, a_status: GUESS(low)
// GetStatusName13d2ad0, kStatus4: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "ReviewContentRequest136bbb0.h"
#include "WebRequest_1353b50.h"

extern const char g_name1af60f0[];  // external: 0x1af60f0, the name of a value
extern const char g_path1af9598[];  // external: 0x1af9598, a part of a path
extern const char g_path1af95ac[];  // external: 0x1af95ac, a part of a path

const char* GetStatusName13d2ad0(std::uint64_t a_status);  // callee at 0x13d2ad0

constexpr std::uint64_t kStatus4 = 4;  // the status given; which one it is was not looked up

// Gives a content item a new status.
class UpdateStatusRequest136e750 : public WebRequest<Reply1362720>
{
public:
    UpdateStatusRequest136e750(std::shared_ptr<Session> a_session, const ReviewParams136bbb0& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x136e750
    ~UpdateStatusRequest136e750() override;  // 00
};

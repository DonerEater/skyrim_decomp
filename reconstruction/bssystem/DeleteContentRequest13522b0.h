// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// DeleteContentRequest13522b0: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af3748: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af3748[];  // external: 0x1af3748, a part of a path

// Deletes a content item.
class DeleteContentRequest13522b0 : public WebRequest<Reply1362720>
{
public:
    DeleteContentRequest13522b0(std::shared_ptr<Session> a_session, const char* a_contentId, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13522b0
    ~DeleteContentRequest13522b0() override;  // 00
};

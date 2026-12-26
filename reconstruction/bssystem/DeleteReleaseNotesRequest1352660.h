// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// DeleteReleaseNotesRequest1352660: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af3860, g_path1af3878: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_session, a_versionId: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af3860[];  // external: 0x1af3860, a part of a path
extern const char g_path1af3878[];  // external: 0x1af3878, a part of a path

// Deletes the release notes of one version of a content item.
class DeleteReleaseNotesRequest1352660 : public WebRequest<Reply1362720>
{
public:
    DeleteReleaseNotesRequest1352660(std::shared_ptr<Session> a_session, const char* a_contentId, const char* a_versionId,
        RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1352660
    ~DeleteReleaseNotesRequest1352660() override;  // 00
};

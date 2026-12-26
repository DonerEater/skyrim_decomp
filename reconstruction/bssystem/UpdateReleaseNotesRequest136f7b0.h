// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateReleaseNotesRequest136f7b0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1351490: GUESS(low) STANDIN; what the request asks for
// g_path1af9a30, g_path1af9a48: GUESS(low); texts of the image, named by address
// a_callback, a_contentId, a_params, a_session, a_versionId: GUESS(low)
// ReleaseNotesParams136f7b0, WriteBody: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply1351490;  // its WebRequest has Prepare at 0x1351490

extern const char g_path1af9a30[];  // external: 0x1af9a30, a part of a path
extern const char g_path1af9a48[];  // external: 0x1af9a48, a part of a path

// What the text of the request is made from; the constructor only passes it on.
struct ReleaseNotesParams136f7b0;

// Changes the release notes of one version of a content item.
class UpdateReleaseNotesRequest136f7b0 : public WebRequest<Reply1351490>
{
public:
    UpdateReleaseNotesRequest136f7b0(std::shared_ptr<Session> a_session, const char* a_contentId, const char* a_versionId,
        const ReleaseNotesParams136f7b0& a_params, RequestCallback<Reply1351490>&& a_callback);  // compared: 0x136f7b0
    ~UpdateReleaseNotesRequest136f7b0() override;  // 00

    void WriteBody(const ReleaseNotesParams136f7b0& a_params);  // callee at 0x136fd30
};

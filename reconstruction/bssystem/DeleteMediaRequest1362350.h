// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// DeleteMediaRequest1362350: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af6be8: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_params, a_session: GUESS(low)
// MediaId1362350, mediaId, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af6be8[];  // external: 0x1af6be8, a part of a path

// The media to delete. Partial view: only what the constructor reads is declared.
struct MediaId1362350
{
    const char* mediaId;  // 00
};

// Joins the path of the request.
inline bnet::Url MakeUrl(const char* a_first, const MediaId1362350& a_params)
{
    bnet::Url url(a_first);
    url.Append(a_params.mediaId);
    return url;
}

// Deletes one of the media.
class DeleteMediaRequest1362350 : public WebRequest<Reply1362720>
{
public:
    DeleteMediaRequest1362350(std::shared_ptr<Session> a_session, const MediaId1362350& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1362350
    ~DeleteMediaRequest1362350() override;  // 00
};

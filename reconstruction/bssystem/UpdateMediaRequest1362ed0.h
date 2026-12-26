// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateMediaRequest1362ed0: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af6ee0, g_name1af6ff8: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_params, a_session: GUESS(low)
// MediaParams1362ed0, mediaId, isDraftDeleted, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af6ee0[];  // external: 0x1af6ee0, a part of a path
extern const char g_name1af6ff8[];  // external: 0x1af6ff8, the name of a value

// What the caller gives for the request.
struct MediaParams1362ed0
{
    const char* mediaId;         // 00
    bool        isDraftDeleted;  // 08
};

// Joins the path of the request.
inline bnet::Url MakeUrl(const char* a_first, const MediaParams1362ed0& a_params)
{
    bnet::Url url(a_first);
    url.Append(a_params.mediaId);
    return url;
}

// Sets or clears the mark that says the draft of a media was deleted.
class UpdateMediaRequest1362ed0 : public WebRequest<Reply1362720>
{
public:
    UpdateMediaRequest1362ed0(std::shared_ptr<Session> a_session, const MediaParams1362ed0& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x1362ed0
    ~UpdateMediaRequest1362ed0() override;  // 00
};

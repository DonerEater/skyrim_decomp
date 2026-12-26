// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// UpdateStatsRequest13d7540: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1b0bc68: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_params, a_session: GUESS(low)
// StatsParams13d7540, contentId, text, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1b0bc68[];  // external: 0x1b0bc68, a part of a path

// What the caller gives for the request.
struct StatsParams13d7540
{
    const char* contentId;  // 00
    const char* text;       // 08, the text of the request
};

// Joins the path of the request.
inline bnet::Url MakeUrl(const char* a_first, const StatsParams13d7540& a_params)
{
    bnet::Url url(a_first);
    url.Append(a_params.contentId);
    return url;
}

// Sends the counts of a content item.
class UpdateStatsRequest13d7540 : public WebRequest<Reply1362720>
{
public:
    UpdateStatsRequest13d7540(std::shared_ptr<Session> a_session, const StatsParams13d7540& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x13d7540
    ~UpdateStatsRequest13d7540() override;  // 00
};

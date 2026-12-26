// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// SubscribedContentRequest1361ca0: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af6ac8: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "BookmarkedContentRequest135f330.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af6ac8[];  // external: 0x1af6ac8, a part of a path

// Asks for the content items that the player is subscribed to.
class SubscribedContentRequest1361ca0 : public WebRequest<Reply1368ec0>
{
public:
    SubscribedContentRequest1361ca0(std::shared_ptr<Session> a_session, const SearchParams135f330& a_params,
        RequestCallback<Reply1368ec0>&& a_callback);  // compared: 0x1361ca0
    ~SubscribedContentRequest1361ca0() override;  // 00
};

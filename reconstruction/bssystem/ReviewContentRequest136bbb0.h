// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ReviewContentRequest136bbb0: GUESS(low) STANDIN; named after the path or the values that it sends
// g_path1af8d20, g_path1af8d34: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_last, a_params, a_session: GUESS(low)
// ReviewParams136bbb0, contentId, MakeUrl: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_path1af8d20[];  // external: 0x1af8d20, a part of a path
extern const char g_path1af8d34[];  // external: 0x1af8d34, a part of a path

// The content item. Partial view: only what the constructor reads is declared.
struct ReviewParams136bbb0
{
    const char* contentId;  // 00
};

// Joins the path of the request.
inline bnet::Url MakeUrl(const char* a_first, const ReviewParams136bbb0& a_params, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(a_params.contentId);
    url.Append(a_last);
    return url;
}

// Hands a content item in for review.
class ReviewContentRequest136bbb0 : public WebRequest<Reply1362720>
{
public:
    ReviewContentRequest136bbb0(std::shared_ptr<Session> a_session, const ReviewParams136bbb0& a_params, RequestCallback<Reply1362720>&& a_callback);  // compared: 0x136bbb0
    ~ReviewContentRequest136bbb0() override;  // 00
};

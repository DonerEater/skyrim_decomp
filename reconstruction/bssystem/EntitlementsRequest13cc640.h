// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// EntitlementsRequest13cc640: GUESS(low) STANDIN; named after the path or the values that it sends
// g_name1aed6d4, g_path1b09fa8, g_fmt1b09fc0, g_path1b09fc8, g_name1b09fd8: GUESS(low); texts of the image, named by address
// a_callback, a_first, a_last, a_number, a_productId, a_session: GUESS(low)
// MakeUrl: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

extern const char g_name1aed6d4[];  // external: 0x1aed6d4, the name of a value
extern const char g_path1b09fa8[];  // external: 0x1b09fa8, a part of a path
extern const char g_fmt1b09fc0[];  // external: 0x1b09fc0, a format
extern const char g_path1b09fc8[];  // external: 0x1b09fc8, a part of a path
extern const char g_name1b09fd8[];  // external: 0x1b09fd8, the name of a value

// Joins a path with a number between its two parts.
inline bnet::Url MakeUrl(const char* a_first, std::int64_t a_number, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(FixedString<0x20>().Format(g_fmt1b09fc0, a_number).Get());
    url.Append(a_last);
    return url;
}

// Asks what the player owns of a product.
class EntitlementsRequest13cc640 : public WebRequest<Reply13cd7c0>
{
public:
    EntitlementsRequest13cc640(std::shared_ptr<Session> a_session, std::int64_t a_productId, RequestCallback<Reply13cd7c0>&& a_callback);  // compared: 0x13cc640
    ~EntitlementsRequest13cc640() override;  // 00
};

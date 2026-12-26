// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CollectionLookupRequest13554a0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13557e0: GUESS(low) STANDIN; what the request asks for
// g_path1af4100, g_path1af4118, g_fmt1af4438: GUESS(low); texts of the image, named by address
// a_callback, a_catalogId, a_first, a_last, a_number: GUESS(low)
// MakeUrl: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply13557e0;  // its WebRequest has Prepare at 0x13557e0

extern const char g_path1af4100[];  // external: 0x1af4100, a part of a path
extern const char g_path1af4118[];  // external: 0x1af4118, a part of a path
extern const char g_fmt1af4438[];  // external: 0x1af4438, a format

// Joins a path with a number between its two parts.
inline bnet::Url MakeUrl(const char* a_first, std::uint64_t a_number, const char* a_last)
{
    bnet::Url url(a_first);
    url.Append(FormattedText1355310(g_fmt1af4438, a_number).text);
    url.Append(a_last);
    return url;
}

// Looks up a collection by its number. It is sent without a session.
class CollectionLookupRequest13554a0 : public WebRequest<Reply13557e0>
{
public:
    CollectionLookupRequest13554a0(std::uint64_t a_catalogId, RequestCallback<Reply13557e0>&& a_callback);  // compared: 0x13554a0
    ~CollectionLookupRequest13554a0() override;  // 00
};

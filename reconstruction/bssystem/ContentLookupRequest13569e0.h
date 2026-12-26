// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ContentLookupRequest13569e0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1356d20: GUESS(low) STANDIN; what the request asks for
// g_path1af4650, g_path1af4664: GUESS(low); texts of the image, named by address
// a_callback, a_catalogId: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "CollectionLookupRequest13554a0.h"
#include "WebRequest_1353b50.h"

struct Reply1356d20;  // its WebRequest has Prepare at 0x1356d20

extern const char g_path1af4650[];  // external: 0x1af4650, a part of a path
extern const char g_path1af4664[];  // external: 0x1af4664, a part of a path

// Looks up a content item by its number. It is sent without a session.
class ContentLookupRequest13569e0 : public WebRequest<Reply1356d20>
{
public:
    ContentLookupRequest13569e0(std::uint64_t a_catalogId, RequestCallback<Reply1356d20>&& a_callback);  // compared: 0x13569e0
    ~ContentLookupRequest13569e0() override;  // 00
};

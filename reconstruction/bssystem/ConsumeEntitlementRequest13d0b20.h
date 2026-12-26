// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// ConsumeEntitlementRequest13d0b20: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13d1510: GUESS(low) STANDIN; what the request asks for
// g_name1aed6d4, g_name1b09fd8, g_path1b0a6e8, g_path1b0aa78, g_name1b0aa80: GUESS(low); texts of the image, named by address
// a_callback, a_mappingId, a_session, a_source: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "EntitlementsRequest13cc640.h"
#include "WebRequest_1353b50.h"

struct Reply13d1510;  // its WebRequest has Prepare at 0x13d1510

extern const char g_name1aed6d4[];  // external: 0x1aed6d4, the name of a value
extern const char g_name1b09fd8[];  // external: 0x1b09fd8, the name of a value
extern const char g_path1b0a6e8[];  // external: 0x1b0a6e8, a part of a path
extern const char g_path1b0aa78[];  // external: 0x1b0aa78, a part of a path
extern const char g_name1b0aa80[];  // external: 0x1b0aa80, the name of a value

// Uses up something that the player owns.
class ConsumeEntitlementRequest13d0b20 : public WebRequest<Reply13d1510>
{
public:
    ConsumeEntitlementRequest13d0b20(std::shared_ptr<Session> a_session, std::int64_t a_mappingId, const char* a_source,
        RequestCallback<Reply13d1510>&& a_callback);  // compared: 0x13d0b20
    ~ConsumeEntitlementRequest13d0b20() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CombinedEntitlementsRequest13cf240: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13cfd30: GUESS(low) STANDIN; what the request asks for
// g_name1aed6d4, g_path1b09fa8, g_name1b09fd8, g_path1b0a6b0: GUESS(low); texts of the image, named by address
// a_callback, a_productId, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "EntitlementsRequest13cc640.h"
#include "WebRequest_1353b50.h"

struct Reply13cfd30;  // its WebRequest has Prepare at 0x13cfd30

extern const char g_name1aed6d4[];  // external: 0x1aed6d4, the name of a value
extern const char g_path1b09fa8[];  // external: 0x1b09fa8, a part of a path
extern const char g_name1b09fd8[];  // external: 0x1b09fd8, the name of a value
extern const char g_path1b0a6b0[];  // external: 0x1b0a6b0, a part of a path

// Asks what the player owns of a product and of the products that go with it.
class CombinedEntitlementsRequest13cf240 : public WebRequest<Reply13cfd30>
{
public:
    CombinedEntitlementsRequest13cf240(std::shared_ptr<Session> a_session, std::int64_t a_productId, RequestCallback<Reply13cfd30>&& a_callback);  // compared: 0x13cf240
    ~CombinedEntitlementsRequest13cf240() override;  // 00
};

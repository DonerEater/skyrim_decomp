// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// StoreRequest143f5e0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply143f970: GUESS(low) STANDIN; what the request asks for
// a_callback, a_params, a_session: GUESS(low)
// CatalogParams143f5e0, MakeUrl143fc80: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply143f970;  // its WebRequest has Prepare at 0x143f970

// What is asked for; the constructor only passes it on.
struct CatalogParams143f5e0;

bnet::Url MakeUrl143fc80(const CatalogParams143f5e0& a_params);  // callee at 0x143fc80

// Asks the store for a list.
class StoreRequest143f5e0 : public WebRequest<Reply143f970>
{
public:
    StoreRequest143f5e0(std::shared_ptr<Session> a_session, const CatalogParams143f5e0& a_params, RequestCallback<Reply143f970>&& a_callback);  // compared: 0x143f5e0
    ~StoreRequest143f5e0() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: bnet::Url::Get (in Url_13e6020.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// StoreRequest14404c0: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply14408e0: GUESS(low) STANDIN; what the request asks for
// a_callback, a_params, a_session: GUESS(low)
// CatalogParams14404c0, MakeUrl1440bf0: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h; bnet::Url: labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

struct Reply14408e0;  // its WebRequest has Prepare at 0x14408e0

// What is asked for; the constructor only passes it on.
struct CatalogParams14404c0;

bnet::Url MakeUrl1440bf0(const CatalogParams14404c0& a_params);  // callee at 0x1440bf0

// Asks the store for a list.
class StoreRequest14404c0 : public WebRequest<Reply14408e0>
{
public:
    StoreRequest14404c0(std::shared_ptr<Session> a_session, const CatalogParams14404c0& a_params, RequestCallback<Reply14408e0>&& a_callback);  // compared: 0x14404c0
    ~StoreRequest14404c0() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CatalogModPurchaseRequest1372c80: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1373540: GUESS(low) STANDIN; what the request asks for
// g_path1afa448, g_name1afa850, g_name1afa860, g_name1afa870, g_name1afa888, g_name1afa898: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CatalogPurchaseRequest13a0860.h"
#include "ModPurchaseAgainRequest1372fc0.h"
#include "WebRequest_1353b50.h"

struct Reply1373540;  // its WebRequest has Prepare at 0x1373540

extern const char g_path1afa448[];  // external: 0x1afa448, a part of a path
extern const char g_name1afa850[];  // external: 0x1afa850, the name of a value
extern const char g_name1afa860[];  // external: 0x1afa860, the name of a value
extern const char g_name1afa870[];  // external: 0x1afa870, the name of a value
extern const char g_name1afa888[];  // external: 0x1afa888, the name of a value
extern const char g_name1afa898[];  // external: 0x1afa898, the name of a value

// Buys an item of a catalog of content items.
class CatalogModPurchaseRequest1372c80 : public WebRequest<Reply1373540>
{
public:
    CatalogModPurchaseRequest1372c80(std::shared_ptr<Session> a_session, const CatalogPurchase13a0860& a_params,
        RequestCallback<Reply1373540>&& a_callback);  // compared: 0x1372c80
    ~CatalogModPurchaseRequest1372c80() override;  // 00
};

// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// PurchasePreviewRequest13a1620: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply13a1ba0: GUESS(low) STANDIN; what the request asks for
// g_name1afa860, g_name1afa870, g_name1afa898, g_name1b010f0, g_path1b01938, g_name1b01c68: GUESS(low); texts of the image, named by address
// a_callback, a_params, a_session: GUESS(low)
// PreviewParams13a1620, catalogId, externalId, currencyId, viewerTime, itemId: GUESS(low) STANDIN
// HasId, TEXT_OR_EMPTY: declared and labelled in CatalogPurchaseRequest13a0860.h
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CatalogPurchaseRequest13a0860.h"
#include "WebRequest_1353b50.h"

struct Reply13a1ba0;  // its WebRequest has Prepare at 0x13a1ba0

extern const char g_name1afa860[];  // external: 0x1afa860, the name of a value
extern const char g_name1afa870[];  // external: 0x1afa870, the name of a value
extern const char g_name1afa898[];  // external: 0x1afa898, the name of a value
extern const char g_name1b010f0[];  // external: 0x1b010f0, the name of a value
extern const char g_path1b01938[];  // external: 0x1b01938, a part of a path
extern const char g_name1b01c68[];  // external: 0x1b01c68, the name of a value

// What the caller gives for the request.
struct PreviewParams13a1620
{
    std::uint64_t     catalogId;   // 00, 0 when externalId names the catalog
    FixedString<0x40> externalId;  // 08
    FixedString<0x40> currencyId;  // 68
    std::int64_t      viewerTime;  // C8, 0 when it is not told
    FixedString<0x40> itemId;      // D0; how long it can be is not known
};

// Asks what buying an item of a catalog would cost. guess: from its path.
class PurchasePreviewRequest13a1620 : public WebRequest<Reply13a1ba0>
{
public:
    PurchasePreviewRequest13a1620(std::shared_ptr<Session> a_session, const PreviewParams13a1620& a_params,
        RequestCallback<Reply13a1ba0>&& a_callback);  // compared: 0x13a1620
    ~PurchasePreviewRequest13a1620() override;  // 00
};

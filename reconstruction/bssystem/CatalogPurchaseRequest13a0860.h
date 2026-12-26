// Source exposure: mixed (the pinned image listing and its strings; the merged ServiceRequest.h; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FixedString::Get from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
// CatalogPurchaseRequest13a0860: GUESS(low) STANDIN; named after the path or the values that it sends
// Reply1373540: GUESS(low) STANDIN; what the request asks for
// g_name1afa850, g_name1afa860, g_name1afa870, g_name1afa888, g_name1afa898, g_path1b017b0: GUESS(low); texts of the image, named by address
// a_callback, a_id, a_params, a_session, a_text: GUESS(low)
// CatalogPurchase13a0860, catalogId, externalId, itemId, previewToken, annotation, HasId, TEXT_OR_EMPTY: GUESS(low) STANDIN
// WebRequest, Session, RequestCallback and the functions they declare: labelled in WebRequest_1353b50.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "WebRequest_1353b50.h"

struct Reply1373540;  // its WebRequest has Prepare at 0x1373540

extern const char g_name1afa850[];  // external: 0x1afa850, the name of a value
extern const char g_name1afa860[];  // external: 0x1afa860, the name of a value
extern const char g_name1afa870[];  // external: 0x1afa870, the name of a value
extern const char g_name1afa888[];  // external: 0x1afa888, the name of a value
extern const char g_name1afa898[];  // external: 0x1afa898, the name of a value
extern const char g_path1b017b0[];  // external: 0x1b017b0, a part of a path

// What the caller gives for the request.
struct CatalogPurchase13a0860
{
    std::uint64_t catalogId;     // 00, 0 when externalId names the catalog
    const char*   externalId;    // 08, may be null
    const char*   itemId;        // 10, may be null
    const char*   previewToken;  // 18, may be null
    const char*   annotation;    // 20, may be null
};

// The text, or the empty text when there is none.
// guess: a macro in the original. PurchasePreviewRequest13a1620 works the text out once for the test and once more for
// the value, as a macro argument does; a function would do it once.
// literal: OBSERVED; empty string
#define TEXT_OR_EMPTY(a_text) ((a_text) ? (a_text) : "")

// Tells whether an id is set.
// NOTE: only its lower half is looked at, so an id whose lower half is zero counts as missing. The original does the same.
inline bool HasId(std::uint64_t a_id)
{
    return static_cast<std::uint32_t>(a_id) != 0;
}

// Buys an item of a catalog.
class CatalogPurchaseRequest13a0860 : public WebRequest<Reply1373540>
{
public:
    CatalogPurchaseRequest13a0860(std::shared_ptr<Session> a_session, const CatalogPurchase13a0860& a_params,
        RequestCallback<Reply1373540>&& a_callback);  // compared: 0x13a0860
    ~CatalogPurchaseRequest13a0860() override;  // 00
};

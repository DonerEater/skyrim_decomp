// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetContentsRequest_1442500: GUESS(low) STANDIN; after the converter that the function calls, whose messages carry its name
// ConvertContents_1454bd0: OBSERVED; the messages that the function writes carry its name
// CatalogContents_1442500, CatalogContents_1442500::catalogExternalID, CatalogContents_1442500::metadata, CatalogContents_1442500::items, CatalogContents_1442500::bundles, CatalogContents_1442500::page, CatalogContents_1442500::ltoViewerTime, CatalogPage_1442500, CatalogPage_1442500::unk00, CatalogPage_1442500::unk08, Function1441380, Function14428a0, unk23040, page: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// Which part of the catalog is asked for.
class CatalogPage_1442500
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// One page of a catalog.
class CatalogContents_1442500
{
public:
    // Starts without items.
    explicit CatalogContents_1442500(const CatalogPage_1442500& a_page) :
        page(a_page)
    {
    }

    ServiceText<0x50>       catalogExternalID;  // 000
    ServiceText<0x800>      metadata;           // 070
    HeapBlock<std::uint8_t> items;              // 890
    HeapBlock<std::uint8_t> bundles;            // 8A8
    CatalogPage_1442500     page;               // 8C0
    std::uint64_t           ltoViewerTime = 0;  // 8D0
};
static_assert(offsetof(CatalogContents_1442500, ltoViewerTime) == 0x8D0, "CatalogContents_1442500 ltoViewerTime offset");
static_assert(sizeof(CatalogContents_1442500) == 0x8D8, "CatalogContents_1442500 size");

// Fills the value in from the JSON answer.
void ConvertContents_1454bd0(void* a_json, CatalogContents_1442500* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message, std::int32_t a_unk23040);

// Releases the value. The merged Owner1441380_1441380.h declares the same function with another parameter type.
void Function1441380(void* a_value);

// A request for one page of a catalog.
class GetContentsRequest_1442500 : public ReplyRequest<ObjectOwner<CatalogContents_1442500>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1442500

    // Called first with every reply. guess: it writes it to the log.
    void Function14428a0(ServiceReply& a_reply);

    std::int32_t        unk23040;  // 23040
    CatalogPage_1442500 page;      // 23048
};

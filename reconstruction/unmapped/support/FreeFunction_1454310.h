// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundlePreviewBundleItem_1454310: OBSERVED; the messages that the function writes carry its name
// BundlePreviewBundleItem_1454310, BundlePreviewBundleItem_1454310::catalogItemID, BundlePreviewBundleItem_1454310::catalogItemExternalID, BundlePreviewBundleItem_1454310::owned, BundlePreviewBundleItem_1454310::calculatedPrice, BundlePreviewBundleItem_1454310::basePrice, BundlePreviewBundleItem_1454310::ineligibleFulfillments, BundlePreviewBundleItem_1454310::eligibleFulfillments, PriceConverter_144e550, ReadPrice_144e550, FulfillmentConverter_144d3d0, ReadFulfillments_144d3d0, Text_1b1a3f8, Text_1afa898, Text_1b1a358, Text_1b1a370, Text_1b1a418, Text_1b1a430: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14544c0.h"
#include "FreeFunction_14546b0.h"
#include "JsonText.h"

// One item of a bundle, with what it would cost and what the player would get.
class BundlePreviewBundleItem_1454310
{
public:
    std::uint64_t catalogItemID;                                                       // 000
    InlineText<char, 0x50> catalogItemExternalID;                                      // 008
    bool owned;                                                                        // 078
    BundlePreviewPrice_14546b0 calculatedPrice;                                        // 080
    BundlePreviewPrice_14546b0 basePrice;                                              // 1A0
    InlineList<BundlePreviewBundleItemFulfillment_14544c0, 8> ineligibleFulfillments;  // 2C0
    InlineList<BundlePreviewBundleItemFulfillment_14544c0, 8> eligibleFulfillments;    // 5E0
};
static_assert(offsetof(BundlePreviewBundleItem_1454310, eligibleFulfillments) == 0x5E0, "BundlePreviewBundleItem_1454310 eligibleFulfillments offset");
static_assert(sizeof(BundlePreviewBundleItem_1454310) == 0x900, "BundlePreviewBundleItem_1454310 size");

// Finds an object and passes it on to a_convert; returns whether there was one. The merged JsonCallbackExtractors.h
// declares the same function with reader and callback types of its own.
using PriceConverter_144e550 = void (*)(void* a_json, BundlePreviewPrice_14546b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadPrice_144e550(JsonReader* a_reader, const char* a_path, PriceConverter_144e550 a_convert, BundlePreviewPrice_14546b0* a_value);

// Fills a list in from a JSON array, one item at a time.
using FulfillmentConverter_144d3d0 = void (*)(void* a_json, BundlePreviewBundleItemFulfillment_14544c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadFulfillments_144d3d0(JsonReader* a_reader, const char* a_path, FulfillmentConverter_144d3d0 a_convert, InlineList<BundlePreviewBundleItemFulfillment_14544c0, 8>* a_list, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b1a3f8[];  // the name of the function, for its messages
extern const char Text_1afa898[];  // the key of catalogItemExternalID
extern const char Text_1b1a358[];  // the key of calculatedPrice
extern const char Text_1b1a370[];  // the key of basePrice
extern const char Text_1b1a418[];  // the key of ineligibleFulfillments
extern const char Text_1b1a430[];  // the key of eligibleFulfillments
}

// Fills a_value in from a JSON object.
void ConvertBundlePreviewBundleItem_1454310(void* a_json, BundlePreviewBundleItem_1454310* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1454310

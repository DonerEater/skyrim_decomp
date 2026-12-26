// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundlePreviewBundleItemFulfillment_14544c0: OBSERVED; the messages that the function writes carry its name
// BundlePreviewBundleItemFulfillment_14544c0, BundlePreviewBundleItemFulfillment_14544c0::fulfillmentID, BundlePreviewBundleItemFulfillment_14544c0::catalogItemID, BundlePreviewBundleItemFulfillment_14544c0::owned, BundlePreviewBundleItemFulfillment_14544c0::repeatable, BundlePreviewBundleItemFulfillment_14544c0::type, BundlePreviewBundleItemFulfillment_14544c0::deliverableID, BundlePreviewBundleItemFulfillment_14544c0::quantity, BundlePreviewBundleItemFulfillment_14544c0::displayPriority, ReadBool_1448430, ReadText_144ea40, ParseFulfillmentType_14788d0, Text_1b1a380, Text_1b1a3b0, Text_1b0fb60, Text_1b1a350, Text_1b1a3c0, Text_19739bc, Text_1b1a3d0, Text_1b171a0, Text_1b1a3e0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_144e660.h"
#include "JsonText.h"

// What the player gets for one item of a bundle.
class BundlePreviewBundleItemFulfillment_14544c0
{
public:
    std::uint64_t                fulfillmentID;    // 000
    std::uint64_t                catalogItemID;    // 008
    bool                         owned;            // 010
    bool                         repeatable;       // 011
    unsigned                     type;             // 014; 0 for an entitlement, 1 for a currency
    InlineText<char, 0x10>       deliverableID;    // 018
    std::uint64_t                quantity;         // 048
    OptionalField<std::uint64_t> displayPriority;  // 050
};
static_assert(offsetof(BundlePreviewBundleItemFulfillment_14544c0, displayPriority) == 0x50, "BundlePreviewBundleItemFulfillment_14544c0 displayPriority offset");
static_assert(sizeof(BundlePreviewBundleItemFulfillment_14544c0) == 0x60, "BundlePreviewBundleItemFulfillment_14544c0 size");

// Reads a bool. The merged Obj1448430.h defines the same function with other types.
bool ReadBool_1448430(JsonReader* a_reader, const char* a_key, bool* a_value, bool a_quietErr);

// Reads a text. The merged JsonFieldExtractors2.h declares the same function with a reader type of its own.
bool ReadText_144ea40(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);

// Tells which kind of deliverable a name stands for.
ParsedValue142c980 ParseFulfillmentType_14788d0(const char* a_name);

extern "C" {
extern const char Text_1b1a380[];  // the name of the function, for its messages
extern const char Text_1b1a3b0[];  // the key of fulfillmentID
extern const char Text_1b0fb60[];  // the key of catalogItemID
extern const char Text_1b1a350[];  // the key of owned
extern const char Text_1b1a3c0[];  // the key of repeatable
extern const char Text_19739bc[];  // the key of type
extern const char Text_1b1a3d0[];  // the key of deliverableID
extern const char Text_1b171a0[];  // the key of quantity
extern const char Text_1b1a3e0[];  // the key of displayPriority
}

// Fills a_value in from a JSON object.
void ConvertBundlePreviewBundleItemFulfillment_14544c0(void* a_json, BundlePreviewBundleItemFulfillment_14544c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14544c0

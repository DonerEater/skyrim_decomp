// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundlePreviewPrice_14546b0: OBSERVED; the messages that the function writes carry its name
// BundlePreviewPrice_14546b0, BundlePreviewPrice_14546b0::priceID, BundlePreviewPrice_14546b0::catalogItemID, BundlePreviewPrice_14546b0::currencyID, BundlePreviewPrice_14546b0::amount, BundlePreviewPrice_14546b0::tag, BundlePreviewPrice_14546b0::startTime, BundlePreviewPrice_14546b0::endTime, BundlePreviewPrice_14546b0::saleType, kSaleTypeCount_14546b0, DecodeText_1439170, Text_1b1a448, Text_1b0fb60, Text_1b010e0, Text_1b02000, Text_1afa840, Text_1b19364, Text_1b19730, Text_1b19740, Text_1b19700: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// What an item of a bundle costs, and when.
class BundlePreviewPrice_14546b0
{
public:
    std::uint64_t priceID;        // 000
    std::uint64_t catalogItemID;  // 008
    std::uint64_t currencyID;     // 010
    std::uint64_t amount;         // 018
    InlineText<char, 0xC8> tag;   // 020
    std::int64_t startTime;       // 108
    std::int64_t endTime;         // 110
    std::uint64_t saleType;       // 118; less than kSaleTypeCount_14546b0
};
static_assert(offsetof(BundlePreviewPrice_14546b0, saleType) == 0x118, "BundlePreviewPrice_14546b0 saleType offset");
static_assert(sizeof(BundlePreviewPrice_14546b0) == 0x120, "BundlePreviewPrice_14546b0 size");

// How many kinds of sale there are. guess: from the largest value that the converter lets through.
constexpr std::uint64_t kSaleTypeCount_14546b0 = 3;

// Copies a JSON text. The merged JsonFieldExtractors2.h declares the same function with a node type of its own.
void DecodeText_1439170(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b1a448[];  // the name of the function, for its messages
extern const char Text_1b0fb60[];  // the key of catalogItemID
extern const char Text_1b010e0[];  // the key of currencyID
extern const char Text_1b02000[];  // the key of amount
extern const char Text_1afa840[];  // the key of priceID
extern const char Text_1b19364[];  // the key of tag
extern const char Text_1b19730[];  // the key of startTime
extern const char Text_1b19740[];  // the key of endTime
extern const char Text_1b19700[];  // the key of saleType
}

// Fills a_value in from a JSON object.
void ConvertBundlePreviewPrice_14546b0(void* a_json, BundlePreviewPrice_14546b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14546b0

// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCategory_1454890: OBSERVED; the messages that the function writes carry its name
// Category_1454890, Category_1454890::description, Category_1454890::imageURL, Category_1454890::imageLabel, Category_1454890::name, Category_1454890::alias, Category_1454890::parentID, Category_1454890::rootID, Category_1454890::id, Category_1454890::isRoot, Category_1454890::depth, Text_1b0f660, Text_1974148, Text_1b1a1e0, Text_18f48f0, Text_1b1a1e8, Text_1b1a1f8, Text_1b1a208, Text_1b1a250, Text_1b1a290, Text_18eece4, Text_1b17b80, Text_1b1a218, Text_1b1a258, Text_1b1a298, Text_1b19778, Text_1b1a2d0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// A category that contents are sorted into.
class Category_1454890
{
public:
    InlineText<char, 0x80>      description;  // 000
    InlineText<char, 0x100>     imageURL;     // 0A0
    InlineText<char, 0x20>      imageLabel;   // 1C0
    InlineText<char, 0x40>      name;         // 200
    InlineText<char, 0x40>      alias;        // 260
    OptionalField<std::int64_t> parentID;     // 2C0
    OptionalField<std::int64_t> rootID;       // 2D0
    std::int64_t                id;           // 2E0
    bool                        isRoot;       // 2E8
    std::int32_t                depth;        // 2EC
};
static_assert(offsetof(Category_1454890, depth) == 0x2EC, "Category_1454890 depth offset");
static_assert(sizeof(Category_1454890) == 0x2F0, "Category_1454890 size");

extern "C" {
extern const char Text_1b0f660[];  // the name of the function, for its messages
extern const char Text_1974148[];  // the key of name
extern const char Text_1b1a1e0[];  // the key of alias
extern const char Text_18f48f0[];  // the key of description
extern const char Text_1b1a1e8[];  // the key of imageURL
extern const char Text_1b1a1f8[];  // the key of imageLabel
extern const char Text_1b1a208[];  // the key of parentID
extern const char Text_1b1a250[];  // the key of rootID
extern const char Text_1b1a290[];  // the key of isRoot
extern const char Text_18eece4[];  // the key of id
extern const char Text_1b17b80[];  // the key of depth
extern const char Text_1b1a218[];  // the message for a negative parentID
extern const char Text_1b1a258[];  // the message for a negative rootID
extern const char Text_1b1a298[];  // the message for a negative isRoot
extern const char Text_1b19778[];  // the message for a negative id
extern const char Text_1b1a2d0[];  // the message for a negative depth
}

// Fills a_value in from a JSON object.
void ConvertCategory_1454890(void* a_json, Category_1454890* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1454890

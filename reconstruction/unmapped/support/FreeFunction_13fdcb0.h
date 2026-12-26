// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCategoryCount_13fdcb0: OBSERVED; the messages that the function writes carry its name
// CategoryCount_13fdcb0, CategoryCount_13fdcb0::name, CategoryCount_13fdcb0::contentCount, CategoryCount_13fdcb0::collectionsCount, ReadText_13eeea0, Text_1b0f670, Text_1974148, Text_1b0f688, Text_1b0f698, Text_1b0f6a8: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// How much there is in a category.
class CategoryCount_13fdcb0
{
public:
    InlineText<char, 0x40> name;     // 000
    std::uint64_t contentCount;      // 060
    std::uint64_t collectionsCount;  // 068
};
static_assert(offsetof(CategoryCount_13fdcb0, collectionsCount) == 0x68, "CategoryCount_13fdcb0 collectionsCount offset");
static_assert(sizeof(CategoryCount_13fdcb0) == 0x70, "CategoryCount_13fdcb0 size");

// Reads a text. The merged Obj13fdc60.h declares the same function with other types.
bool ReadText_13eeea0(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b0f670[];  // the name of the function, for its messages
extern const char Text_1974148[];  // the key of name
extern const char Text_1b0f688[];  // the path of the object with the counts
extern const char Text_1b0f698[];  // the key of contentCount
extern const char Text_1b0f6a8[];  // the key of collectionsCount
}

// Fills a_value in from a JSON object.
void ConvertCategoryCount_13fdcb0(void* a_json, CategoryCount_13fdcb0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fdcb0

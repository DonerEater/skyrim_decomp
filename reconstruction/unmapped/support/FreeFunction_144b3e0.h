// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCurrencyInfo_144b3e0: OBSERVED; the messages that the function writes carry its name
// CurrencyInfo_144b3e0, CurrencyInfo_144b3e0::name, CurrencyInfo_144b3e0::type, CurrencyInfo_144b3e0::id, CurrencyInfo_144b3e0::externalID, DecodeText_14497c0, Text_1b197a8, Text_1b010e0, Text_1b197c0, Text_1b19800, Text_1b19810, Text_1b010f0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// A currency of the store.
class CurrencyInfo_144b3e0
{
public:
    InlineText<char, 0x10> name;        // 000
    InlineText<char, 0x10> type;        // 030
    std::int64_t id;                    // 060
    InlineText<char, 0x50> externalID;  // 068
};
static_assert(offsetof(CurrencyInfo_144b3e0, externalID) == 0x68, "CurrencyInfo_144b3e0 externalID offset");
static_assert(sizeof(CurrencyInfo_144b3e0) == 0xD8, "CurrencyInfo_144b3e0 size");

// Copies a JSON text. The merged JsonFieldExtractors2.h declares the same function with a node type of its own.
void DecodeText_14497c0(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b197a8[];  // the name of the function, for its messages
extern const char Text_1b010e0[];  // the key of id
extern const char Text_1b197c0[];  // the message that the id is not allowed; it shows the id
extern const char Text_1b19800[];  // the key of name
extern const char Text_1b19810[];  // the key of type
extern const char Text_1b010f0[];  // the key of externalID
}

// Fills a_value in from a JSON object.
void ConvertCurrencyInfo_144b3e0(void* a_json, CurrencyInfo_144b3e0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x144b3e0

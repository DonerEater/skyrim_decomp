// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertEntitlement_14784f0: OBSERVED; the messages that the function writes carry its name
// Entitlement_14784f0, id, name, status, businessID, inGameID, categoryName, consumable, stackable: GUESS(low) STANDIN; the members are named by the keys they are read from
// ReadName_14389a0, ParseStatus_14732e0, Text_1b171c0, Text_18eece4, Text_1af60f0, Text_1974148, Text_1b17180, Text_1b17170, Text_1b1ec90, Text_1b196a8, Text_1b1a158, ReadId_14784f0, a_id: GUESS(low)
// a_json, a_value, a_state, a_message, a_reader, a_key, a_text, a_quietErr, a_quietMissing: GUESS(low)
// Text1438650: from unmapped/buffers/JsonText13ede40.h, labelled there
// Adapted bodies: named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1438460.h"
#include "JsonText.h"
#include "../buffers/JsonText13ede40.h"

// Something that an account owns.
class Entitlement_14784f0
{
public:
    std::int64_t           id;            // 000
    InlineText<char, 0x38> name;          // 008
    unsigned               status;        // 060
    InlineText<char, 0x50> businessID;    // 068
    Text1438650            inGameID;      // 0D8
    InlineText<char, 0x28> categoryName;  // 1E8
    bool                   consumable;    // 230
    bool                   stackable;     // 231
};
static_assert(offsetof(Entitlement_14784f0, status) == 0x60, "Entitlement_14784f0 status offset");
static_assert(offsetof(Entitlement_14784f0, inGameID) == 0xD8, "Entitlement_14784f0 inGameID offset");
static_assert(offsetof(Entitlement_14784f0, categoryName) == 0x1E8, "Entitlement_14784f0 categoryName offset");
static_assert(offsetof(Entitlement_14784f0, stackable) == 0x231, "Entitlement_14784f0 stackable offset");

// One more reader of texts. The merged JsonFieldExtractors2.h declares it with a type of its own.
bool ReadName_14389a0(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);

// Tells which status a name stands for.
ParsedValue142c980 ParseStatus_14732e0(const char* a_name);

extern "C" {
extern const char Text_1b171c0[];  // the name of the function, for its messages
extern const char Text_18eece4[];  // the key of id
extern const char Text_1af60f0[];  // the key of status
extern const char Text_1974148[];  // the key of name
extern const char Text_1b17180[];  // the key of stackable
extern const char Text_1b17170[];  // the key of consumable
extern const char Text_1b1ec90[];  // the key of categoryName
extern const char Text_1b196a8[];  // the key of businessID
extern const char Text_1b1a158[];  // the key of inGameID
}

// Fills a_value in from a JSON object.
void ConvertEntitlement_14784f0(void* a_json, Entitlement_14784f0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x14784f0

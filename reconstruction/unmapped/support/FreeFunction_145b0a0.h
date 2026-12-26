// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertSystemModel_145b0a0: OBSERVED; the messages that the function writes carry its name
// SystemModel_145b0a0, SystemModel_145b0a0::name, SystemModel_145b0a0::description, SystemModel_145b0a0::id, Text_1b1aae0, Text_18eece4, Text_1b1aaf8, Text_1974148, Text_18f48f0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// A kind of machine that the game runs on.
class SystemModel_145b0a0
{
public:
    InlineText<char, 0x28> name;         // 000
    InlineText<char, 0x40> description;  // 048
    std::int16_t id;                     // 0A8
};
static_assert(offsetof(SystemModel_145b0a0, id) == 0xA8, "SystemModel_145b0a0 id offset");
static_assert(sizeof(SystemModel_145b0a0) == 0xB0, "SystemModel_145b0a0 size");

extern "C" {
extern const char Text_1b1aae0[];  // the name of the function, for its messages
extern const char Text_18eece4[];  // the key of id
extern const char Text_1b1aaf8[];  // the message that the id is not allowed; it shows the id
extern const char Text_1974148[];  // the key of name
extern const char Text_18f48f0[];  // the key of description
}

// Fills a_value in from a JSON object.
void ConvertSystemModel_145b0a0(void* a_json, SystemModel_145b0a0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x145b0a0

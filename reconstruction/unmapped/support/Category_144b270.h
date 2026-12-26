// Source exposure: mixed (this project's unit for 0x144b0f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Category_144b270: GUESS(low) STANDIN
// id, name, Text_1b0f660, Text_1974148, Text_18eece4, Text_1b19778, ReadText_14389a0, a_reader, a_key, a_value, a_quietErr, a_quietMissing, ConvertCategory_144b270, a_json, a_state, a_message, numbers, texts: GUESS(low)
// InlineText, JsonReader, JsonErrorState, JsonErrorText, ReadInt64_1448370, ReportInvalid, code: from the included headers, labelled there
#pragma once

#include "JsonText.h"

#include <cstdint>

struct Category_144b270
{
    std::int64_t           id;  // 00
    InlineText<char, 0x40> name;  // 08; the room is a guess
};

extern const char Text_1b0f660[];  // the name of the function, for its messages
extern const char Text_1974148[];  // the key of name
extern const char Text_18eece4[];  // the key of id
extern const char Text_1b19778[];  // the message that the id is not allowed; it shows the id

bool ReadText_14389a0(JsonReader* a_reader, const char* a_key, void* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x14389a0

void ConvertCategory_144b270(void* a_json, Category_144b270* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x144b270

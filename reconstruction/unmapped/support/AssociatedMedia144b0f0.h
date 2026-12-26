// Source exposure: mixed (this project's unit for 0x145b0a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// AssociatedMedia144b0f0: GUESS(low) STANDIN
// id, tag, url, static_assert, offsetof, Text_1b19310, Text_1af6ec0, Text_1b19328, Text_1b19364, Text_1a37624, ReadText_1438d60, a_reader, a_key, a_value, a_quietErr, a_quietMissing, ReadText_13ef5a0, ConvertAssociatedMedia_144b0f0, a_json, a_state, a_message, numbers, texts: GUESS(low)
// InlineText, JsonReader, JsonErrorState, JsonErrorText, ReadInt64_1448370, ReportInvalid, code: from the included headers, labelled there
#pragma once

#include "JsonText.h"

#include <cstddef>
#include <cstdint>

class AssociatedMedia144b0f0
{
public:
    std::int64_t           id;  // 000
    InlineText<char, 0xC8> tag;  // 008; the room is what lies before the next field
    InlineText<char, 0x28> url;  // 0F0; how long it can be is not known here
};
static_assert(offsetof(AssociatedMedia144b0f0, url) == 0xF0, "url offset");

extern "C" {
extern const char Text_1b19310[];  // the name of the function, for its messages
extern const char Text_1af6ec0[];  // the key of id
extern const char Text_1b19328[];  // the message that the id is not allowed; it shows the id
extern const char Text_1b19364[];  // the key of tag
extern const char Text_1a37624[];  // the key of url
}

bool ReadText_1438d60(JsonReader* a_reader, const char* a_key, void* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x1438d60
bool ReadText_13ef5a0(JsonReader* a_reader, const char* a_key, void* a_value, bool a_quietErr, bool a_quietMissing);  // callee at 0x13ef5a0

void ConvertAssociatedMedia_144b0f0(void* a_json, AssociatedMedia144b0f0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x144b0f0

// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertContentVersion_13ff420: OBSERVED; the messages that the function writes carry its name
// ContentVersion_13ff420, ContentVersion_13ff420::serverNoteID, ContentVersion_13ff420::clientNoteID, ContentVersion_13ff420::loadOrder, ContentVersion_13ff420::contentID, Text_1b0f9e8, Text_1aed5f8, Text_1af2d38, Text_1b0fa00, Text_1b0fa10: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonText.h"

// Which release of a content a collection uses.
class ContentVersion_13ff420
{
public:
    InlineText<char, 0x28> serverNoteID;  // 000
    InlineText<char, 0x28> clientNoteID;  // 048
    std::uint64_t loadOrder;              // 090
    InlineText<char, 0x28> contentID;     // 098
};
static_assert(offsetof(ContentVersion_13ff420, contentID) == 0x98, "ContentVersion_13ff420 contentID offset");
static_assert(sizeof(ContentVersion_13ff420) == 0xE0, "ContentVersion_13ff420 size");

extern "C" {
extern const char Text_1b0f9e8[];  // the name of the function, for its messages
extern const char Text_1aed5f8[];  // the key of contentID
extern const char Text_1af2d38[];  // the key of loadOrder
extern const char Text_1b0fa00[];  // the key of serverNoteID
extern const char Text_1b0fa10[];  // the key of clientNoteID
}

// Fills a_value in from a JSON object.
void ConvertContentVersion_13ff420(void* a_json, ContentVersion_13ff420* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13ff420

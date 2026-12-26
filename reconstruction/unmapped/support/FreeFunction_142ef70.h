// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertExternalAccountInfo_142ef70: OBSERVED; the messages that the function writes carry its name
// ExternalAccountInfo_142ef70, ExternalAccountInfo_142ef70::platform, ExternalAccountInfo_142ef70::userName, ExternalAccountInfo_142ef70::accountID, ExternalAccountInfo_142ef70::secondaryID, DecodeText_142d3c0, Text_1b14d20, Text_1b14d40, Text_1b03828, Text_1b04068, Text_1b04080: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1309750.h"
#include "FreeFunction_142c790.h"
#include "JsonText.h"
#include "ReplyRequest.h"

// The player's account at another service.
class ExternalAccountInfo_142ef70
{
public:
    unsigned          platform = 7;  // 000; an AuthScheme_1309750, Bethesda without another one
    ServiceText<0x40> userName;      // 008
    ServiceText<0x38> accountID;     // 068
    ServiceText<0x28> secondaryID;   // 0C0
};
static_assert(offsetof(ExternalAccountInfo_142ef70, secondaryID) == 0xC0, "ExternalAccountInfo_142ef70 secondaryID offset");
static_assert(sizeof(ExternalAccountInfo_142ef70) == 0x108, "ExternalAccountInfo_142ef70 size");

// Copies a JSON text. The merged JsonFieldExtractors2.h declares the same function with a node type of its own.
void DecodeText_142d3c0(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b14d20[];  // the name of the function, for its messages
extern const char Text_1b14d40[];  // the key of platform
extern const char Text_1b03828[];  // the key of userName
extern const char Text_1b04068[];  // the key of accountID
extern const char Text_1b04080[];  // the key of secondaryID
}

// Fills a_value in from a JSON object.
void ConvertExternalAccountInfo_142ef70(void* a_json, ExternalAccountInfo_142ef70* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142ef70

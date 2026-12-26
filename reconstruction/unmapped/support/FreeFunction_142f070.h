// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertExternalAccountInfoResult_142f070: OBSERVED; the messages that the function writes carry its name
// ParseCountry_13161b0, kLinkAgeGroup_142f070, DecodeText_142d670, Text_1b14fb8, Text_1b14fe0, Text_1b15000, Text_1b15020, Text_1b15038, Text_1b15058, Text_1b15078, Text_1b150b8, Text_1b14cb8, Text_1b14cc0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "RetrieveExternalAccountRequest_1436760.h"

// Tells which country a name stands for; 0 when it is not known.
std::int32_t ParseCountry_13161b0(const char* a_name);

// The age group whose players need the site at link. guess: children, whose parents have to allow the account.
constexpr std::int32_t kLinkAgeGroup_142f070 = 3;

// Copies a JSON text. The merged JsonFieldExtractors2.h declares the same function with a node type of its own.
void DecodeText_142d670(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b14fb8[];  // the name of the function, for its messages
extern const char Text_1b14fe0[];  // the key of accountID
extern const char Text_1b15000[];  // the key of userName
extern const char Text_1b15020[];  // the key of email
extern const char Text_1b15038[];  // the key of secondaryID
extern const char Text_1b15058[];  // the key of country
extern const char Text_1b15078[];  // the message for a country that is not known
extern const char Text_1b150b8[];  // the key of ageGroup
extern const char Text_1b14cb8[];  // the path of the links in the answer
extern const char Text_1b14cc0[];  // the key of link below the links
}

// Fills a_value in from the JSON answer.
void ConvertExternalAccountInfoResult_142f070(void* a_json, ExternalAccount_1436760* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142f070

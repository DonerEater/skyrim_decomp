// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertInternalAuthResult_142fb20: OBSERVED; the messages that the function writes carry its name
// InternalAuthResult_142fb20, InternalAuthResult_142fb20::sessionToken, InternalAuthResult_142fb20::sessionType, InternalAuthResult_142fb20::timeToExpire, InternalAuthResult_142fb20::timeToRefresh, InternalAuthResult_142fb20::siteAddress, InternalAuthResult_142fb20::applicationID, InternalAuthResult_142fb20::buid, InternalAuthResult_142fb20::masterAccountID, InternalAuthResult_142fb20::userName, InternalAuthResult_142fb20::externalAccount, kSiteSession_142fb20, ReadText_142cd50, ReadDuration_1448790, ParseSessionType_142fe40, AccountConverter_142c680, ReadExternalAccount_142c680, ReadSiteAddress_14302d0, Text_1b14cd0, Text_1b06fb0, Text_1b06fd8, Text_1aed6d4, Text_1b04038, Text_1b14cf0, Text_1b14d00, Text_1b14d10, Text_1b03810, Text_1b06fc0: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_142c980.h"
#include "FreeFunction_142ef70.h"
#include "JsonText.h"

// What the service answers when the player signs in.
class InternalAuthResult_142fb20
{
public:
    InlineText<char, 0x7D0> sessionToken;         // 000
    unsigned sessionType;                         // 7F0
    std::int64_t timeToExpire;                    // 7F8
    std::int64_t timeToRefresh;                   // 800
    InlineText<char, 0x60> siteAddress;           // 808
    InlineText<char, 0x28> applicationID;         // 888
    InlineText<char, 0x28> buid;                  // 8D0
    InlineText<char, 0x28> masterAccountID;       // 918
    InlineText<char, 0x40> userName;              // 960
    ExternalAccountInfo_142ef70 externalAccount;  // 9C0
};
static_assert(offsetof(InternalAuthResult_142fb20, externalAccount) == 0x9C0, "InternalAuthResult_142fb20 externalAccount offset");
static_assert(sizeof(InternalAuthResult_142fb20) == 0xAC8, "InternalAuthResult_142fb20 size");

// The kind of session whose answer has the address of a site. guess: one that a parent has to allow.
constexpr unsigned kSiteSession_142fb20 = 11;

// Reads a text. The merged JsonFieldExtractors2.h declares the same function with a reader type of its own.
bool ReadText_142cd50(JsonReader* a_reader, const char* a_key, void* a_text, bool a_quietErr, bool a_quietMissing);

// Reads a time span.
bool ReadDuration_1448790(JsonReader* a_reader, const char* a_key, std::int64_t* a_value, bool a_quiet);

// Tells which kind of session a name stands for.
ParsedValue142c980 ParseSessionType_142fe40(const char* a_name);

// Finds an object and passes it on to a_convert; returns whether there was one. The merged JsonCallbackExtractors.h
// declares the same function with reader and callback types of its own.
using AccountConverter_142c680 = void (*)(void* a_json, ExternalAccountInfo_142ef70* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadExternalAccount_142c680(JsonReader* a_reader, const char* a_path, AccountConverter_142c680 a_convert, ExternalAccountInfo_142ef70* a_value);

// Reads the address of the site if there is one. The merged FreeFunction_14302d0.h declares the same function with
// two parameters; it does not use the other two.
void ReadSiteAddress_14302d0(void* a_json, void* a_text, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b14cd0[];  // the name of the function, for its messages
extern const char Text_1b06fb0[];  // the key of sessionToken
extern const char Text_1b06fd8[];  // the key of applicationID
extern const char Text_1aed6d4[];  // the key of buid
extern const char Text_1b04038[];  // the key of userName
extern const char Text_1b14cf0[];  // the key of timeToExpire
extern const char Text_1b14d00[];  // the key of timeToRefresh
extern const char Text_1b14d10[];  // the key of sessionType
extern const char Text_1b03810[];  // the key of externalAccount
extern const char Text_1b06fc0[];  // the key of masterAccountID
}

// Fills a_value in from a JSON object.
void ConvertInternalAuthResult_142fb20(void* a_json, InternalAuthResult_142fb20* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142fb20

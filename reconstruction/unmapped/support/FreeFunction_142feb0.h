// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertSessionValidateResult_142feb0: OBSERVED; the messages that the function writes carry its name
// ParseScope_14305f0, ParseLanguage_1301ba0, kUnknownLanguage_1301ba0, Text_1b150d8, Text_18eece4, Text_1b04038, Text_1b06fd8, Text_1b06fc0, Text_1b150f8, Text_1b15100, Text_1b03810, Text_1b14cf0, Text_1b14d00, Text_1a34198, Text_1b15108, Text_1b15140: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_142fb20.h"
#include "JsonText.h"
#include "SessionValidateRequest_13bc6b0.h"

// ValidSession_13bc6b0 comes from SessionValidateRequest_13bc6b0.h.

// Tells which scope of a session a name stands for.
std::int32_t ParseScope_14305f0(const char* a_name);

// Tells which language a name stands for.
std::int32_t ParseLanguage_1301ba0(const char* a_name);

// The value for a language that is not known. guess: from the value that ParseLanguage_1301ba0 returns after its warning.
constexpr std::int32_t kUnknownLanguage_1301ba0 = 17;

extern "C" {
extern const char Text_1b150d8[];  // the name of the function, for its messages
extern const char Text_18eece4[];  // the key of id
extern const char Text_1b04038[];  // the key of userName
extern const char Text_1b06fd8[];  // the key of applicationID
extern const char Text_1b06fc0[];  // the key of masterAccountID
extern const char Text_1b150f8[];  // the key of scope
extern const char Text_1b15100[];  // the key of language
extern const char Text_1b03810[];  // the key of externalAccount
extern const char Text_1b14cf0[];  // the key of timeToExpire
extern const char Text_1b14d00[];  // the key of timeToRefresh
extern const char Text_1a34198[];  // the key of expirationTime
extern const char Text_1b15108[];  // the message for a time to refresh that is later than the time to expire
extern const char Text_1b15140[];  // the log line for it
}

// Fills a_value in from the JSON answer.
void ConvertSessionValidateResult_142feb0(void* a_json, ValidSession_13bc6b0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142feb0

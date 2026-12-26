// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertInfoResult_142f3a0: OBSERVED; the messages that the function writes carry its name
// Text_1b14d58, Text_1b14d70, Text_1ae84d8, Text_1b14d80, Text_1b14d98, Text_1b04058, Text_18eece4, Text_1b04038, Text_1b04018, Text_1b04048, Text_1b08608, Text_1b14db0, Text_1b14dd8, Text_1b14de8, Text_1b14ba0, Text_1b14bb0, Text_1b14bbc, Text_1b14bc8, Text_1b14e18, Text_1b14e28, Text_1b14e40, Text_1b14be0, Text_1af60f0, Text_1b14e50, Text_1b14e80, Text_1b14ec0, Text_1b14ee0, Text_1b14ef8, Text_1b14f30, Text_186886c, Text_1908588, Text_1b07960, Text_1b14f78, Text_1b14f88: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountInfoRequest_13ae3c0.h"

extern "C" {
extern const char Text_1b14d58[];  // the name of the function, for its messages
extern const char Text_1b14d70[];  // the path of the sign-ins
extern const char Text_1ae84d8[];  // the path of the own service below the sign-ins
extern const char Text_1b14d80[];  // the key of serviceAccountID
extern const char Text_1b14d98[];  // the key of serviceUserName
extern const char Text_1b04058[];  // the key of serviceEmail
extern const char Text_18eece4[];  // the key of id
extern const char Text_1b04038[];  // the key of userName
extern const char Text_1b04018[];  // the key of loginUserName
extern const char Text_1b04048[];  // the key of emailAddress
extern const char Text_1b08608[];  // the key of country
extern const char Text_1b14db0[];  // the message that country is missing
extern const char Text_1b14dd8[];  // the key of accountState
extern const char Text_1b14de8[];  // the message that accountState is missing
extern const char Text_1b14ba0[];  // the name of Identified
extern const char Text_1b14bb0[];  // the name of Anonymous
extern const char Text_1b14bbc[];  // the name of Merged
extern const char Text_1b14bc8[];  // the name of LinkedAnonymous
extern const char Text_1b14e18[];  // the key of mfaEnabled
extern const char Text_1b14e28[];  // the key of generatedUserName
extern const char Text_1b14e40[];  // the key of verified
extern const char Text_1b14be0[];  // the key of limited; also the name of Limited
extern const char Text_1af60f0[];  // the path of the status
extern const char Text_1b14e50[];  // the message that the status is missing
extern const char Text_1b14e80[];  // the log line for it
extern const char Text_1b14ec0[];  // the path of missingLegalDocuments
extern const char Text_1b14ee0[];  // the path of accountType
extern const char Text_1b14ef8[];  // the message that accountType is missing
extern const char Text_1b14f30[];  // the log line for it
extern const char Text_186886c[];  // the name of Full
extern const char Text_1908588[];  // the key of created
extern const char Text_1b07960[];  // the key of updated
extern const char Text_1b14f78[];  // the key of ageGroup
extern const char Text_1b14f88[];  // the message that ageGroup is missing
}

// Fills a_value in from the JSON answer.
void ConvertInfoResult_142f3a0(void* a_json, AccountInfo_13ae3c0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x142f3a0

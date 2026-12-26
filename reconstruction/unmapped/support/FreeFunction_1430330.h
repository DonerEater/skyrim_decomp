// Source exposure: mixed (the pinned image listing; the declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateTwitchAccountData_1430330: OBSERVED; the messages that the function writes carry its name
// TwitchAccount_1430330, TwitchAccount_1430330::accountID, TwitchAccount_1430330::userName, TwitchAccount_1430330::email, TwitchAccount_1430330::isThere, Function13bd0f0, Text_1b04098, Text_1b040a0, Text_1b151b0, Text_1b14d70, Text_1b151f4, Text_1b14d80, Text_1b14d98, Text_1b04058: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// The player's account at a streaming service.
class TwitchAccount_1430330
{
public:
    // Starts with empty texts. NOTE: isThere is not set.
    TwitchAccount_1430330() {}

    ServiceText<0x28>  accountID;  // 000
    ServiceText<0x40>  userName;   // 048
    ServiceText<0x100> email;      // 0A8
    bool               isThere;    // 1C8; whether the other members are filled in
};
static_assert(offsetof(TwitchAccount_1430330, isThere) == 0x1C8, "TwitchAccount_1430330 isThere offset");
static_assert(sizeof(TwitchAccount_1430330) == 0x1D0, "TwitchAccount_1430330 size");

// Releases the account. The merged FreeFunction_13bd0f0.h declares the same function with another name.
void Function13bd0f0(void* a_value);

extern "C" {
extern const char Text_1b04098[];  // the path of the account in the answer
extern const char Text_1b040a0[];  // the message that the account is missing
extern const char Text_1b151b0[];  // the log line for it
extern const char Text_1b14d70[];  // the path of the sign-ins
extern const char Text_1b151f4[];  // the path of the streaming service below the sign-ins
extern const char Text_1b14d80[];  // the key of accountID
extern const char Text_1b14d98[];  // the key of userName
extern const char Text_1b04058[];  // the key of email
}

// Makes the account out of the JSON answer.
ObjectOwner<TwitchAccount_1430330> CreateTwitchAccountData_1430330(void* a_json, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1430330

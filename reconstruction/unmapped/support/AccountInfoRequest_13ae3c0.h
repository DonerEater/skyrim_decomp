// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// AccountInfoRequest_13ae3c0: OBSERVED; the message that the function logs names the request AccountInfoRequest
// ConvertInfoResult_142f3a0: OBSERVED; the messages that the function writes carry its name
// AccountState_142f3a0, AccountState_142f3a0::Identified, AccountState_142f3a0::Anonymous, AccountState_142f3a0::Merged, AccountState_142f3a0::LinkedAnonymous, AccountState_142f3a0::Unknown, AccountType_142f3a0, AccountType_142f3a0::Full, AccountType_142f3a0::Limited, AccountType_142f3a0::Unknown, AccountInfo_13ae3c0, AccountInfo_13ae3c0::serviceAccountID, AccountInfo_13ae3c0::serviceUserName, AccountInfo_13ae3c0::serviceEmail, AccountInfo_13ae3c0::id, AccountInfo_13ae3c0::userName, AccountInfo_13ae3c0::loginUserName, AccountInfo_13ae3c0::emailAddress, AccountInfo_13ae3c0::accountState, AccountInfo_13ae3c0::accountType, AccountInfo_13ae3c0::country, AccountInfo_13ae3c0::created, AccountInfo_13ae3c0::updated, AccountInfo_13ae3c0::flags, AccountInfo_13ae3c0::ageGroup, AccountFlags_13ae3c0, AccountFlags_13ae3c0::missingLegalDocuments, AccountFlags_13ae3c0::mfaEnabled, AccountFlags_13ae3c0::generatedUserName, AccountFlags_13ae3c0::verified, AccountFlags_13ae3c0::limited, Function13adba0, Text_1b040c0, Text_1b04098, Text_1b040a0, Function13ae8e0: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service tells about an account with yes or no.
class AccountFlags_13ae3c0
{
public:
    bool missingLegalDocuments = false;  // 0
    bool mfaEnabled = false;             // 1
    bool generatedUserName = false;      // 2
    bool verified = false;               // 3
    bool limited = false;                // 4
};
static_assert(sizeof(AccountFlags_13ae3c0) == 5, "AccountFlags_13ae3c0 size");

// What is known about the owner of an account.
enum class AccountState_142f3a0 : std::int32_t
{
    Identified = 0,
    Anonymous = 1,
    Merged = 2,
    LinkedAnonymous = 3,
    Unknown = 4
};

// What an account may be used for.
enum class AccountType_142f3a0 : std::int32_t
{
    Full = 0,
    Limited = 1,
    Unknown = 2
};

// The player's account.
class AccountInfo_13ae3c0
{
public:
    // Starts empty.
    AccountInfo_13ae3c0() {}

    ServiceText<0x28>    serviceAccountID;                              // 000
    ServiceText<0x40>    serviceUserName;                               // 048
    ServiceText<0x100>   serviceEmail;                                  // 0A8
    ServiceText<0x28>    id;                                            // 1C8
    ServiceText<0x40>    userName;                                      // 210
    ServiceText<0x40>    loginUserName;                                 // 270
    ServiceText<0x100>   emailAddress;                                  // 2D0
    AccountState_142f3a0 accountState = AccountState_142f3a0::Unknown;  // 3F0
    AccountType_142f3a0  accountType = AccountType_142f3a0::Unknown;    // 3F4
    std::int32_t         country = 0xe3;                                // 3F8
    std::int64_t         created = 0;                                   // 400
    std::int64_t         updated = 0;                                   // 408
    AccountFlags_13ae3c0 flags;                                         // 410
    std::int32_t         ageGroup = 0;                                  // 418
};
static_assert(offsetof(AccountInfo_13ae3c0, ageGroup) == 0x418, "AccountInfo_13ae3c0 ageGroup offset");
static_assert(sizeof(AccountInfo_13ae3c0) == 0x420, "AccountInfo_13ae3c0 size");

// Fills the value in from the JSON answer.
void ConvertInfoResult_142f3a0(void* a_json, AccountInfo_13ae3c0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged GuardedDestroyCallbacks.h (Destroy13adba0) declares the same function with another name.
void Function13adba0(void* a_value);

extern "C" {
extern const char Text_1b040c0[];  // the error line for a reply without the answer
extern const char Text_1b04098[];  // the path of the account in the reply
extern const char Text_1b040a0[];  // the message that the account is missing
}

// A request for the player's account.
class AccountInfoRequest_13ae3c0 : public ReplyRequest<ObjectOwner<AccountInfo_13ae3c0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13ae3c0

    // Called first with every reply. guess: it writes it to the log.
    void Function13ae8e0(ServiceReply& a_reply);
};

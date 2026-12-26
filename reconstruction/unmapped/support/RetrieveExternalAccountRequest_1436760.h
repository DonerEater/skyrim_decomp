// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// RetrieveExternalAccountRequest_1436760: OBSERVED; the message that the function logs names the request RetrieveExternalAccountRequest
// ConvertExternalAccountInfoResult_142f070: OBSERVED; the messages that the function writes carry its name
// ExternalAccount_1436760, ExternalAccount_1436760::userName, ExternalAccount_1436760::accountID, ExternalAccount_1436760::secondaryID, ExternalAccount_1436760::email, ExternalAccount_1436760::country, ExternalAccount_1436760::ageGroup, ExternalAccount_1436760::link, Function1436080, Text_1b16840, Text_1b04098, Text_1b16818, Function1436c60: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// The player's account at another service.
class ExternalAccount_1436760
{
public:
    ServiceText<0x40>           userName;     // 000
    ServiceText<0x50>           accountID;    // 060
    ServiceText<0x50>           secondaryID;  // 0D0
    ServiceText<0x100>          email;        // 140
    OptionalField<std::int32_t> country;      // 260
    std::int32_t                ageGroup;     // 268
    ServiceText<0x60>           link;         // 270
};
static_assert(offsetof(ExternalAccount_1436760, link) == 0x270, "ExternalAccount_1436760 link offset");
static_assert(sizeof(ExternalAccount_1436760) == 0x2F0, "ExternalAccount_1436760 size");

// Fills the value in from the JSON answer.
void ConvertExternalAccountInfoResult_142f070(void* a_json, ExternalAccount_1436760* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged GuardedDestroyCallbacks.h (Destroy1436080) declares the same function with another name.
void Function1436080(void* a_value);

extern "C" {
extern const char Text_1b16840[];  // the error line for a reply without the answer
extern const char Text_1b04098[];  // the path of the account in the reply
extern const char Text_1b16818[];  // the message that the account is missing
}

// A request for the player's account at another service.
class RetrieveExternalAccountRequest_1436760 : public ReplyRequest<ObjectOwner<ExternalAccount_1436760>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1436760

    // Called first with every reply. guess: it writes it to the log.
    void Function1436c60(ServiceReply& a_reply);
};

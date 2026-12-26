// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// AccountLinkingRequest_13ad2b0: OBSERVED; the message that the function logs names the request AccountLinkingRequest
// ConvertLinkingResult_142fd40: OBSERVED; the messages that the function writes carry its name
// LinkedAccount_13ad2b0, LinkedAccount_13ad2b0::message, LinkedAccount_13ad2b0::link, Function13acc50, Text_1ad2750, Text_1b03b70, Text_1b03b90, Function13ad770: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service answers to linking an account.
class LinkedAccount_13ad2b0
{
public:
    // Starts empty.
    LinkedAccount_13ad2b0() {}

    ServiceText<0x400> message;  // 000
    ServiceText<0x60> link;      // 420
};
static_assert(offsetof(LinkedAccount_13ad2b0, link) == 0x420, "LinkedAccount_13ad2b0 link offset");
static_assert(sizeof(LinkedAccount_13ad2b0) == 0x4A0, "LinkedAccount_13ad2b0 size");

// Fills the value in from the JSON answer. The merged FreeFunction_142fd40.h declares or defines the same function with other parameter types.
void ConvertLinkingResult_142fd40(void* a_json, LinkedAccount_13ad2b0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged FreeFunction_13acc50.h declares the same function with another name for the parameter.
void Function13acc50(void* a_value);

extern "C" {
extern const char Text_1ad2750[];  // the path of the message in the reply
extern const char Text_1b03b70[];  // the message that the message is missing
extern const char Text_1b03b90[];  // the error line for a reply without the message
}

// A request that links the player's account to one at another service.
class AccountLinkingRequest_13ad2b0 : public ReplyRequest<ObjectOwner<LinkedAccount_13ad2b0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13ad2b0

    // Called first with every reply. guess: it writes it to the log.
    void Function13ad770(ServiceReply& a_reply);
};

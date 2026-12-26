// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// SessionUpgradeRequest_1415180: OBSERVED; the message that the function logs names the request SessionUpgradeRequest
// ConvertSessionUpgradeResult_142fe60: OBSERVED; the messages that the function writes carry its name
// Text_1aed598, Text_1af24c0, Text_1b11710, Function1415500: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// Fills the value in from the JSON answer. The merged Obj142fe60.h declares or defines the same function with other parameter types.
void ConvertSessionUpgradeResult_142fe60(void* a_json, ServiceText<0x7D0>* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1aed598[];  // the path of the answer in the reply
extern const char Text_1af24c0[];  // the message that the answer is missing
extern const char Text_1b11710[];  // the error line for a reply without the answer
}

// A request that upgrades a session. guess: its value is the new session token.
class SessionUpgradeRequest_1415180 : public ReplyRequest<ServiceText<0x7D0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1415180

    // Called first with every reply. guess: it writes it to the log.
    void Function1415500(ServiceReply& a_reply);
};

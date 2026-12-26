// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// UsernameValidationRequest_13be280: OBSERVED; the message that the function logs names the request UsernameValidationRequest
// Text_1b05dd0, Text_1b074f8, Text_1b07520: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

extern "C" {
extern const char Text_1b05dd0[];  // the path of the answer in the reply
extern const char Text_1b074f8[];  // the message that the answer is missing
extern const char Text_1b07520[];  // the error line for a reply without the answer
}

// A request that asks whether a user name can be used.
class UsernameValidationRequest_13be280 : public ReplyRequest<bool>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13be280
};

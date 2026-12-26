// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// ResendVerificationRequest_13bbb00: OBSERVED; the message that the function logs names the request ResendVerificationRequest
// Text_1b06be0, Text_1b06be8, Text_1b06c10: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

extern "C" {
extern const char Text_1b06be0[];  // the path of the answer in the reply
extern const char Text_1b06be8[];  // the message that the answer is missing
extern const char Text_1b06c10[];  // the error line for a reply without the answer
}

// A request that sends the verification email again.
class ResendVerificationRequest_13bbb00 : public ReplyRequest<bool>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13bbb00
};

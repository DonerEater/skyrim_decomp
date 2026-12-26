// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// SessionResumeTokenRequest_1414750: OBSERVED; the message that the function logs names the request SessionResumeTokenRequest
// Text_1b11560, Function1414b70: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

extern "C" {
extern const char Text_1b11560[];  // the error line for a reply without the answer
}

// A request for the token that resumes a session.
class SessionResumeTokenRequest_1414750 : public ReplyRequest<ServiceText<0x28>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1414750

    // Called first with every reply. guess: it writes it to the log.
    void Function1414b70(ServiceReply& a_reply);
};

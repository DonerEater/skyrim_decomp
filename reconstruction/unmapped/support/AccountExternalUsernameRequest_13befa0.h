// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// AccountExternalUsernameRequest_13befa0: OBSERVED; the message that the function logs names the request AccountExternalUsernameRequest
// Function13beac0, Text_1b07960, Text_1b07968, Text_1b07990, Function13bf380: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// Releases the bool. The merged Owner13beac0_13beac0.h declares the same function as a member of a class.
void Function13beac0(void* a_value);

extern "C" {
extern const char Text_1b07960[];  // the path of the answer in the reply
extern const char Text_1b07968[];  // the message that the answer is missing
extern const char Text_1b07990[];  // the error line for a reply without the answer
}

// A request that changes the name of the player's account at another service.
class AccountExternalUsernameRequest_13befa0 : public ReplyRequest<ObjectOwner<bool>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13befa0

    // Called first with every reply. guess: it writes it to the log.
    void Function13bf380(ServiceReply& a_reply);
};

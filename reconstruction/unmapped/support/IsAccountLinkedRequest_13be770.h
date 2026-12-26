// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// IsAccountLinkedRequest_13be770: GUESS(low) STANDIN; original name is unknown
// Text_1b07668, Text_1b07688, service: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1430b50.h"
#include "ReplyRequest.h"

extern "C" {
extern const char Text_1b07668[];  // the first part of the path, up to the name of the service
extern const char Text_1b07688[];  // the last part of the path, after the name of the service
}

// A request that asks whether the player's account is linked to one at another service. guess: from the path that it looks for.
class IsAccountLinkedRequest_13be770 : public ReplyRequest<bool>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13be770

    std::int32_t service;  // 23040
};

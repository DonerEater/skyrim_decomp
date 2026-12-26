// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// BodyTextRequest_1381bd0: GUESS(low) STANDIN; after the text that it copies; the function writes no name
// Function1381e40: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// A request whose value is a copy of its own body text. guess: a request without a real answer.
class BodyTextRequest_1381bd0 : public ReplyRequest<ServiceText<0x1F4>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1381bd0

    // Called first with every reply. guess: it writes it to the log.
    void Function1381e40(ServiceReply& a_reply);
};

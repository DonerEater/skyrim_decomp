// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// IsAccountLinkableRequest_13bb030: OBSERVED; the message that the function logs names the request IsAccountLinkableRequest
// ReadText_13ba770, Text_1b06878, Text_1b06888, Text_1b068b0, Text_1ad2750: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// Reads a JSON text.
void ReadText_13ba770(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b06878[];  // the path of the answer in the reply
extern const char Text_1b06888[];  // the message that the answer is missing
extern const char Text_1b068b0[];  // the error line for a reply without the answer
extern const char Text_1ad2750[];  // the path of the message in the reply
}

// A request that asks whether an account can be linked to the one of the player.
class IsAccountLinkableRequest_13bb030 : public ReplyRequest<bool>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13bb030
};

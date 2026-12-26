// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// UpgradeAnonymousToQuickRequest_13c45f0: OBSERVED; the message that the function logs names the request UpgradeAnonymousToQuickRequest
// QuickAccount_13c45f0, QuickAccount_13c45f0::token, Function13c3bf0, ReadText_13c3890, Text_1b08670, Function13c4a60: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service answers: one text. guess: a session token, from its size and its reader.
class QuickAccount_13c45f0
{
public:
    ServiceText<0x7D0> token;  // 000
};
static_assert(sizeof(QuickAccount_13c45f0) == 0x7F0, "QuickAccount_13c45f0 size");

// Releases the value. The merged Obj13c3bf0.h declares the same function with another name.
void Function13c3bf0(void* a_value);

// Reads a JSON text. The merged JsonFieldExtractors2.h declares the same function as JsonDecode_13c3890, with C linkage;
// it can throw, which the compiler rules out for C functions.
void ReadText_13c3890(JsonFieldExtractors1JsonNode* a_node, void* a_text);

extern "C" {
extern const char Text_1b08670[];  // the error line for a reply without the answer
}

// A request that turns an anonymous account into a quick account.
class UpgradeAnonymousToQuickRequest_13c45f0 : public ReplyRequest<ObjectOwner<QuickAccount_13c45f0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13c45f0

    // Called first with every reply. guess: it writes it to the log.
    void Function13c4a60(ServiceReply& a_reply);
};

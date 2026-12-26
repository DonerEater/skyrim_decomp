// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetContentRequest_1353200: OBSERVED; the message that the function logs names the request GetContentRequest
// ConvertGetAuthorContentStatsResponse_13ff950: OBSERVED; the messages that the function writes carry its name
// AuthorContentStats_1353200, AuthorContentStats_1353200::stats, Function1352b10, Text_1af3d30, Function13535a0: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service knows about the contents of one author. guess: a list, since three pointers are cleared.
class AuthorContentStats_1353200
{
public:
    // Starts empty.
    AuthorContentStats_1353200() {}

    HeapBlock<std::uint8_t> stats;  // 000
};
static_assert(sizeof(AuthorContentStats_1353200) == 0x18, "AuthorContentStats_1353200 size");

// Fills the value in from the JSON answer. The merged Obj13ff950.h declares or defines the same function with other parameter types.
void ConvertGetAuthorContentStatsResponse_13ff950(void* a_json, AuthorContentStats_1353200* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Obj1352b10.h declares the same function with another parameter type.
void Function1352b10(void* a_value);

extern "C" {
extern const char Text_1af3d30[];  // the error line for a reply without the answer
}

// A request for the statistics of an author's contents.
class GetContentRequest_1353200 : public ReplyRequest<ObjectOwner<AuthorContentStats_1353200>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1353200

    // Called first with every reply. guess: it writes it to the log.
    void Function13535a0(ServiceReply& a_reply);
};

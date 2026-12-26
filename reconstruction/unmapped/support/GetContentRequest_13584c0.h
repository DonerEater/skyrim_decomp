// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetContentRequest_13584c0: OBSERVED; the message that the function logs names the request GetContentRequest
// ConvertGetContentStatusMinimalResponse_13ffa70: OBSERVED; the messages that the function writes carry its name
// ContentStatus_13584c0, ContentStatus_13584c0::contentID, ContentStatus_13584c0::status, ContentStatus_13584c0::mediaReady, ContentStatus_13584c0::localizationReady, Function1357eb0, Text_1af3d30, Function1358890: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// How far a content is on its way to being published.
class ContentStatus_13584c0
{
public:
    ServiceText<0x28> contentID;                  // 000
    std::uint64_t     status = 0;                 // 048
    bool              mediaReady = false;         // 050
    bool              localizationReady = false;  // 051
};
static_assert(offsetof(ContentStatus_13584c0, localizationReady) == 0x51, "ContentStatus_13584c0 localizationReady offset");
static_assert(sizeof(ContentStatus_13584c0) == 0x58, "ContentStatus_13584c0 size");

// Fills the value in from the JSON answer.
void ConvertGetContentStatusMinimalResponse_13ffa70(void* a_json, ContentStatus_13584c0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Obj1357eb0.h declares the same function with another parameter type.
void Function1357eb0(void* a_value);

extern "C" {
extern const char Text_1af3d30[];  // the error line for a reply without the answer
}

// A request for the state of one content.
class GetContentRequest_13584c0 : public ReplyRequest<ObjectOwner<ContentStatus_13584c0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13584c0

    // Called first with every reply. guess: it writes it to the log.
    void Function1358890(ServiceReply& a_reply);
};

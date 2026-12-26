// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// UpdateReleaseNotesRequest_136fa60: OBSERVED; the message that the function logs names the request UpdateReleaseNotesRequest
// Convert_1401e20, Text_1af9b80: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreateReleaseNotesRequest_13515b0.h"
#include "ReplyRequest.h"

// Fills the value in from the JSON answer. The merged Obj1401e20.h declares or defines the same function with other parameter types.
void Convert_1401e20(void* a_json, ReleaseNote_1350ed0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1af9b80[];  // the error line for a reply without the answer
}

// A request that changes a release note.
class UpdateReleaseNotesRequest_136fa60 : public ReplyRequest<ObjectOwner<ReleaseNote_1350ed0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x136fa60
};

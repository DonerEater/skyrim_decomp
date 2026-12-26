// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetReleaseNotesRequest_135b8c0: OBSERVED; the message that the function logs names the request GetReleaseNotesRequest
// Convert_13ffe80, Function135b0f0, Text_1af5680, Function135bc70: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "ReplyRequest.h"

// Fills the value in from the JSON answer. The merged Obj13ffe80.h declares or defines the same function with other parameter types.
void Convert_13ffe80(void* a_json, ReleaseNotesPerHardware* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged FreeFunction_135b0f0.h declares the same function with another parameter type.
void Function135b0f0(void* a_value);

extern "C" {
extern const char Text_1af5680[];  // the error line for a reply without the answer
}

// A request for the release notes of a content.
class GetReleaseNotesRequest_135b8c0 : public ReplyRequest<ObjectOwner<ReleaseNotesPerHardware>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x135b8c0

    // Called first with every reply. guess: it writes it to the log.
    void Function135bc70(ServiceReply& a_reply);
};

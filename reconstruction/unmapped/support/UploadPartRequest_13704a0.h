// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// UploadPartRequest_13704a0: OBSERVED; the message that the function logs names the request UploadPartRequest
// ConvertUploadPartResponse_1401e30: OBSERVED; the messages that the function writes carry its name
// Text_1af9ed0, Function13709f0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// Fills the value in from the JSON answer. The merged Obj1401e30.h declares or defines the same function with other parameter types.
void ConvertUploadPartResponse_1401e30(void* a_json, ServiceText<0x800>* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1af9ed0[];  // the error line for a reply without the answer
}

// A request that uploads one part of a file. guess: its value is the address or the tag of the part.
class UploadPartRequest_13704a0 : public ReplyRequest<ServiceText<0x800>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13704a0

    // Called first with every reply. guess: it writes it to the log.
    void Function13709f0(ServiceReply& a_reply);
};

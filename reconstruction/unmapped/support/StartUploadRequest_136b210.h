// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// StartUploadRequest_136b210: OBSERVED; the message that the function logs names the request StartUploadRequest
// ConvertStartUploadResponse_1401660: OBSERVED; the messages that the function writes carry its name
// StartedUpload_136b210, StartedUpload_136b210::uploadID, Function136ad20, Text_1af8cd0, Function136b810: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// An upload that the service has opened.
class StartedUpload_136b210
{
public:
    // Starts empty.
    StartedUpload_136b210() {}

    ServiceText<0x100> uploadID;  // 000
};
static_assert(sizeof(StartedUpload_136b210) == 0x120, "StartedUpload_136b210 size");

// Fills the value in from the JSON answer. The merged Obj1401660.h declares or defines the same function with other parameter types.
void ConvertStartUploadResponse_1401660(void* a_json, StartedUpload_136b210* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Obj136ad20.h declares the same function with another parameter type.
void Function136ad20(void* a_value);

extern "C" {
extern const char Text_1af8cd0[];  // the error line for a reply without the answer
}

// A request that opens an upload.
class StartUploadRequest_136b210 : public ReplyRequest<ObjectOwner<StartedUpload_136b210>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x136b210

    // Called first with every reply. guess: it writes it to the log.
    void Function136b810(ServiceReply& a_reply);
};

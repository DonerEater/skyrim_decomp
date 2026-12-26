// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// MediaUploadInitiateRequest_1363a60: OBSERVED; the message that the function logs names the request MediaUploadInitiateRequest
// ConvertMediaUploadCompleteResponse_1400da0: OBSERVED; the messages that the function writes carry its name
// MediaUpload_1363a60, MediaUpload_1363a60::unk000, Text_1af7360, Function1363ea0: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service says about a finished upload.
class MediaUpload_1363a60
{
public:
    ServiceText<0x28> unk000;  // 000
};
static_assert(sizeof(MediaUpload_1363a60) == 0x48, "MediaUpload_1363a60 size");

// Fills the value in from the JSON answer. The merged Obj1400da0.h declares or defines the same function with other parameter types.
void ConvertMediaUploadCompleteResponse_1400da0(void* a_json, MediaUpload_1363a60* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1af7360[];  // the error line for a reply without the answer
}

// A request that ends the upload of a media file. guess: from the name of its converter; the log line names the request that starts one.
class MediaUploadInitiateRequest_1363a60 : public ReplyRequest<MediaUpload_1363a60>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1363a60

    // Called first with every reply. guess: it writes it to the log.
    void Function1363ea0(ServiceReply& a_reply);
};

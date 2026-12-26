// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// MediaUploadInitiateRequest_1364bf0: OBSERVED; the message that the function logs names the request MediaUploadInitiateRequest
// ConvertMediaUploadInitiateResponse_1400df0: OBSERVED; the messages that the function writes carry its name
// MediaUploadStart_1364860, MediaUploadStart_1364860::unk000, MediaUploadStart_1364860::unk120, Text_1af7360, Function1364f80: GUESS(low) STANDIN; original names are unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service answers to the start of an upload: two texts. guess: an id and an address.
class MediaUploadStart_1364860
{
public:
    // Starts empty.
    MediaUploadStart_1364860() = default;
    // Takes both texts over.
    MediaUploadStart_1364860(MediaUploadStart_1364860&&) = default;
    // Takes both texts over.
    // noexcept: the assignments of its two texts are, and the caller's exception data has no cleanup for this call.
    MediaUploadStart_1364860& operator=(MediaUploadStart_1364860&& a_other) noexcept;  // callee at 0x1364860
    ~MediaUploadStart_1364860();  // callee at 0x13647d0

    ServiceText<0x100> unk000;  // 000
    ServiceText<0x800> unk120;  // 120
};
static_assert(offsetof(MediaUploadStart_1364860, unk120) == 0x120, "MediaUploadStart_1364860 unk120 offset");
static_assert(sizeof(MediaUploadStart_1364860) == 0x940, "MediaUploadStart_1364860 size");

// Fills the value in from the JSON answer. The merged Obj1400df0.h declares or defines the same function with other parameter types.
void ConvertMediaUploadInitiateResponse_1400df0(void* a_json, MediaUploadStart_1364860* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1af7360[];  // the error line for a reply without the answer
}

// A request that starts the upload of a media file.
class MediaUploadInitiateRequest_1364bf0 : public ReplyRequest<MediaUploadStart_1364860>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1364bf0

    // Called first with every reply. guess: it writes it to the log.
    void Function1364f80(ServiceReply& a_reply);
};

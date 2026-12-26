// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetUploadStatusRequest_135c940: OBSERVED; the message that the function logs names the request GetUploadStatusRequest
// ConvertGetUploadStatusResponse_13ffeb0: OBSERVED; the messages that the function writes carry its name
// UploadStatus_135c940, UploadStatus_135c940::uploadID, UploadStatus_135c940::uploadType, UploadStatus_135c940::uploadError, UploadStatus_135c940::fileName, UploadStatus_135c940::slotName, UploadStatus_135c940::hardwarePlatforms, UploadStatus_135c940::uploadStatus, UploadStatus_135c940::noteID, UploadStatus_135c940::contentID, UploadStatus_135c940::startTime, UploadStatus_135c940::uploadSize, UploadStatus_135c940::partsTotal, Function135c0a0, Text_1af59e0, Function135ce50: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What the service knows about an upload.
class UploadStatus_135c940
{
public:
    ServiceText<0x100>           uploadID;           // 000
    ServiceText<0x40>            uploadType;         // 120
    ServiceText<0x40>            uploadError;        // 180
    ServiceText<0x40>            fileName;           // 1E0
    ServiceText<0x20>            slotName;           // 240
    InlineList<std::uint64_t, 9> hardwarePlatforms;  // 280
    std::uint64_t                uploadStatus;       // 2E8
    ServiceText<0x28>            noteID;             // 2F0
    ServiceText<0x28>            contentID;          // 338
    std::int64_t                 startTime = 0;      // 380
    std::uint64_t                uploadSize = 0;     // 388
    std::uint64_t                partsTotal = 0;     // 390
};
static_assert(offsetof(UploadStatus_135c940, partsTotal) == 0x390, "UploadStatus_135c940 partsTotal offset");
static_assert(sizeof(UploadStatus_135c940) == 0x398, "UploadStatus_135c940 size");

// Fills the value in from the JSON answer.
void ConvertGetUploadStatusResponse_13ffeb0(void* a_json, UploadStatus_135c940* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged GuardedDestroyCallbacks.h (Destroy135c0a0) declares the same function with another name.
void Function135c0a0(void* a_value);

extern "C" {
extern const char Text_1af59e0[];  // the error line for a reply without the answer
}

// A request for the state of an upload.
class GetUploadStatusRequest_135c940 : public ReplyRequest<ObjectOwner<UploadStatus_135c940>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x135c940

    // Called first with every reply. guess: it writes it to the log.
    void Function135ce50(ServiceReply& a_reply);
};

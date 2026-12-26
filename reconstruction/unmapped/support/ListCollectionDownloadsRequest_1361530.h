// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// ListCollectionDownloadsRequest_1361530: OBSERVED; the message that the function logs names the request ListCollectionDownloadsRequest
// ConvertListCollectionDownloadsResponse_1400550: OBSERVED; the messages that the function writes carry its name
// CollectionDownloads_1361530, CollectionDownloads_1361530::collectionID, CollectionDownloads_1361530::unk048, CollectionDownloads_1361530::unk060, CollectionDownloads_1361530::unk068, CollectionDownloads_1361530::unk080, Function1360840, Text_1af6a70, Function1361900, collectionID: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineText_1360a70.h"
#include "ReplyRequest.h"

// The downloads of a collection.
class CollectionDownloads_1361530
{
public:
    // Starts without downloads.
    explicit CollectionDownloads_1361530(const char* a_collectionID) :
        collectionID(a_collectionID)
    {
    }

    InlineText<char, 0x28> collectionID;  // 000
    HeapBlock<std::uint8_t> unk048;       // 048
    std::uint64_t unk060 = 0;             // 060
    HeapBlock<std::uint8_t> unk068;       // 068
    std::uint64_t unk080 = 0;             // 080
};
static_assert(offsetof(CollectionDownloads_1361530, unk080) == 0x80, "CollectionDownloads_1361530 unk080 offset");
static_assert(sizeof(CollectionDownloads_1361530) == 0x88, "CollectionDownloads_1361530 size");

// Fills the value in from the JSON answer. The merged FreeFunction_1400550.h declares or defines the same function with other parameter types.
void ConvertListCollectionDownloadsResponse_1400550(void* a_json, CollectionDownloads_1361530* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged Owner1360840_1360840.h declares the same function with another parameter type.
void Function1360840(void* a_value);

extern "C" {
extern const char Text_1af6a70[];  // the error line for a reply without the answer
}

// A request for the downloads of a collection.
class ListCollectionDownloadsRequest_1361530 : public ReplyRequest<ObjectOwner<CollectionDownloads_1361530>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1361530

    // Called first with every reply. guess: it writes it to the log.
    void Function1361900(ServiceReply& a_reply);

    ServiceText<0x28> collectionID;  // 23040
};

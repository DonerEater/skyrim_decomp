// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the request, response and owner classes are those of ReplyRequest.h.
// SPDX-License-Identifier: CC0-1.0
// GetBundlePreviewListRequest_1440a00: GUESS(low) STANDIN; after the converter that the function calls, whose messages carry its name
// ConvertGetBundlePreviewList_1454e30: OBSERVED; the messages that the function writes carry its name
// BundlePreviewList_1440a00, BundlePreviewList_1440a00::bundles, BundlePreviewList_1440a00::ltoViewerTime, Function14403e0, Function1440ed0: GUESS(low) STANDIN; the members are named after the keys that the converter reads
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"

// What some bundles would cost.
class BundlePreviewList_1440a00
{
public:
    // Starts empty.
    BundlePreviewList_1440a00() {}

    HeapBlock<std::uint8_t> bundles;  // 000
    std::uint64_t ltoViewerTime = 0;  // 018
};
static_assert(offsetof(BundlePreviewList_1440a00, ltoViewerTime) == 0x18, "BundlePreviewList_1440a00 ltoViewerTime offset");
static_assert(sizeof(BundlePreviewList_1440a00) == 0x20, "BundlePreviewList_1440a00 size");

// Fills the value in from the JSON answer. The merged FreeFunction_1454e30.h declares or defines the same function with other parameter types.
void ConvertGetBundlePreviewList_1454e30(void* a_json, BundlePreviewList_1440a00* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Releases the value. The merged GuardedDestroyCallbacks.h (Destroy14403e0) declares the same function with another name.
void Function14403e0(void* a_value);

// A request for the previews of some bundles.
class GetBundlePreviewListRequest_1440a00 : public ReplyRequest<ObjectOwner<BundlePreviewList_1440a00>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1440a00

    // Called first with every reply. guess: it writes it to the log.
    void Function1440ed0(ServiceReply& a_reply);
};

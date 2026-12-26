// Source exposure: mixed (the executable's run-time type information; the pinned image listing; declarations of the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cb050 Function12cb050
// Dispatch_12cb050: GUESS(low) STANDIN
// Adapted bodies: none.
#include "FreeFunction_12cb050.h"

// Logs the response, invokes the matching request callback if present, and removes the request.
inline void Dispatch_12cb050(Payload_12cb050 a_params)
{
    const std::uint64_t requestId = a_params.requestId;
    const InlineText_12cb050* const data = a_params.holder.data;
    const std::uint64_t result = a_params.result;
    LogResponse_12b1ec0(requestId, result, &a_params.info);
    if (void* const base = FindRequest_12b2b60(requestId)) {
        if (auto* const req = dynamic_cast<BSPlatform::BSAsyncRequest<ContentCallback_12cb050>*>(
                static_cast<BSPlatform::BSAsyncRequestBase*>(base))) {
            const std::uint32_t code = LookupCode_12b4840(reinterpret_cast<const void*>(result));
            if (req->callback) {
                if (data != nullptr && code == 0) {
                    BSPlatform::BSContentId contentId = ParseContentId_125b430(data->Get());
                    req->callback(static_cast<BSPlatform::BNetResult>(0), requestId, contentId);
                } else {
                    // literal: OBSERVED; empty string
                    req->callback(static_cast<BSPlatform::BNetResult>(code), requestId, BSPlatform::BSContentId(""));
                }
            }
        }
        RemoveRequest_12b2ef0(requestId);
    }
}

// Entry thunk moving the response payload into the response dispatcher.
void Function12cb050(void*, Payload_12cb050&& a_params)
{
    Dispatch_12cb050(std::move(a_params));
}

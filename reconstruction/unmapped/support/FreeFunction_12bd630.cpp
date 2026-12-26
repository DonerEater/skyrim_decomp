// Source exposure: mixed (the pinned image listing; its run-time type information; declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12bd630 Function12bd630
// CI hash: 0x12bd630 ?Function12bd630@@YAX_K0AEBUStatusRecord12bd630@@@Z
// Adapted bodies: none.
#include "FreeFunction_12bd630.h"

// Tells the request that waits for the answer about its result, and forgets the request.
void Function12bd630(std::uint64_t a_request, std::uint64_t a_result, const StatusRecord12bd630& a_record)
{
    LogReply12b1ec0(a_request, a_result, a_record);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest12b2b60(a_request)) {
        auto* const request = dynamic_cast<ResultRequest12bd630*>(base);
        if (request && request->callback) {
            request->callback(ResultOf12b4840(a_result), a_request);
        }
        RemoveRequest12b2ef0(a_request);
    }
}

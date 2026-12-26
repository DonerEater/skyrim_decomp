// Source exposure: mixed (type names in the pinned image; the pinned image listing; community declarations through the included headers).
// Code origin: written from the pinned image listing; the steps follow the merged unit unmapped/support/FreeFunction_132f390, with the real request and callback types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ec650 Function12ec650
// Adapted bodies: Function12ec650 after Function132f390 of the merged unmapped/support/FreeFunction_132f390 (CC0-1.0)
#include "FreeFunction_12ec650.h"

// Calls the callback of the request with the result and the request number, if the request is found and has one, and then passes
// the number of a found request to the second callee. Frees the context in every case.
void Function12ec650(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, Context12ec650* a_context)
{
    if (void* request = Function12b2b60(a_requestId)) {
        auto* asyncRequest = dynamic_cast<BSPlatform::BSAsyncRequest<Callback12ec650>*>(
            static_cast<BSPlatform::BSAsyncRequestBase*>(request));
        if (asyncRequest && asyncRequest->callback) {
            asyncRequest->callback(a_result, a_requestId);
        }
        Function12b2ef0(a_requestId);
    }
    if (a_context) {
        delete a_context;
    }
}

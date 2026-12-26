// Source exposure: mixed (the pinned image listing; the image's run-time type information, through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// kCancelled: GUESS(low); the result a request gets when it is given up
// 0x5fe6a0 CancelRequest5fe6a0
// CI hash: 0x5fe6a0 ?CancelRequest5fe6a0@@YA_N_K@Z
// Adapted bodies: none.
#include "FreeFunction_5fe6a0.h"

constexpr BSPlatform::BNetResult kCancelled = static_cast<BSPlatform::BNetResult>(0x33);

// Gives up a waiting request: tells the services and the request's callback, then frees it.
bool CancelRequest5fe6a0(std::uint64_t a_id)
{
    bool                     isCancelled = false;
    const RequestList5fe6a0& list = g_requests3211b00;
    if (Request5fe6a0* const request = list.Find(a_id)) {
        g_platform31e0138->Function1257f70(a_id);
        request->callback(kCancelled, a_id, request->data);
        Function5fee70(a_id);
        isCancelled = true;
    }
    return isCancelled;
}

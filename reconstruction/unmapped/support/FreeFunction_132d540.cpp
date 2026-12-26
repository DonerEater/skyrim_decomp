// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x132d540 Function132d540
#include "FreeFunction_132d540.h"

// Submits the request's second text with a task that hands the target to the callback.
std::uint64_t Function132d540(void* a_target, Request_132d540 a_request, std::function<void(void*)> a_callback)
{
    return Submit_132d540(a_request.unk18.c_str(), [a_target, a_callback]() { a_callback(a_target); });
}

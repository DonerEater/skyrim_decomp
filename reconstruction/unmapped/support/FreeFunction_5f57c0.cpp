// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f57c0 Function5f57c0
// Adapted bodies: none.
#include "FreeFunction_5f57c0.h"

// Submit a request with Callback_5f57c0 when the system utility flag is set, tracking valid handles or reporting error codes.
std::int64_t Function5f57c0(Owner_5f57c0* owner, std::uint32_t reqId, const void* data, std::uint32_t size, std::uint32_t extra)
{
    if (GetSysUtil_5f57c0()->flag11F == 0u) {
        NotifyError_5f57c0(owner, reqId, 0u, 0x30u);
        return -1;
    }

    std::int64_t handle = Submit_5f57c0(gService_5f57c0, data, size, &Callback_5f57c0);
    if (handle != -1) {
        TrackRequest_5f57c0(&owner->tracker, reqId, 0u, handle, extra);
    } else {
        NotifyError_5f57c0(owner, reqId, 0u, 2u);
    }
    return handle;
}

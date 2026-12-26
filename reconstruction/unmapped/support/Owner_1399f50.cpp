// Source exposure: mixed (the pinned image listing; bnet::AsyncOperationProxy from unmapped/support/PeerLink1284e80.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1399f50 Owner_1399f50::Function1399f50
// Adapted bodies: none.
#include "Owner_1399f50.h"

#include <atomic>

// Atomically loads target and forwards the call to it, or reports an error and returns a default AsyncOperationProxy.
bnet::AsyncOperationProxy Owner_1399f50::Function1399f50(
    void*           a_arg1,
    std::uint16_t   a_arg2,
    void*           a_arg3,
    Payload_1399f50 a_payload,
    void*           a_arg5,
    void*           a_arg6)
{
    std::shared_ptr<Target_1399f50> current = std::atomic_load(&target);
    if (!current) {
        ReportError_13977f0(a_arg5, a_arg6);
        return bnet::AsyncOperationProxy();
    }
    return current->Call_139a790(a_arg1, a_arg2, a_arg3, a_payload, a_arg5, a_arg6);
}

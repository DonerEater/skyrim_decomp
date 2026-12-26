// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1484440 ProxyJob_1484440::Update
// CI hash: 0x1484440 ?Update@ProxyJob_1484440@@QEAAXXZ
// Adapted bodies: none
#include "ProxyJob_1484440.h"

#include <utility>

// The callback is handed over once; after that its pointer is null.
void ProxyJob_1484440::Update()
{
    if (isFinished.load(std::memory_order_acquire) && !proxy.IsRunning12ed8d0() && callback.data) {
        result = state.load(std::memory_order_acquire);
        queues.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(callback)));
    }
}

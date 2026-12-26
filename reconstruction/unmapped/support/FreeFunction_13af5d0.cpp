// 0x13af5d0 Function13af5d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_13af5d0.h"

#include <utility>

// Locks the host weak target and forwards the owned payload if the target is still alive.
void Function13af5d0(DispatcherHost_13af5d0* host, OwnedPayload_13af5d0 payload)
{
    if (!host->weakTarget.Lock()) {
        return;
    }
    ForwardPayload_13af5d0(host, std::move(payload));
}

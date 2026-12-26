// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7d82b0 Function7d82b0
// CI hash: 0x7d82b0 ?Function7d82b0@@YAXPEAUManager_7d82b0@@AEBUHandle_7d82b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_7d82b0.h"

// Removes all entries matching the target handle under the manager spinlock and queues a UI update for the player handle.
void Function7d82b0(Manager_7d82b0* a_self, const Handle_7d82b0& a_key)
{
    ScopedTlsContext_7d82b0 tlsScope(0x68u);
    SpinLockGuard_7d82b0 lockGuard(&a_self->lock);

    bool removed = false;
    for (std::uint32_t i = 0; i < a_self->entries.size; ++i) {
        if (a_self->entries[i].key == a_key) {
            a_self->entries.EraseAt(i);
            --i;
            removed = true;
        }
    }

    if (!g_dataHandler_7d82b0->IsLoading() && a_key == g_playerHandle_7d82b0 && removed) {
        g_uiQueue_7d82b0->QueueUpdate(0x20u, true, true);
    }
}

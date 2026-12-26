// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104eb80 Function104eb80
// Adapted bodies: none
#include "FreeFunction_104eb80.h"

// Acquires the Havok world write lock and processes a capped batch of queued items when permitted.
void Function104eb80(WorldOwner_104eb80* a_self, std::uint64_t a_unused, bool a_force)
{
    (void)a_unused;
    WorldLock_104eb80 lock(a_self, LockMode_104eb80::kWrite);

    std::uint32_t count = a_self->countC6F4;
    if (count != 0 && (!g_processed_104eb80 || a_force))
    {
        if (count >= 3000)
        {
            a_self->countC6F4 = 3000;
            count = 3000;
        }

        const std::uint32_t limit = g_batchSize_104eb80;
        const std::uint32_t batch = (count < limit) ? count : limit;
        count -= batch;
        ProcessBatch_104eb80(a_self, &a_self->items6740[count], batch);
        a_self->countC6F4 = count;
        g_processed_104eb80 = true;
    }
}

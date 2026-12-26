// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcdd4f0 Functioncdd4f0
// Adapted bodies: none.
#include "FreeFunction_cdd4f0.h"

// Allocates from the manager's allocator, looping through memory-reclaim notifications and thread-local retry state until allocation succeeds.
void* Functioncdd4f0(Mgr_cdd4f0* self, std::size_t size, std::size_t align)
{
    void* const alloc = self->alloc438;
    if (alloc != nullptr) {
        std::uint32_t state = 0u;
        bool flag = false;
        void* result = TryAlloc_ce5570(alloc, 0u, 0u, size, static_cast<std::uint32_t>(align));
        if (result != nullptr) {
            return result;
        }

        do {
            void* const pool = self->pool28;
            {
                const std::uint32_t event = 0u;
                Notify_cdec60(GetNotifier_cdeea0(), &event);
            }
            ++g_tlsDepth_cdd4f0;
            if (g_tlsDepth_cdd4f0 != 1u) {
                state = g_tlsState_cdd4f0;
            }
            const std::uint32_t nextState = Reclaim_63b4b0(self, pool, state, &flag);
            --g_tlsDepth_cdd4f0;
            g_tlsState_cdd4f0 = nextState;
            {
                const std::uint32_t event = 1u;
                Notify_cdec60(GetNotifier_cdeea0(), &event);
            }
            state = g_tlsState_cdd4f0;
            result = TryAlloc_ce5570(self->alloc438, 0u, 0u, size, static_cast<std::uint32_t>(align));
        } while (result == nullptr);

        return result;
    }

    return nullptr;
}

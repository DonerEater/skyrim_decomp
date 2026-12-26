// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xece330 Functionece330
// Adapted bodies: none.
#include "FreeFunction_ece330.h"

// Deletes registered entries, unregisters the root location, tears down global resource objects in order, and tail-calls final shutdown.
void Functionece330()
{
    for (std::uint32_t i = 0u; i < g_entries_ece330.size10; ++i) {
        delete g_entries_ece330.data00[i];
        g_entries_ece330.data00[i] = nullptr;
    }
    if (g_entries_ece330.data00 != nullptr) {
        g_entries_ece330.Deallocate();
        g_entries_ece330.size10 = 0u;
    }

    GetLocations_ec3870()->Unregister(&g_rootLoc_ece330, nullptr);

    if (g_obj38_ece330 != nullptr) {
        g_obj38_ece330->~Destroyable_ece330();
        g_obj38_ece330 = nullptr;
    }
    if (g_obj48_ece330 != nullptr) {
        g_obj48_ece330->~Destroyable_ece330();
        g_obj48_ece330 = nullptr;
    }
    if (g_obj50_ece330 != nullptr) {
        g_obj50_ece330->~Destroyable_ece330();
        g_obj50_ece330 = nullptr;
    }

    ShutdownA_edb870();
    ShutdownB_ed7a40();

    if (g_holder40_ece330 != nullptr) {
        g_holder40_ece330->sub18.Shutdown();
        g_holder40_ece330 = nullptr;
    }
    if (g_obj58_ece330 != nullptr) {
        g_obj58_ece330->~Destroyable_ece330();
        g_obj58_ece330 = nullptr;
    }

    ShutdownTail_ec8040();
}

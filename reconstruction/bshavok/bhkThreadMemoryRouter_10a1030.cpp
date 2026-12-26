// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the origin check only; community declarations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_c_f4.cpp:38 resembles bhkThreadMemoryRouter::operator new (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0x10a1030 bhkThreadMemoryRouter::Initialize
// Adapted bodies: the locked part and the class view follow the merged bshavok/bhkThreadMemoryRouter_10a1140.cpp
#include "bhkThreadMemoryRouter_10a1030.h"

// Sets the allocators of the calling thread up, once the memory system runs. A thread that has allocators keeps them.
void bhkThreadMemoryRouter::Initialize()
{
    while (g_isMemorySystemReady == 0) {
        Sleep(1);
    }
    if (!initialized && !TlsGetValue(g_memoryRouterTlsSlot)) {
        {
            BSSpinLockGuard lock(g_lock33387d0);
            if (initFlags.HasOwnHeap()) {
                router.userData = &threadMemory;
            }
            hkMemorySystem& memorySystem = GetMemorySystemabfb50();
            memorySystem.InitializeRouter(router, name.value, initFlags);
            router.Functionab3a20();
        }
        ownerThreadId = GetCurrentThreadId();
        initialized = true;
    }
}

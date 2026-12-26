// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1240710 Function1240710
// Adapted bodies: none
#include "FreeFunction_1240710.h"

// Frees a heap-allocated block through the engine memory manager when non-null.
static inline void FreeEngineBlock1240710(void* a_ptr)
{
    if (!a_ptr) {
        return;
    }
    if (g_memoryManagerState369ac98 != 2) {
        InitMemoryManager1240710(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    g_memoryManager369a810.Free(a_ptr, true);
}

// Releases the LIFO buffer and both owned heap allocations on a_state.
void Function1240710(State1240710* a_state)
{
    if (a_state->unk90) {
        const std::int32_t alignedSize = (a_state->unk98 + 127) & ~127;
        static_cast<LifoAllocator1240710*>(TlsGetValue(g_lifoTlsSlot325a844))->BlockFree(a_state->unk90, alignedSize);
    }
    a_state->unk90 = nullptr;
    a_state->unk98 = 0;

    if (a_state->unkB0) {
        a_state->unkB0->Slot01(false);
        FreeEngineBlock1240710(a_state->unkB0);
        a_state->unkB0 = nullptr;
    }

    if (a_state->unkA8) {
        FreeEngineBlock1240710(a_state->unkA8);
        a_state->unkA8 = nullptr;
    }
}

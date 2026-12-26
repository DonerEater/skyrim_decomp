// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BSSpinLock.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xedb9b0 ReadBuffer_edb9b0::Allocate
// CI hash: 0xedb9b0 ?Allocate@ReadBuffer_edb9b0@@SAPEAX_K@Z
// Adapted bodies: none.
#include "ReadBuffer_edb9b0.h"

// The lock stays taken: the thread keeps the buffer after the call.
void* ReadBuffer_edb9b0::Allocate(std::uint64_t a_size)
{
    ReadBuffer_edb9b0* const buffer = g_readBuffer331c418;
    void*                    data = nullptr;
    if (buffer->IsLockedByThisThread() || buffer->TryLock()) {
        data = buffer->TakeBlock(a_size);
    }
    return data;
}

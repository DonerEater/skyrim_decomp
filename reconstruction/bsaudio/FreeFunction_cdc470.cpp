// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; permitted sibling game code and sibling sources, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock, the array and the allocation classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcdc470 FreeFunction_cdc470
// CI hash: 0xcdc470 ?FreeFunction_cdc470@@YAXPEAUBuffercdc470@@@Z
// 0xcdc630 FreeFunction_cdc630
// CI hash: 0xcdc630 ?FreeFunction_cdc630@@YAPEAUBuffercdc470@@XZ
// Adapted bodies: none in this file; the included headers disclose their own.
// buffer, buffers, context, lock: GUESS(low); the other names are labelled in the headers
#include "FreeFunction_cdc470.h"

// Keeps a returned block for later use, or frees it when eight blocks are already kept.
void FreeFunction_cdc470(Buffercdc470* a_buffer)
{
    AutoMemContext  context(kPoolMemoryContext);
    BSSpinLockGuard lock(g_lock3273b40);
    if (g_freeBuffers20cc970.iSize >= kMaxFreeBuffers) {
        delete a_buffer;
    } else {
        g_freeBuffers20cc970.Add(a_buffer);
    }
}

// Returns the block kept last, set up again as a new one, or allocates a block when none is kept.
// The result is null when that allocation fails.
Buffercdc470* FreeFunction_cdc630()
{
    AutoMemContext  context(kPoolMemoryContext);
    BSSpinLockGuard lock(g_lock3273b40);
    Buffercdc470*   buffer;
    if (g_freeBuffers20cc970.iSize == 0) {
        buffer = new Buffercdc470;
    } else {
        Buffercdc470** const buffers = static_cast<Buffercdc470**>(g_freeBuffers20cc970.QBuffer());
        buffer = buffers[g_freeBuffers20cc970.iSize - 1];
        --g_freeBuffers20cc970.iSize;
        ::new (buffer) Buffercdc470;
    }
    return buffer;
}

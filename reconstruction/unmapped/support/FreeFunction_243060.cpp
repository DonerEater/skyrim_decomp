// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x243060 Function243060
// Adapted bodies: none.
#include "FreeFunction_243060.h"

// Release the buffers owned by the entry through the global memory manager.
// noexcept: target exception data has a terminate state covering these calls.
void Function243060(Entry_243060* entry) noexcept
{
    SubBlock_243060* primary = entry->primary;
    GameFree_243060(primary ? primary->data : nullptr);
    GameFree_243060(entry->primary);
    GameFree_243060(entry->secondary);
    GameFreeRaw_243060(entry->tail);
}

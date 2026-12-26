// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x9c0c40 Function9c0c40
// Adapted bodies: none
#include "FreeFunction_9c0c40.h"

// Destroys either the single inline Item_9c0c40 or the heap array of items, frees heap memory, and clears header fields.
void Function9c0c40(SmallArray_9c0c40* self)
{
    if (self->count00 == 1u)
    {
        self->inlineItem08.~Item_9c0c40();
    }
    else if (self->count00 > 1u)
    {
        for (std::uint32_t i = 0; i < self->count00; ++i)
        {
            self->heapItems08[i].~Item_9c0c40();
        }
        Item_9c0c40* mem = self->heapItems08;
        if (g_memInit_9c0c40 != 2u)
        {
            InitMemMgr_9c0c40(&g_memMgr_9c0c40, &g_memInit_9c0c40);
        }
        FreeMem_9c0c40(&g_memMgr_9c0c40, mem, false);
    }
    self->count00 = 0u;
    self->capacity04 = 0u;
}

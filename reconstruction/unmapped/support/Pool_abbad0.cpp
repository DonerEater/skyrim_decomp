// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xabbad0 Pool_abbad0::Reset
// Adapted bodies: none
#include "Pool_abbad0.h"

// Rewinds the cursor and moves every used block in front of the free list.
void Pool_abbad0::Reset()
{
    cursor = start;
    if (usedBlocks)
    {
        unk00 = nullptr;
        Block_abbad0* last = usedBlocks;
        while (last->next)
        {
            last = last->next;
        }
        last->next = freeBlocks;
        freeBlocks = usedBlocks;
        usedBlocks = nullptr;
        unk40 = nullptr;
        unk48 = nullptr;
        unk10 = nullptr;
    }
}

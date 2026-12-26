// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// MemoryManager: from bscore/MemoryManager.h, labelled there.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159ad80 Function159ad80
#include "FreeFunction_159ad80.h"
#include "FreeFunction_10c240.h"

// Replaces the owner's block with a copy of the source bytes; does nothing for a missing or empty source.
void Function159ad80(Owner_159ad80* owner, const void* source, std::uint32_t size)
{
    if (source && size != 0) {
        owner->block.Reset(MemoryManager::Instance().Allocate(size, 0, false));
        if (owner->block.data) {
            Function10c240(owner->block.data, size, source, size);
            owner->size = size;
        }
    }
}

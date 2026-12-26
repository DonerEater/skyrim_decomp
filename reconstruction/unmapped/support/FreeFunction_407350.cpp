// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x407350 Function407350
// Adapted bodies: none
// MemoryManager: from bscore/MemoryManager.h, labelled there
#include "FreeFunction_407350.h"

// Moves unflagged entries into the pending list via swap-and-pop and clears flags on remaining entries.
void Function407350(Owner_407350* a_self)
{
    std::int32_t i = 0;
    while (i < a_self->count)
    {
        if (!a_self->entries[i].flag)
        {
            auto* item = static_cast<Item_407350*>(MemoryManager::Instance().Allocate(sizeof(Item_407350), 0, false));
            item->state = 2;
            item->id = a_self->entries[i].id;
            a_self->list.AddTail(item);
            --a_self->count;
            if (a_self->count > i)
            {
                a_self->entries[i].id = a_self->entries[a_self->count].id;
                a_self->entries[i].flag = a_self->entries[a_self->count].flag;
            }
        }
        else
        {
            a_self->entries[i].flag = false;
            ++i;
        }
    }
}

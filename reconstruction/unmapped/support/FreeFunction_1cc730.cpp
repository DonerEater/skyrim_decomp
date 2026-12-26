// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h and bscore/MemoryManager.h, CommonLibSSE-NG declarations, sibling sources, and FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cc730 Function1cc730
// Adapted bodies: none
// AutoMemContext, MemoryManager: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
#include "FreeFunction_1cc730.h"

// Appends the item to the data handler's list under memory context 0x59 and notifies if flagged.
void Function1cc730(Item_1cc730* a_item)
{
    AutoMemContext context(0x59);
    ListNode_1cc730& list = g_dataHandler_1cc730->items;
    if (!list.Contains(a_item))
    {
        list.Append(a_item);
    }
    if ((a_item->flags & 0x4u) != 0)
    {
        Notify_1cc730(g_dataHandler_1cc730, a_item);
    }
}

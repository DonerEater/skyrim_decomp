// Source exposure: mixed (the pinned image listing; community declarations through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x992a70 LockedList992a70::TakeFirst
// CI hash: 0x992a70 ?TakeFirst@LockedList992a70@@QEAAPEAVItem992a70@@XZ
// Adapted bodies: none here; the lock functions that are inlined are the adapted ones of the included bscore headers.
#include "LockedList992a70.h"

#include "../../bscore/MemoryManager.h"

// Takes the first item out of the list. Null when there is none.
Item992a70* LockedList992a70::TakeFirst()
{
    BSSpinLockGuard guard(lock);
    if (ends) {
        ListNode992a70* const node = ends->next;
        if (node != ends) {
            Item992a70* const item = node->item;
            node->Unlink();
            MemoryManager::Instance().Deallocate(node, false);
            return item;
        }
    }
    return nullptr;
}

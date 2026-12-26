// Source exposure: mixed (this project's units for 0x1069160 and 0x10af5e0; the pinned image listing; through AutoMemContext.h and MemoryManager.h, community headers, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b4d10 Owner10b4d10::Reset
// CI hash: 0x10b4d10 ?Reset@Owner10b4d10@@QEAAX_N@Z
// Adapted bodies: none
// context, old: GUESS(low)
#include "Owner10b4d10.h"

// Deletes the arrays when asked to.
void Owner10b4d10::Reset(bool a_reset)
{
    AutoMemContext context(kHeapContext);
    if (a_reset && held) {
        Arrays10b4d10* const old = held;
        old->~Arrays10b4d10();
        GetThreadScrapHeap(&MemoryManager::Instance(), nullptr)->Deallocate(old);
        held = nullptr;
    }
}

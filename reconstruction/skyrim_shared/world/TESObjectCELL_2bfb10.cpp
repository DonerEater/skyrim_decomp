// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk is that of skyrim_shared/world/CellReferenceTable_2ceac0.h, which is included, and the lock follows the merged header bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Unlock from reconstruction/bscore/BSSpinLock.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); through CellReferenceTable_2ceac0.h, the bodies named there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2bfb10 TESObjectCELL::Function2bfb10
// 0x2c8400 TESObjectCELL::Function2c8400
// CI hash: 0x2bfb10 ?Function2bfb10@TESObjectCELL@@QEAAXXZ
// CI hash: 0x2c8400 ?Function2c8400@TESObjectCELL@@QEAAXXZ
#include "TESObjectCELL_2bfb10.h"

// Shows the fade nodes of all references of the cell at full strength, under the cell lock.
void TESObjectCELL::Function2bfb10()
{
    spinLock.Lock();
    FadeInReference visitor;
    references.ForEach(visitor);
    spinLock.Unlock();
}

// Runs one update on the persistent references of the cell, under the cell lock and in the memory context for cell references.
void TESObjectCELL::Function2c8400()
{
    AutoMemContext context(kCellReferenceContext);
    spinLock.Lock();
    PersistentReferenceUpdate visitor;
    references.ForEach(visitor);
    spinLock.Unlock();
}

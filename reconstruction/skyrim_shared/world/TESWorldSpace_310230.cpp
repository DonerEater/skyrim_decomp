// Source exposure: mixed (community headers; CrashLogger PDB names, through an included header; 2013 symbol map names; names from the image RTTI; the pinned image listing).
// Code origin: the compared function and the array are written from the pinned image listing; the table clearing follows bsscript/BSTScatterTableBase_9bb380.h and bscore/KeyTable_14fa20.h, the lock guard skyrim_shared/actors/PlayerCharacter_75b510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase::ClearEachImpl from the merged header bsscript/BSTScatterTableBase_9bb380.h; BSTScatterTableBase::ReleaseEntries from KeyTable::ReleaseEntries of the merged header bscore/KeyTable_14fa20.h; BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, which has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x310230 TESWorldSpace::Function310230
// CI hash: 0x310230 ?Function310230@TESWorldSpace@@QEAAXXZ
#include "TESWorldSpace_310230.h"

// Drops all persistent references of the world: first the mobile ones, then the fixed ones.
void TESWorldSpace::Function310230()
{
    AutoMemContext       context(kPersistentReferenceContext);
    BSSpinLockGuard      lock(g_lock31df4d8);
    DeleteReferenceArray visitor;
    mobilePersistentRefs.Clear();
    fixedPersistentRefMap.ClearEachImpl(visitor, true);
}

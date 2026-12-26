// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; permitted sibling game code, through merged headers; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the visitors and the cell functions are written from the pinned image listing; the table walk and the counted pointer are taken from skyrim_shared/world/CellReferenceTable_2ceac0.h, and the shape of the cell functions from skyrim_shared/world/TESObjectCELL_2bfb10.h (pull request 4603 at b1d25081d4, same contributor, MIT); the TESForm, TESObjectREFR and OBJ_REFR stand-ins follow skyrim_shared/world/CellReferenceTable_2cee30.h (pull request 4687 at bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), which follows the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the lock, walk, unlock sequence of the cell functions from skyrim_shared/world/TESObjectCELL_2bfb10.cpp (the same pull request); BSSpinLock::Unlock from the merged header bscore/BSSpinLock.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); TESObjectLIGH::CanBeCarried from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESObjectLIGH.h:101 (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c0c70 TESObjectCELL::Function2c0c70
// 0x2c0f80 TESObjectCELL::Function2c0f80
// 0x2c18e0 TESObjectCELL::Function2c18e0
// 0x2c1a60 TESObjectCELL::Function2c1a60
// 0x2cf200 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LooseItemCollector>>
// CI hash: 0x2c0c70 ?Function2c0c70@TESObjectCELL@@QEAAXXZ
// CI hash: 0x2c0f80 ?Function2c0f80@TESObjectCELL@@QEAAXXZ
// CI hash: 0x2c18e0 ?Function2c18e0@TESObjectCELL@@QEAAX_N@Z
// CI hash: 0x2c1a60 ?Function2c1a60@TESObjectCELL@@QEAAXXZ
// CI hash: 0x2cf200 ??$ForEachImpl@V?$Shim@VLooseItemCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VLooseItemCollector@@@0@@Z
#include "TESObjectCELL_2c0c70.h"

// Calls virtual slot 0x96 of every reference of the cell except one actor and hands the position of each to the callee at 0x2c8720,
// under the cell lock.
void TESObjectCELL::Function2c0c70()
{
    spinLock.Lock();
    ReferenceUpdate2c0c70 visitor{ this };
    references.ForEach(visitor);
    spinLock.Unlock();
}

// Passes the state of the references that pass the test at 0x2f51b0 to the callee at 0x2f4cc0, under the cell lock.
void TESObjectCELL::Function2c0f80()
{
    spinLock.Lock();
    ReferenceUpdate2c0f80 visitor;
    references.ForEach(visitor);
    spinLock.Unlock();
}

// Calls 0x2e7860 or 0x2e7930 on every reference of the cell, as the argument says, under the cell lock.
void TESObjectCELL::Function2c18e0(bool a_choice)
{
    spinLock.Lock();
    ReferenceUpdate2c18e0 visitor{ a_choice };
    references.ForEach(visitor);
    spinLock.Unlock();
}

// Hands the light data of every light placed in the cell to its light form, under the cell lock.
void TESObjectCELL::Function2c1a60()
{
    spinLock.Lock();
    ReferenceUpdate2c1a60 visitor;
    references.ForEach(visitor);
    spinLock.Unlock();
}

// Hands the enabled, undeleted loose items of a cell to a container; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LooseItemCollector>>(CellReferenceTable::Shim<LooseItemCollector>& a_visit) const;

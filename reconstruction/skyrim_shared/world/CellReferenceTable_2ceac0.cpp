// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through a merged header; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk follows the merged header bsscript/SkyrimVM_9e5540.h, the counted pointer skyrim/ai/combat/CombatGroup_81f390.h and the list insertion bscore/BSSimpleList_2409f0.h, as the Adapted bodies line says.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator and the shim from reconstruction/bsscript/SkyrimVM_9e5540.h; BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from reconstruction/skyrim/ai/combat/CombatGroup_81f390.h, which follow CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); BSSimpleList::AddHead from reconstruction/bscore/BSSimpleList_2409f0.h, adapted there from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (author-permission)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2ceac0 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LoadedReferenceCollector>>
// 0x2cf380 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LinkedDoorCollector>>
// 0x2cf840 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<RemovableReferenceCollector>>
// CI hash: 0x2ceac0 ??$ForEachImpl@V?$Shim@VLoadedReferenceCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VLoadedReferenceCollector@@@0@@Z
// CI hash: 0x2cf380 ??$ForEachImpl@V?$Shim@VLinkedDoorCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VLinkedDoorCollector@@@0@@Z
// CI hash: 0x2cf840 ??$ForEachImpl@V?$Shim@VRemovableReferenceCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VRemovableReferenceCollector@@@0@@Z
#include "CellReferenceTable_2ceac0.h"

// Collects the references that carry record flag 24 and have 3D; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LoadedReferenceCollector>>(CellReferenceTable::Shim<LoadedReferenceCollector>& a_visit) const;

// Collects the enabled, undeleted doors with teleport data, except one door object; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<LinkedDoorCollector>>(CellReferenceTable::Shim<LinkedDoorCollector>& a_visit) const;

// Collects the references that the filter picks for removal; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<RemovableReferenceCollector>>(CellReferenceTable::Shim<RemovableReferenceCollector>& a_visit) const;

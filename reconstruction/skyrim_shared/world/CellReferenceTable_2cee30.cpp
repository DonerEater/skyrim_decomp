// Source exposure: mixed (community headers; 2013 symbol map names; permitted sibling game code, through a merged header; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the two visitors are written from the pinned image listing; the table walk and the counted pointer are taken from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, the NiPointer constructors, destructor and accessors and TESForm::HasRecordFlag from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), which follows the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiPoint3 constructor, NiPoint3::operator- and NiPoint3::SqrLength from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:32 and :133 (MIT); MarkerBases::IsMarkerBase from the merged header skyrim_shared/refs/TESObjectREFR_301a20.h (MIT)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the test of the squared distance against the squared radius matches only under the fast floating-point recipe.
// 0x2cee30 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<NearbyLinkedDoorCollector>>
// 0x2cefd0 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ActivatingReferenceCollector>>
// CI hash: 0x2cee30 ??$ForEachImpl@V?$Shim@VNearbyLinkedDoorCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VNearbyLinkedDoorCollector@@@0@@Z
// CI hash: 0x2cefd0 ??$ForEachImpl@V?$Shim@VActivatingReferenceCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VActivatingReferenceCollector@@@0@@Z
#include "CellReferenceTable_2cee30.h"

// Collects the enabled, undeleted doors with teleport data that are closer to a point than a radius, except one door object; always
// walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<NearbyLinkedDoorCollector>>(CellReferenceTable::Shim<NearbyLinkedDoorCollector>& a_visit) const;

// Goes over the undeleted references that are not markers: hands the actors to a cell that has record flag 13, and puts the handles of
// the references that pass the test at 0x302bc0 in front of a list of the loaded cell; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<ActivatingReferenceCollector>>(CellReferenceTable::Shim<ActivatingReferenceCollector>& a_visit) const;

// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; the pinned image listing).
// Code origin: the visitor is written from the pinned image listing; the table walk is taken from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), the handle lookup from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator and TESForm::HasRecordFlag from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), whose walk follows the merged header bsscript/SkyrimVM_9e5540.h; BGSSaveGameBuffer::SaveValue from the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3dc880 AliasReferenceTable::ForEachImpl<AliasReferenceSaver>
// CI hash: 0x3dc880 ??$ForEachImpl@VAliasReferenceSaver@@@AliasReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAVAliasReferenceSaver@@@Z
#include "AliasReferenceTable_3dc880.h"

// Writes every alias of the table with its reference to the save.
template BSContainer::ForEachResult AliasReferenceTable::ForEachImpl<AliasReferenceSaver>(AliasReferenceSaver& a_visit) const;

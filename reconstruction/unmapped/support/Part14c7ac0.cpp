// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names and sibling game-code names, through the included headers; the pinned image listing).
// Code origin: BSTObjectArena and the shape of the owner have the text of Part9ed3e0 (reconstruction/unmapped/support/Part9ed3e0.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT); its arena comes from BSTObjectArena_61aef0 in the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT). The table follows the merged unmapped/support/ScatterTable14c73e0.h and bscore/BSTScrapHashMap_4030f0.h (both MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c7ac0 Part14c7ac0::~Part14c7ac0
// CI hash: 0x14c7ac0 ??1Part14c7ac0@@QEAA@XZ
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::ReleaseHeadPage from the open pull requests 4577 (commit 5a0fb00bf7) and 4082 (commit 94f73a4b0a), both same contributor, MIT, which follow the merged unmapped/support/Function_1054cc0; ScrapNameTable14c7ac0::operator delete from the merged unmapped/support/Owner14ab970_14ab970.h (CC0-1.0); NameTable14c7ac0::~NameTable14c7ac0 from the merged unmapped/support/ScatterTable14c73e0.cpp (MIT), with the last steps as in BSTScrapHashMap::ClearEachImpl of the merged bscore/BSTScrapHashMap_4030f0.h (MIT).
#include "Part14c7ac0.h"

// Destroys the table first, then the queue of names.
Part14c7ac0::~Part14c7ac0()
{
}

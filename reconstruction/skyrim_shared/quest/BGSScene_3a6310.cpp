// Source exposure: mixed (sibling decompilation code; community headers through BGSScene_3a6310.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3a6310 BGSScene::AddActor
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_b_f4_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:300 AddUnique (adds a value to an array once) (CC0-1.0); opened while drafting, nothing adapted
// Adapted bodies: none
// The names come from the included header, labelled there.
#include "BGSScene_3a6310.h"

void BGSScene::AddActor(std::uint32_t a_aliasID)
{
    if (a_aliasID != kNoAlias && actors.Find(a_aliasID) == BSTArrayBase::kNoIndex) {
        actors.Add(a_aliasID);
        actorFlags.Add(0);
        actorProgressionFlags.Add(g_defaultProgressionFlags209a650);
    }
}

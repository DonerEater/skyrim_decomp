// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_5_f4.cpp:6
// 0x3b4d50 TESFaction::AppendRank
// CI hash: 0x3b4d50 ?AppendRank@TESFaction@@QEAAIXZ
// Adapted bodies: the function and the list methods follow the cited sibling file (CC0-1.0).
#include "TESFaction_3b4d50.h"

// Adds an empty rank behind the others and returns its number.
std::uint32_t TESFaction::AppendRank()
{
    std::uint32_t count = 0;
    RankData3b4d50* const rank = new RankData3b4d50();
    RankList3b4d50* last = nullptr;
    for (RankList3b4d50* node = &rankData; node && !node->IsEmpty(); node = node->next) {
        ++count;
        last = node;
    }
    if (last) {
        last->AddTail(rank);
    } else {
        rankData.AddHead(rank);
    }
    return count;
}

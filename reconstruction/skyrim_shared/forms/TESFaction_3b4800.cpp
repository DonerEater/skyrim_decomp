// Source exposure: mixed (community declarations; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b4800 TESFaction::Function3b4800
// CI hash: 0x3b4800 ?Function3b4800@TESFaction@@QEBAHXZ
// Adapted bodies: none
#include "TESFaction_3b4800.h"

// Gives the index of the last rank, or -1 when the faction has no ranks.
std::int32_t TESFaction::Function3b4800() const
{
    std::int32_t highest = -1;
    for (const BSSimpleList<RANK_DATA*>* node = &rankData; node && (node->m_pkNext || node->m_item); node = node->m_pkNext) {
        ++highest;
    }
    return highest;
}

// Source exposure: mixed (community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b49f0 TESFaction::Function3b49f0
// CI hash: 0x3b49f0 ?Function3b49f0@TESFaction@@QEAAXIPEBD@Z
// Adapted bodies: none
#include "TESFaction_3b49f0.h"

namespace
{
const std::uint32_t kFormContext = 0x65;
}

// Sets the insignia texture of the rank at this position in the list, when there is one.
void TESFaction::Function3b49f0(std::uint32_t a_rank, const char* a_name)
{
    std::uint32_t index = 0;
    RANK_DATA* found = nullptr;
    for (BSSimpleList<RANK_DATA*>* node = &rankData; node && !node->IsEmpty() && !found; node = node->m_pkNext) {
        if (index == a_rank) {
            found = node->m_item;
        }
        ++index;
    }
    if (found) {
        AutoMemContext context(kFormContext);
        found->textureInsignia.textureName = a_name;
    }
}

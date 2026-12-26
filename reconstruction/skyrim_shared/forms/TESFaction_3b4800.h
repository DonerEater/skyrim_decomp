// Source exposure: mixed (community declarations; sibling game-code declarations through the included list header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_30a880.h, labelled there
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the faction functions and the list sits where the library puts the ranks. No merged faction header declares this function; TESFaction_3b5830.h has the same view with a list that can remove elements.
// TESFaction::rankData, RANK_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::Function3b4800, TESFaction::unk00, highest, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_30a880.h"

struct RANK_DATA;

class TESFaction
{
public:
    std::int32_t Function3b4800() const;  // compared: 0x3b4800

    std::uint8_t unk00[0xE0];           // 00
    BSSimpleList<RANK_DATA*> rankData;  // E0
};
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");

// Source exposure: mixed (community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSFixedString.h, community declarations and Address Library names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESFaction::rankData, RANK_DATA, RANK_DATA::maleRankTitle, ::femaleRankTitle, ::textureInsignia, TESTexture, TESTexture::textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::Function3b49f0, a_rank, a_name, TESTexture::unk00, TESFaction::unk00, kFormContext, context, index, found, node: GUESS(low); the owner is the class of the merged functions around it
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSSimpleList.h"

// The table pointer is kept as a word; nothing here calls through it.
class TESTexture
{
public:
    std::uint64_t unk00;        // 00
    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

struct RANK_DATA
{
    BSFixedString maleRankTitle;    // 00
    BSFixedString femaleRankTitle;  // 08
    TESTexture textureInsignia;     // 10
};
static_assert(offsetof(RANK_DATA, textureInsignia) == 0x10, "RANK_DATA::textureInsignia offset");

class TESFaction
{
public:
    // Sets the picture name of one rank.
    void Function3b49f0(std::uint32_t a_rank, const char* a_name);

    std::uint8_t unk00[0xE0];           // 00
    BSSimpleList<RANK_DATA*> rankData;  // E0
};
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");

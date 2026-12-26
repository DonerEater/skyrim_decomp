// Source exposure: mixed (community headers; the pinned image listing; project actor units; FO3 sibling resemblance, not opened; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the rank search follows TESActorBaseData::Function1dd650 in reconstruction/skyrim_shared/forms/TESActorBaseData.cpp; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESBoundAnimObject, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundAnimObject::~TESBoundAnimObject, TESBoundAnimObject::unk08, PlayerCharacter::unk00, PlayerCharacter::baseObject, g_player3230778: GUESS(low)
// FactionCallback, Function1de0a0, a_host, FindFactionRank, TestBit, a_flags, a_bit, a_base, a_faction, rank, found, it, kExcludedFactionBit, callback, faction: GUESS(low)
// TESActorBaseData: from the included header, labelled there
// Function1de060, Function1de080: from the included wrapper headers, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/wrappers/FreeFunction_1de060.h"
#include "../../unmapped/wrappers/FreeFunction_1de080.h"
#include "TESActorBaseData.h"

void Function1de0a0(void* a_host);  // callee at 0x1de0a0, declared only

// A call made with one faction.
using FactionCallback = void (*)(void*);

// The first base of an actor base; only its size matters here.
struct TESBoundAnimObject
{
    virtual ~TESBoundAnimObject();

    std::uint8_t unk08[0x28];  // 08
};

// An actor base, as far as its second base.
struct TESNPC : public TESBoundAnimObject, public TESActorBaseData
{
};

// The player, as far as the pointer to the actor base.
class PlayerCharacter
{
public:
    std::uint8_t unk00[0x40];  // 00
    TESNPC*      baseObject;   // 40
};
static_assert(offsetof(PlayerCharacter, baseObject) == 0x40, "PlayerCharacter::baseObject offset");

extern PlayerCharacter* g_player3230778;

// Source exposure: mixed (community headers; 2013 map symbol names and the Fallout 4 sibling, through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the append, which adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the removal and the position type come from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// AppendFaction: GUESS(low) SIBLING(fo4-private@1b765c70, author-permission); our name, the sibling body
// BSTArray202ba0, BSTArray202ba0::RemoveAt, BSTArrayIterator202ba0: from reconstruction/unmapped/support/FreeFunction_202ba0.h, labelled there
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); declared and labelled in the included bscore/BSTArray_3aa130.h
// TESActorBaseData, TESActorBaseData::factions, FACTION_RANK, faction, rank, TESFaction, TESActorBase, TESBoundAnimObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the code needs
// TESActorBaseData::AddFaction: GUESS(low); the name the unit reconstruction/bsscript/GameFunctions_3659e0.h uses
// FACTION_RANK::FACTION_RANK: GUESS(low); both constructors are written here
// FactionPosition, BeginFaction, EndFaction, unk00, unk08, a_faction, a_rank, a_rhs, a_array, a_entry, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../unmapped/support/FreeFunction_202ba0.h"
#include "TESValueForm_1f3610.h"

class TESFaction;

// One faction and the rank held in it.
struct FACTION_RANK
{
    // Sets both fields.
    FACTION_RANK(TESFaction* a_faction, std::int8_t a_rank) :
        faction(a_faction),
        rank(a_rank)
    {
    }

    // Copies the two fields only.
    FACTION_RANK(const FACTION_RANK& a_rhs) :
        faction(a_rhs.faction),
        rank(a_rhs.rank)
    {
    }

    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

// A position in a faction array.
using FactionPosition = BSTArrayIterator202ba0<FACTION_RANK>;

// The position of the first element, empty when there is none.
inline FactionPosition BeginFaction(const BSTArray202ba0<FACTION_RANK>& a_array)
{
    return FactionPosition(a_array.iSize == 0 ? nullptr : static_cast<FACTION_RANK*>(a_array.pBuffer));
}

// The position after the last element, empty when there is none.
inline FactionPosition EndFaction(const BSTArray202ba0<FACTION_RANK>& a_array)
{
    return FactionPosition(a_array.iSize == 0 ? nullptr : static_cast<FACTION_RANK*>(a_array.pBuffer) + a_array.iSize);
}

// Appends a copy of the entry when the array can make room for it.
inline void AppendFaction(BSTArray202ba0<FACTION_RANK>& a_array, const FACTION_RANK& a_entry)
{
    const std::uint32_t index = a_array.BSTArrayBase::AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), sizeof(FACTION_RANK));
    if (index != 0xFFFFFFFF) {
        std::uninitialized_fill_n(static_cast<FACTION_RANK*>(a_array.QBuffer()) + index, 1, a_entry);
    }
}

// The actor data part of an actor base.
class TESActorBaseData
{
public:
    void AddFaction(TESFaction* a_faction, std::int8_t a_rank);  // compared: 0x1dd700

    std::uint8_t unk00[0x40];              // 00
    BSTArray202ba0<FACTION_RANK> factions;  // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");

// The form part of an actor base.
class TESBoundAnimObject : public TESForm
{
public:
    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

// A form that carries actor data.
class TESActorBase : public TESBoundAnimObject, public TESActorBaseData
{
};

// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged units skyrim_shared/actors/Actor_6d7710.h and skyrim_shared/forms/TESSpellList_1f2020.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// AIProcess::GetLeveledSpells, GetSpellCount, GetSpell, spellList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSSimpleList_6d7560, m_item, m_pkNext: GUESS(low)
// TESActorBase, TESRace, AIProcess: GUESS(low) STANDIN; partial views of the classes in skyrim_shared/actors/TESNPC_3cba60.h, skyrim_shared/actors/TESRace_3e3350.h and skyrim/ai/AIProcess.h, which cannot be included together with TESSpellList_1f2020.h
// unk00: GUESS(low)
// g_player31df300: GUESS(low); the name is that of bsscript/Actor_9ff9b0.h, whose Actor is another class, so this declaration uses the Actor of this header; it holds the player
// arList, apActor, abIncludeDiseases, a_visitor, eResult, pbase, iCount, iRaceCount, pspell, prace, plist, i: GUESS(low)
// Actor, SpellVisitor, Visit, AddedSpellsA, pActorBase, pRace, pCurrentProcess: from skyrim_shared/actors/Actor_6d7710.h, labelled there
// size, GetData: from bscore/BSTSmallArray_19aa30.h, which that header includes, labelled there
// SpellItem, TESSpellList, actorEffects, numSpells, spells: from skyrim_shared/forms/TESSpellList_1f2020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_6d7710.h"
#include "../../skyrim_shared/forms/TESSpellList_1f2020.h"

// The base form of an actor.
class TESActorBase
{
public:
    std::uint8_t unk00[0xA0];  // 00
    TESSpellList spellList;    // A0
};
static_assert(offsetof(TESActorBase, spellList) == 0xA0, "TESActorBase::spellList offset");

// The race of an actor.
class TESRace
{
public:
    std::uint8_t unk00[0x40];  // 00
    TESSpellList spellList;    // 40
};
static_assert(offsetof(TESRace, spellList) == 0x40, "TESRace::spellList offset");

// A node of a list of spells.
struct BSSimpleList_6d7560
{
    SpellItem*           m_item;    // 00
    BSSimpleList_6d7560* m_pkNext;  // 08
};

// The current process of an actor.
class AIProcess
{
public:
    // Not reconstructed here; guess: gives the spells the actor has from its levelled lists.
    BSSimpleList_6d7560* GetLeveledSpells(Actor* apActor, bool abIncludeDiseases);  // callee at 0x6fdae0
};

// Gives the number of spells in the list, 0 without data.
inline int GetSpellCount(const TESSpellList& arList)
{
    return arList.actorEffects ? arList.actorEffects->numSpells : 0;
}

// Gives the spell at the index, or null without data or out of range.
inline SpellItem* GetSpell(const TESSpellList& arList, std::uint32_t i)
{
    return arList.actorEffects && i < arList.actorEffects->numSpells ? arList.actorEffects->spells[i] : 0;
}

extern Actor* g_player31df300;  // not yet defined in this repository

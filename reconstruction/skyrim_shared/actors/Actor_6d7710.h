// Source exposure: mixed (CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; bscore/BSTSmallArray_19aa30.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, HasSpellVisitor: EXE_RTTI
// Actor::VisitSpells: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6d7710, SpellVisitor, SpellItem, HasSpellVisitor::spell, HasSpellVisitor::found: GUESS(low)
// SpellVisitor::Visit: GUESS(low); names not taken from a source; it returns an int: VisitSpells (0x6d7560) goes on while the result is 1
// Actor::pCurrentProcess, Actor::AddedSpellsA, Actor::pRace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the members VisitSpells reads
// Actor::pActorBase: GUESS(low)
// BSTSmallArray: from bscore/BSTSmallArray_19aa30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"

class AIProcess;
class SpellItem;
class TESActorBase;
class TESRace;

class SpellVisitor
{
public:
    virtual ~SpellVisitor() {}
    virtual int Visit(SpellItem* a_candidate);
};

class HasSpellVisitor : public SpellVisitor
{
public:
    int Visit(SpellItem* a_candidate) override;

    SpellItem* spell;  // 08
    bool       found;  // 10
};

class Actor
{
public:
    // Reports whether visiting the actor's spells finds a_spell.
    bool Function6d7710(SpellItem* a_spell);  // compared: 0x6d7710

    void VisitSpells(SpellVisitor& a_visitor);

    std::uint8_t                 unk00[0x40];            // 00
    TESActorBase*                pActorBase;             // 40
    std::uint8_t                 unk48[0xF8 - 0x48];     // 48
    AIProcess*                   pCurrentProcess;        // F8
    std::uint8_t                 unk100[0x190 - 0x100];  // 100
    BSTSmallArray<SpellItem*, 1> AddedSpellsA;           // 190
    std::uint8_t                 unk1A8[0x1F8 - 0x1A8];  // 1A8
    TESRace*                     pRace;                  // 1F8
};
static_assert(offsetof(Actor, AddedSpellsA) == 0x190, "Actor::AddedSpellsA offset");
static_assert(offsetof(Actor, pRace) == 0x1F8, "Actor::pRace offset");

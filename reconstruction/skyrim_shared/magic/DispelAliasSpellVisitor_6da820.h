// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DispelAliasSpellVisitor: EXE_RTTI
// SpellItem, RefHandle, BGSRefAlias, ActiveEffect, MagicTarget, Dispel, a_spell, a_caster, a_effect, Actor, Visit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// s_none, SpellArray, elements, unk0C, size, GetSpells, g_aliasSpells, unk08, IAliasVisitor, a_alias, kContinue, value, SpellArray::capacity: GUESS(low)
// DispelAliasSpellVisitor: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_bda0f0.h"

class SpellItem;

// The reference handle of an object. A new one names no object.
class RefHandle
{
public:
    RefHandle() : value(s_none) {}

    std::uint32_t value;  // 00

    static const std::uint32_t s_none;  // 0x219e55c
};

// A list of spells, with only what a walk over it needs.
struct SpellArray
{
    SpellItem**   elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

// A role in a quest that an object fills.
class BGSRefAlias
{
public:
    // The spells that the role gives to the actor in it, or null.
    SpellArray* GetSpells() const;  // callee at 0x6db560
};

extern BSTHashMap<const BGSRefAlias*, SpellArray*> g_aliasSpells;  // 0x209a3d8

class ActiveEffect;

// What magic can be cast on.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    // callee at 0x5d0ed0
    void Dispel(SpellItem* a_spell, RefHandle& a_caster, ActiveEffect* a_effect);
};

// An object that is placed in the world.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR, public MagicTarget
{
};

// Told of each role that an object fills.
class IAliasVisitor
{
public:
    virtual ~IAliasVisitor();                               // 00
    virtual std::uint32_t Visit(BGSRefAlias* a_alias) = 0;  // 01
};

// Ends the spells that an actor has from its roles. The image keeps the class in an unnamed namespace.
class DispelAliasSpellVisitor : public IAliasVisitor
{
public:
    // What a visit returns to go on to the next role.
    static constexpr std::uint32_t kContinue = 1;

    std::uint32_t Visit(BGSRefAlias* a_alias) override;  // 01, compared: 0x6da820

    Actor* actor;  // 08
};
static_assert(sizeof(DispelAliasSpellVisitor) == 0x10, "DispelAliasSpellVisitor size");

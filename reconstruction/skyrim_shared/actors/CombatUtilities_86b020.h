// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_7_f4.cpp:137
// HealthDamageFunctor, HealthDamageFunctor::pCaster, HealthDamageFunctor::pTarget, HealthDamageFunctor::HealthDamageFunctor, MagicItemTraversalFunctor::Result, MagicItemTraversalFunctor::result, damage, object, caster, target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItemTraversalFunctor, a_effect, Effect, MagicItem, MagicItem::GetCastingType, MagicItem::GetChargeTime, MagicItem::Traverse, a_visitor, CastingType, kFireAndForget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAmmo, TESObjectWEAP, WEAPON_TYPE, kBow, kStaff, kCrossbow, TESObjectWEAP::animationType, EnchantmentItem, SpellItem, TESWordOfPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESShout, TESShout::Variation, TESShout::variations, Variation::word, Variation::spell, Variation::recoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::Function387e20: GUESS(low); named as in the merged unit skyrim_shared/dialogue/TESShout_387e20.h
// unk*, MagicItem::Slot53 to MagicItem::Slot63: GUESS(low); the Slot names are virtual slots that are not used here
// MagicItem::Traverse is VisitEffects in the merged MagicItem_151d10.h, and MagicItemTraversalFunctor is EffectVisitor there; the visitor is a reference as in the community header, a pointer in that unit
// BGSEquipType, BGSMenuDisplayObject, TESBoundObject, TESDescription, TESEnchantableForm, TESForm, TESFullName, TESIcon, TESModelTextureSwap, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESBoundObject_262530.h"
#include "Actor_73c5c0.h"
#include "CombatUtilities_8669a0.h"

struct Effect;
class TESWordOfPower;

// What a walk over the effects of a magic item calls for each of them.
class MagicItemTraversalFunctor
{
public:
    union Result
    {
        float damage;
        void* object;
    };

    // The result starts out empty.
    MagicItemTraversalFunctor() : result() {}
    virtual ~MagicItemTraversalFunctor() {}                // 00
    virtual std::int32_t operator()(Effect* a_effect) = 0;  // 01

    Result result;  // 08
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

enum class CastingType : std::uint32_t
{
    kFireAndForget = 1,
};

// Partial views: the bases behind the first one and the members are left out.
class MagicItem : public TESBoundObject
{
public:
    virtual void        Slot53();                 // 53
    virtual void        Slot54();                 // 54
    virtual CastingType GetCastingType() const;   // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual float       GetChargeTime() const;    // 64

    void Traverse(MagicItemTraversalFunctor& a_visitor) const;  // callee at 0x151d10
};

// Partial view: its further bases are left out.
class SpellItem : public MagicItem
{
};

class EnchantmentItem : public MagicItem
{
};

// Partial view: its further bases are left out.
class TESAmmo : public TESBoundObject
{
};

enum class WEAPON_TYPE : std::uint8_t
{
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9,
};

// Partial view: the bases up to the enchantment; the later ones, from 0xA0 on, are not declared.
class TESObjectWEAP :
    public TESBoundObject,       // 000
    public TESFullName,          // 030
    public TESModelTextureSwap,  // 040
    public TESIcon,              // 078
    public TESEnchantableForm    // 088
{
public:
    std::uint8_t unkA0[0xFD];    // 0A0
    WEAPON_TYPE  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, formEnchanting) == 0x90, "TESObjectWEAP::formEnchanting offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// Partial view.
class TESShout :
    public TESForm,               // 00
    public TESFullName,           // 20
    public BGSMenuDisplayObject,  // 30
    public BGSEquipType,          // 40
    public TESDescription         // 50
{
public:
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
    };

    std::int32_t Function387e20() const;  // callee at 0x387e20; guess: the variation in use

    Variation variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");

// Adds up the health damage that the effects of a magic item do.
class HealthDamageFunctor : public MagicItemTraversalFunctor
{
public:
    // Keeps who casts the item and who is hit.
    explicit HealthDamageFunctor(TESObjectREFR* caster = nullptr, TESObjectREFR* target = nullptr) : pCaster(caster), pTarget(target) {}
    std::int32_t operator()(Effect* a_effect) override;  // 01

    TESObjectREFR* pCaster;  // 10
    TESObjectREFR* pTarget;  // 18
};
static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor size");

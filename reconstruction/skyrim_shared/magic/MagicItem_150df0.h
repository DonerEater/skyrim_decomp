// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299 (the name MagicItem::Unload)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// MagicItem, AlchemyItem: EXE_RTTI
// MagicSystem, CastingType, kConstantEffect, kFireAndForget, Delivery, kSelf, kTouch, SpellType, GetSpellType, GetCastingType, GetDelivery, SetCastingType, SetDelivery, IsPoison, effects, hostileCount, avEffectSetting, preloadCount, preloadedItem, Effect, EffectSetting, QueuedFile, a_type, a_delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::Unload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim_shared/actors/Actor_6d6520.h calls it SetSpellFlag
// a_flag, unk* fields, Unk_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../forms/TESForm_154440.h"

class EffectSetting;
class QueuedFile;
struct Effect;

namespace MagicSystem
{
    enum class CastingType : std::int32_t
    {
        kConstantEffect = 0,
        kFireAndForget = 1
    };

    enum class SpellType : std::int32_t;

    enum class Delivery : std::int32_t
    {
        kSelf = 0,
        kTouch = 1
    };
}

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53
    virtual void SetCastingType(MagicSystem::CastingType a_type);  // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;  // 55
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);  // 56
    virtual MagicSystem::Delivery GetDelivery() const = 0;  // 57
    virtual void Unk_58();                                  // 58
    virtual void Unk_59();                                  // 59
    virtual void Unk_5A();                                  // 5A
    virtual void Unk_5B();                                  // 5B
    virtual void Unk_5C();                                  // 5C
    virtual void Unk_5D();                                  // 5D
    virtual void Unk_5E();                                  // 5E
    virtual void Unk_5F();                                  // 5F
    virtual void Unk_60();                                  // 60
    virtual bool IsPoison() const;                          // 61

    void Unload(bool a_flag);  // callee at 0x150df0

    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    std::uint32_t     unk74;            // 74
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    std::uint32_t     unk84;            // 84
    QueuedFile*       preloadedItem;    // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// Partial view: the base classes after the first are left out.
class AlchemyItem : public MagicItem
{
public:
    MagicSystem::SpellType   GetSpellType() const override;    // 53
    MagicSystem::CastingType GetCastingType() const override;  // 55
    MagicSystem::Delivery    GetDelivery() const override;     // 57
};

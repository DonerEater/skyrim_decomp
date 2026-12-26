// Source exposure: mixed (community headers; sibling decompilation code through BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, TESRace, kExtraLarge, TESNPC, MagicSystem, Delivery, kTargetLocation, EffectSetting, Archetype, associatedForm, archetype, projectileBase, delivery, Effect, a_type, GetArea, magnitude, area, duration, baseEffect, MagicItemTraversalFunctor, a_effect, MagicItemDataCollector, kSkipCostiest, kSkipProjectiles, kSkipArea, kOnlyFirstEffect, projectileEffectList, costliestEffect, maxCost, largestAreaEffect, highestArea, summonsExtraLargeCreature, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, Result, Size, unk20, size, race, kSummonCreature, LacksFlag25, unk6C, unk78, unkC4, unkD0, Function151d70, a_check, a_costliest, a_maxCost, kStop, kContinue, IsSet, a_bit, unk34: GUESS(low)
// cost, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1C, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../skyrim_shared/forms/TESForm_39de90.h"

class BGSProjectile;

class TESRace : public TESForm
{
public:
    enum class Size : std::uint32_t
    {
        kExtraLarge = 3
    };

    std::uint8_t unk20[0x108];  // 020
    Size         size;          // 128
};
static_assert(offsetof(TESRace, size) == 0x128, "TESRace size offset");

class TESNPC : public TESForm
{
public:
    std::uint8_t unk20[0x138];  // 020
    TESRace*     race;          // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC race offset");

namespace MagicSystem
{
    // Where a magic effect goes.
    enum class Delivery : std::uint32_t
    {
        kTargetLocation = 4
    };
}

// What a magic effect does.
class EffectSetting : public TESForm
{
public:
    enum class Archetype : std::uint32_t
    {
        kSummonCreature = 18
    };

    // guess: a flag that keeps an effect out of the search for the largest area.
    bool LacksFlag25() const { return (flags & (1u << 25)) == 0; }

    std::uint8_t   unk20[0x48];     // 20
    std::uint32_t  flags;           // 68
    std::uint32_t  unk6C;           // 6C
    TESForm*       associatedForm;  // 70
    std::uint8_t   unk78[0x48];     // 78
    Archetype      archetype;       // C0
    std::uint32_t  unkC4;           // C4
    BGSProjectile* projectileBase;  // C8
    std::uint8_t   unkD0[0xC];      // D0
    MagicSystem::Delivery delivery;        // DC
};
static_assert(offsetof(EffectSetting, associatedForm) == 0x70, "EffectSetting associatedForm offset");
static_assert(offsetof(EffectSetting, delivery) == 0xDC, "EffectSetting delivery offset");

// One effect of a spell, a potion or an enchantment.
class Effect
{
public:
    // Keeps this effect when it costs more than the costliest one so far. The merged skyrim_shared/magic/MagicItem_151d70.h
    // compares it as a member of MagicItem. The object is an Effect here: it comes from the list of effects that the item walks.
    void Function151d70(std::int32_t a_type, bool a_check, Effect** a_costliest, std::int32_t* a_maxCost);  // callee at 0x151d70
    // Signed as in the merged MagicCaster_5cf950.h: the caller turns the result into a float as a signed number.
    std::int32_t GetArea();  // callee at 0x148900

    float          magnitude;   // 00
    std::uint32_t  area;        // 04
    std::uint32_t  duration;    // 08
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    void*          conditions;  // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

// Told of each effect of a magic item in turn.
class MagicItemTraversalFunctor
{
public:
    // Tells the walk whether to go on.
    enum Result : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    virtual ~MagicItemTraversalFunctor();       // 00
    virtual Result operator()(Effect* a_effect) = 0;  // 01

    std::uint32_t index;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

// Gathers what casting an item needs to know about its effects in one pass.
class MagicItemDataCollector : public MagicItemTraversalFunctor
{
public:
    // The bits of flags, by number; the community header has them as masks, with the same names.
    enum : std::uint32_t
    {
        kSkipCostiest = 0,
        kSkipProjectiles = 1,
        kSkipArea = 2,
        kOnlyFirstEffect = 3
    };

    Result operator()(Effect* a_effect) override;  // 01, compared: 0x5d5c80

    bool IsSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    BSTArray<Effect*, BSTArrayHeapAllocator> projectileEffectList;       // 10
    Effect*                                  costliestEffect;            // 28
    std::int32_t                             maxCost;                    // 30
    std::uint32_t                            unk34;                      // 34
    Effect*                                  largestAreaEffect;          // 38
    float                                    highestArea;                // 40
    std::uint32_t                            flags;                      // 44
    bool                                     summonsExtraLargeCreature;  // 48
};
static_assert(offsetof(MagicItemDataCollector, costliestEffect) == 0x28, "MagicItemDataCollector costliestEffect offset");
static_assert(sizeof(MagicItemDataCollector) == 0x50, "MagicItemDataCollector size");

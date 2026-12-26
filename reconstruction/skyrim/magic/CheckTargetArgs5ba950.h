// Source exposure: mixed (community headers and an anonymous sibling's names through merged units; the pinned image listing and its run-time type information; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffectFactory::CheckTargetLevelMagnitude, a_level, a_args: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit skyrim/magic/ReanimateEffect_5dada0.h gives the function at 0x5ba950. That unit and other callers declare the level with 16 bits; the function itself uses all 32
// ActiveEffectFactory::CheckTargetArgs5ba950: STANDIN SIBLING(fo4-private@1b765c70, author-permission); CheckTargetArgs in that unit, which shows its first two members only
// pTarget, pCaster: SIBLING(fo4-private@1b765c70, author-permission); from the same unit
// magnitude, baseEffect, magicItem, adjustMagnitude, result, unk14, unk29, kTooWeak5ba950: GUESS(low)
// EffectSetting, Actor, ActorValueOwner, MagicItem, BGSEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting5ba950, Actor5ba950, ActorValueOwner5ba950, MagicItem5ba950, BGSEntryPoint5ba950: GUESS(low) STANDIN; partial views of those classes with an address added
// EffectSetting5ba950::flags, EffectSetting5ba950::IsFlagSet, ActorFront5ba950, a_bit, unk00, unk08: GUESS(low)
// kPowerAffectsMagnitudeBit5ba950: GUESS(low); the place of the flag that CommonLibSSE-NG names kPowerAffectsMagnitude
// ActorValueOwner5ba950::Function4221a0, a_value: GUESS(low); from skyrim_shared/actors/ActorValueOwner_4221a0.h
// MagicItem5ba950::CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24); from unmapped/support/MagicItem_151780.h
// a_actor: GUESS(low)
// MagicTarget5ba950: STANDIN EXE_RTTI; MagicTarget
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); from skyrim_shared/magic/MagicTarget_5d26e0.h
// BGSEntryPoint::HandleEntryPoint, a_entryPoint, a_perkOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/refs/FreeFunction_180d60.h; the open argument list is a guess
// BGSEntryPoint::kModSpellMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entry point 29
#pragma once

#include <cstddef>
#include <cstdint>

class ActorFront5ba950
{
public:
    virtual ~ActorFront5ba950();

    std::uint8_t unk08[0xB0];  // 08
};
static_assert(sizeof(ActorFront5ba950) == 0xB8, "ActorFront5ba950 size");

class ActorValueOwner5ba950
{
public:
    virtual ~ActorValueOwner5ba950();

    float Function4221a0(float a_value);  // callee at 0x4221a0
};

class Actor5ba950 : public ActorFront5ba950, public ActorValueOwner5ba950
{
};

class MagicTarget5ba950
{
public:
    Actor5ba950* GetOwnerActor();  // callee at 0x5d26e0
};

class MagicItem5ba950
{
public:
    float CalculateCost(Actor5ba950* a_actor);  // callee at 0x151780
};

class EffectSetting5ba950
{
public:
    // Reports one bit of the flags.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t flags;        // 68
};
static_assert(offsetof(EffectSetting5ba950, flags) == 0x68, "flags offset");

// The flag that lets the caster's power scale the magnitude.
constexpr std::uint32_t kPowerAffectsMagnitudeBit5ba950 = 21;
// The result that is stored when the level is too high.
constexpr std::int32_t kTooWeak5ba950 = 2;

class BGSEntryPoint5ba950
{
public:
    // The perk entry point that is applied to the magnitude.
    static constexpr std::uint32_t kModSpellMagnitude = 0x1D;

    static void HandleEntryPoint(std::uint32_t a_entryPoint, Actor5ba950* a_perkOwner, ...);  // callee at 0x38cff0
};

namespace ActiveEffectFactory
{
    struct CheckTargetArgs5ba950
    {
        MagicTarget5ba950*   pTarget;          // 00
        Actor5ba950*         pCaster;          // 08
        float                magnitude;        // 10
        std::uint32_t        unk14;            // 14
        EffectSetting5ba950* baseEffect;       // 18
        MagicItem5ba950*     magicItem;        // 20
        bool                 adjustMagnitude;  // 28
        std::uint8_t         unk29[0x3];       // 29
        std::int32_t         result;           // 2C
    };
    static_assert(offsetof(CheckTargetArgs5ba950, result) == 0x2C, "result offset");

    bool CheckTargetLevelMagnitude(std::int32_t a_level, CheckTargetArgs5ba950& a_args);  // compared: 0x5ba950
}

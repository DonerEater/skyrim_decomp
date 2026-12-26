// Source exposure: mixed (the image's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HealthDamageFunctor: EXE_RTTI
// MagicItemTraversalFunctor803c50: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MagicItemTraversalFunctor there; the merged view in skyrim_shared/magic/MagicItem_151230.h gives it members that this class does not have
// BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect803c50, EffectSetting803c50, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Effect and EffectSetting there, partial views; no merged view has all the members read here
// Effect803c50::GetMagnitude, Effect803c50::baseEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting803c50::flags, EffectSetting803c50::secondAVWeight, EffectSetting803c50::primaryAV, EffectSetting803c50::secondaryAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue803c50, kNone, kHealth: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActorValue there
// Effect803c50::Function1489c0, EffectSetting803c50::Function14b890, a_subject, a_target: GUESS(low); from the merged units skyrim_shared/magic/Unlock1489c0.h and skyrim_shared/magic/EffectSetting_14b4f0.h
// IsFlagSet, a_bit, GetSecondAVWeight, damage, target, subject, a_effect, unk00, unk0C, unk6C, unkC0, unkC8: GUESS(low)
// kDetrimentalBit803c50: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the number of the bit that kDetrimental has there
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

enum class ActorValue803c50 : std::int32_t
{
    kNone = -1,
    kHealth = 0x18
};

// The bit of the flag that marks an effect that lowers a value.
constexpr std::uint32_t kDetrimentalBit803c50 = 2;

class EffectSetting803c50
{
public:
    // Tests the conditions of the magic effect.
    bool Function14b890(TESObjectREFR* a_subject, TESObjectREFR* a_target) const;  // callee at 0x14b890

    // Reports one bit of the flags.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // The share of the magnitude that goes to the second value.
    float GetSecondAVWeight() const { return secondaryAV == ActorValue803c50::kNone ? 0.0f : secondAVWeight; }

    std::uint8_t     unk00[0x68];     // 00
    std::uint32_t    flags;           // 68
    std::uint8_t     unk6C[0x50];     // 6C
    float            secondAVWeight;  // BC
    std::uint32_t    unkC0;           // C0
    ActorValue803c50 primaryAV;       // C4
    std::uint8_t     unkC8[0x18];     // C8
    ActorValue803c50 secondaryAV;     // E0
};
static_assert(offsetof(EffectSetting803c50, flags) == 0x68, "flags offset");
static_assert(offsetof(EffectSetting803c50, secondAVWeight) == 0xBC, "secondAVWeight offset");
static_assert(offsetof(EffectSetting803c50, primaryAV) == 0xC4, "primaryAV offset");
static_assert(offsetof(EffectSetting803c50, secondaryAV) == 0xE0, "secondaryAV offset");

class Effect803c50
{
public:
    bool  Function1489c0();       // callee at 0x1489c0
    float GetMagnitude() const;  // callee at 0x1488a0

    std::uint8_t         unk00[0x10];  // 00
    EffectSetting803c50* baseEffect;   // 10
};
static_assert(offsetof(Effect803c50, baseEffect) == 0x10, "baseEffect offset");

// Base of the visitors that walk the effects of a magic item.
class MagicItemTraversalFunctor803c50
{
public:
    virtual ~MagicItemTraversalFunctor803c50() {}
    virtual BSContainer::ForEachResult operator()(Effect803c50* a_effect) = 0;
};

// Adds up what the harmful effects of a magic item take from the health.
class HealthDamageFunctor : public MagicItemTraversalFunctor803c50
{
public:
    BSContainer::ForEachResult operator()(Effect803c50* a_effect) override;  // compared: 0x803c50

    float          damage;   // 08
    std::uint32_t  unk0C;    // 0C
    TESObjectREFR* target;   // 10
    TESObjectREFR* subject;  // 18
};
static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor size");

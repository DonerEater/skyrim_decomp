// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413e5950.cpp:270
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::ScrollCastFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base, overridden here
// MagicCaster::InterruptCast: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, TES, MagicCaster::CastSpellImmediate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::GetCasterAsActor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::RemoveCastScroll: CRASHLOGGER_PDB(59818@2026.10.24); here RemoveCastScroll6d5950, as a plain function
// TES::IsCellLoaded1a2200, g_tes32303b8, RemoveCastScroll6d5950, GetNone, ScrollCastFunctor::scroll, ScrollCastFunctor::caster, ScrollCastFunctor::target, ScrollCastFunctor::vm, kText19a2c18, kText19a2c50, kText19a2c78, kText19a2ca0, SlotNN, local and parameter names: GUESS(low)
// kInstantSource: GUESS(low); CommonLibSSE-NG calls the value CastingSource::kInstant
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19a2c18[];
extern const char kText19a2c50[];
extern const char kText19a2c78[];
extern const char kText19a2ca0[];

class MagicItem : public TESForm
{
};

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C

    void InterruptCast(bool a_refund);  // compared callee: 0x5caae0
};

// The caster that works at once, without hands.
constexpr std::uint32_t kInstantSource = 3;

class TES
{
public:
    bool         IsCellLoaded1a2200(const TESObjectCELL* a_cell, bool a_attached);  // compared callee: 0x1a2200
};

extern TES* g_tes32303b8;

void RemoveCastScroll6d5950(Actor* a_actor, MagicItem* a_scroll, std::uint32_t a_source);  // compared callee: 0x6d5950

namespace SkyrimScript
{
    // Casts a scroll for a script.
    class ScrollCastFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        MagicItem*          scroll;  // 10
        ObjectRefHandle     caster;  // 18
        ObjectRefHandle     target;  // 1C
        BSTSmartPointer<VM> vm;      // 20
    };
    static_assert(offsetof(ScrollCastFunctor, scroll) == 0x10, "ScrollCastFunctor::scroll offset");
    static_assert(offsetof(ScrollCastFunctor, caster) == 0x18, "ScrollCastFunctor::caster offset");
    static_assert(offsetof(ScrollCastFunctor, vm) == 0x20, "ScrollCastFunctor::vm offset");
}

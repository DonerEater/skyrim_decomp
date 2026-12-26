// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations, and one accessor written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect: EXE_RTTI; the slot count is that of its virtual table
// ActiveEffect::FinishLoadGame, a_buf, ActiveEffect::GetTargetActor, caster, sourceNode, ActiveEffect::spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, ActiveEffect::flags, conditionStatus, usUniqueID, castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActiveEffect.h, which has the destructor in slot 13 too
// NiNode, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// ActiveEffect::kFlag31, unk08, unk86, unk8C, Unk_00 to Unk_18: GUESS(low)
// MagicTarget, ActorHandle: from skyrim_shared/refs/TESObjectREFR_69ff80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class NiNode;

// One magic effect that works on a target. The first slot is not the destructor, which stands in slot 13.
class ActiveEffect
{
public:
    // guess: set when the target has left the barrier that gave it the effect
    static constexpr std::uint32_t kFlag31 = 0x80000000;

    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05();
    virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12();
    virtual ~ActiveEffect();  // 13
    virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();

    // The actor the effect sits on, if it has a target.
    Actor* GetTargetActor() const { return target ? target->GetOwnerActor() : nullptr; }

    std::uint32_t    unk08[11];          // 08
    ActorHandle      caster;             // 34
    NiNode*          sourceNode;         // 38, held by a counted pointer
    MagicItem*       spell;              // 40
    Effect*          effect;             // 48
    MagicTarget*     target;             // 50
    TESBoundObject*  source;             // 58
    void*            hitEffects;         // 60
    MagicItem*       displacementSpell;  // 68
    float            elapsedSeconds;     // 70
    float            duration;           // 74
    float            magnitude;          // 78
    std::uint32_t    flags;              // 7C
    std::uint32_t    conditionStatus;    // 80
    std::uint16_t    usUniqueID;         // 84
    std::uint16_t    unk86;              // 86
    std::uint32_t    castingSource;      // 88
    std::uint32_t    unk8C;              // 8C
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

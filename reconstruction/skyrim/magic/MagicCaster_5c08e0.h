// Source exposure: mixed (community headers; the image's run-time type information; sibling sources and CrashLogger PDB names through the shared headers).
// Code origin: declarations follow CommonLibSSE-NG; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// MagicCaster, CastSpellImmediate, FindTouchTarget, RequestCastImpl, StartChargeImpl, StartReadyImpl, StartCastImpl, FinishCastImpl, InterruptCastImpl, SpellCast, CheckCast, GetCasterStatsObject, GetCasterAsActor, GetCasterObjectReference, GetMagicNode, ClearMagicNode, SetCurrentSpellImpl, SelectSpellImpl, DeselectSpellImpl, SetSkipCheckCast, SetCastingTimerForCharge, GetCastingSource, GetIsDualCasting, SetDualCasting, SaveGame, LoadGame, FinishLoadGame, PrepareSound, AdjustActiveEffect, InterruptCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3, a_refund: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sounds, desiredTarget, currentSpell, MagicCaster::state, castingTimer, currentSpellCost, magnitudeOverride, nextTargetUpdate, projectileTimer, BSSoundHandle, CannotCastReason, SoundID, BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::HasSpell, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"

class ActiveEffect;
class Actor;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BSSoundHandle;
class MagicItem;
class NiNode;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class SoundID;
}

// Casts the spells of a hand, a shout or an object.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool GetIsDualCasting() const;  // 16
    virtual void SetDualCasting(bool a_set);  // 17
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 1A
    virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell);  // 1B
    virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3);  // 1C

    void InterruptCast(bool a_refund);  // callee at 0x5caae0

    // True while a spell is set.
    bool HasSpell() const { return currentSpell != nullptr; }

    BSTArray<BSSoundHandle> sounds;             // 08
    ObjectRefHandle         desiredTarget;      // 20
    std::uint32_t           unk24;              // 24
    MagicItem*              currentSpell;       // 28
    std::uint32_t           state;              // 30
    float                   castingTimer;       // 34
    float                   currentSpellCost;   // 38
    float                   magnitudeOverride;  // 3C
    float                   nextTargetUpdate;   // 40
    float                   projectileTimer;    // 44
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "current spell offset");
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

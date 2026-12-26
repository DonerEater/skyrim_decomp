// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through Effect_153790.h, community declarations; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// ActiveEffect: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::AdjustForPerks, ::OnAdd, ::OnRemove, ::GetVisualsTarget, ::Update, ::EvaluateConditions, ::IsCausingHealthDamage, ::SetLocation, ::SaveGame, ::LoadGame, ::FinishLoadGame, ::Revert, ::Compare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::HandleEvent, ::SwitchAttachedRoot, ::HandleQueuedStart, ::ShouldDispelOnDeath, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::~ActiveEffect, ::Start, ::Finish, ::CanFinish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, MagicTarget, NiNode, NiPoint3, TESObjectREFR, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::SetEffectiveness: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::spell, ::effect, ::duration, ::magnitude, ::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDisease, kAbility, kEnchantment, kIngredient, kAddiction, kConstantEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoDurationNoMagnitude, kNoMagnitudeBit, kPowerAffectsMagnitudeBit, kPowerAffectsDurationBit: GUESS(low); constants for the community flags of like names, their values as the image tests them
// kDualBit: GUESS(low); the bit number of the community flag ActiveEffect::Flag::kDual
// ActiveEffect::Function5bcbc0, a_effectiveness, a_checkEffect, ActiveEffect::unk08, ::unk50, ::unk80, TestBit, a_flags, a_bit, type, baseFlags, strength, sign, scaled: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/magic/Effect_153790.h"
#include "../skyrim_shared/magic/SpellItem_155380.h"

class MagicTarget;
class NiNode;
class NiPoint3;

// Whether the bit with this number is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);          // 00
    virtual void OnAdd(MagicTarget* a_target);                                    // 01
    virtual void OnRemove();                                                      // 02
    virtual TESObjectREFR* GetVisualsTarget();                                    // 03
    virtual void Update(float a_delta);                                           // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);           // 05
    virtual bool IsCausingHealthDamage();                                         // 06
    virtual void SetLocation(const NiPoint3& a_location);                         // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                              // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                              // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                        // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                                // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);                    // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);                   // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);        // 0E
    virtual void HandleQueuedStart();                                             // 0F
    virtual bool ShouldDispelOnDeath() const;                                     // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                         // 11
    virtual void ClearTargetImpl();                                               // 12
    virtual ~ActiveEffect();                                                      // 13
    virtual void Start();                                                         // 14
    virtual void Finish();                                                        // 15
    virtual bool CanFinish();                                                     // 16
    virtual bool CheckCustomSkillUseConditions() const;                           // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;       // 18

    // Scales the strength or the length of a running effect.
    void SetEffectiveness(float a_effectiveness, bool a_checkEffect);
    void Function5bcbc0();  // the member the merged unit of 0x5bcbc0 names

    std::uint8_t unk08[0x38];  // 08
    MagicItem* spell;          // 40
    Effect* effect;            // 48
    std::uint8_t unk50[0x24];  // 50
    float duration;            // 74
    float magnitude;           // 78
    std::uint32_t flags;       // 7C
    std::uint8_t unk80[0x10];  // 80
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");

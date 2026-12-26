// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::Flag, ValueModifierEffect, MagicTarget, ActorValueOwner, ActorState, Actor, TESObjectREFR, ActorValue, ACTOR_VALUE_MODIFIER, ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial, only the members these units use have their names
// kHasConditions, IsDead, GetHeading, GetActorValue, RestoreActorValue, GetActorValueModifier, VisitEffects, ForEachActiveEffectVisitor, Accept, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the virtual functions, parameters and members of ActiveEffect and ValueModifierEffect
// MagicTarget::SpellDispelData, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, TESBoundObject, TESObjectCELL, objectReference, angle, location, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The offsets of the members of TESObjectREFR are those of its CrashLogger layout.
// GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit skyrim/magic/ValueModifierEffect_5e7570.h binds the same callee
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h uses the same name
// SetActorValueModifiers, ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2ffba0, Function6d8530, Function5e7ab0, a_restoredBy, unk members, Slot members of TESObjectREFR and Actor: GUESS(low)
// RefrPointer: STANDIN GUESS(low); a local name for the shared smart pointer
// The other actor value names are not needed here. BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm: from unmapped/support/TESGlobal_3409a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "unmapped/support/TESGlobal_3409a0.h"

// Partial declarations for the units of this batch: other units of these classes still keep their own.

class ActiveEffect;
class MagicTarget;
class NiNode;
class NiPoint3;
class TESBoundObject;
class TESObjectCELL;
class TESRace;

enum class ActorValue
{
    kNone = -1,
    kOneHanded = 6,
    kEnchanting = 23,
    kHealth = 24,
    kVoiceRate = 38,
    kPerceptionCondition = 46,
    kBrainCondition = 52,
    kWardPower = 63,
    kGrabbed = 161,
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2,
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1,
    };
}

// The slots before 3B are those of TESForm.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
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
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2

    std::uint64_t unk30;              // 30, the table of an event sink
    std::uint64_t unk38;              // 38, the table of the animation graph holder
    TESBoundObject* objectReference;  // 40
    float angle[3];                   // 48
    float location[3];                // 54
    TESObjectCELL* parentCell;        // 60
    void* loadedData;                 // 68
    std::uint64_t unk70[3];           // 70, the extra data list
    std::uint64_t unk88;              // 88
    std::uint16_t refScale;           // 90
    std::int8_t modelState;           // 92
    bool preDestroyed;                // 93
    std::uint32_t unk94;              // 94
    std::uint64_t unk98;              // 98
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() {}                               // 00
        virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
    };

    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    Actor* GetOwnerActor();
    void VisitEffects(ForEachActiveEffectVisitor& a_visitor);

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t flags;                     // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                                                      // 00
    virtual float GetActorValue(ActorValue a_akValue);                                                                // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);                                                       // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                                                            // 03
    virtual void SetBaseActorValue(ActorValue a_akValue, float a_value);                                              // 04
    virtual void ModBaseActorValue(ActorValue a_akValue, float a_value);                                              // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);             // 06
    virtual void SetActorValue(ActorValue a_akValue, float a_value);                                                  // 07
    virtual bool GetIsPlayerOwner() const;                                                                            // 08
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08, bits
    std::uint32_t actorState2;  // 0C, bits
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void SlotA3();                                         // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;     // A4

    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const;
    void SetActorValueModifiers(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value, float a_change, Actor* a_restoredBy);
    float Function2ffba0();
    void Function6d8530(float a_magnitude);

    std::uint8_t unkD0[0x128];  // D0
    TESRace* race;              // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

using ActorHandle = BSPointerHandle<Actor>;

class ActiveEffect
{
public:
    enum class Flag : std::uint32_t
    {
        kHasConditions = 1 << 7,
    };

    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);             // 00
    virtual void OnAdd(MagicTarget* a_target);                                       // 01
    virtual void OnRemove();                                                         // 02
    virtual TESObjectREFR* GetVisualsTarget();                                       // 03
    virtual void Update(float a_delta);                                              // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);              // 05
    virtual bool IsCausingHealthDamage();                                            // 06
    virtual void SetLocation(const NiPoint3& a_location);                            // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                                 // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                                 // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                           // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                                   // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);                       // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);                      // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);           // 0E
    virtual void HandleQueuedStart();                                                // 0F
    virtual bool ShouldDispelOnDeath() const;                                        // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                            // 11
    virtual void ClearTargetImpl();                                                  // 12
    virtual ~ActiveEffect();                                                         // 13
    virtual void Start();                                                            // 14
    virtual void Finish();                                                           // 15
    virtual bool CanFinish();                                                        // 16
    virtual bool CheckCustomSkillUseConditions() const;                              // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;          // 18

    void Dispel(bool a_force);
    float GetMagnitude() const;

    std::uint8_t unk08[0x2C];     // 08
    ActorHandle caster;           // 34
    std::uint8_t unk38[0x18];     // 38
    MagicTarget* target;          // 50
    std::uint8_t unk58[0x18];     // 58
    float elapsedSeconds;         // 70
    float duration;               // 74
    float magnitude;              // 78
    std::uint32_t flags;          // 7C
    std::uint8_t unk80[0x10];     // 80
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    void OnAdd(MagicTarget* a_target) override;                              // 01
    void Update(float a_delta) override;                                     // 04
    bool IsCausingHealthDamage() override;                                   // 06
    bool GetAllowMultipleCastingSourceStacking() override;                   // 11
    void ClearTargetImpl() override;                                         // 12
    ~ValueModifierEffect() override;                                         // 13
    void Start() override;                                                   // 14
    void Finish() override;                                                  // 15
    bool CheckCustomSkillUseConditions() const override;                     // 17
    float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const override;  // 18

    virtual void SetActorValue(ActorValue a_actorValue);                                    // 19
    virtual bool ShouldModifyOnStart();                                                     // 1A
    virtual void ModifyOnStart();                                                           // 1B
    virtual bool ShouldModifyOnUpdate() const;                                              // 1C
    virtual void ModifyOnUpdate(float a_delta);                                             // 1D
    virtual bool ShouldModifyOnFinish() const;                                              // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);           // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20

    float Function5e7ab0(float a_value, Actor* a_actor);

    ActorValue actorValue;  // 90
    float value;            // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

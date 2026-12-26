// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: ModelReferenceEffect::Update is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_4_o2.cpp:1154
// Adapted bodies: ModelReferenceEffect::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_4_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelReferenceEffect, ReferenceEffect, BSTempEffect, ReferenceEffectController: EXE_RTTI
// ReferenceEffect::CheckAge: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelReferenceEffect::Update, ReferenceEffect::Update, ReferenceEffect::UpdatePosition, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, BSTempEffect::lifetime, BSTempEffect::age, ReferenceEffectController::GetAttachRoot, ModelReferenceEffect::artObject3D, ModelReferenceEffect::flags, TESObjectREFR::Get3D2, NiTimeController::AsNiControllerManager, NiControllerSequence::Deactivate, NiControllerSequence::CycleType::kClamp, NiControllerSequence::cycleType, NiControllerSequence::endKeyTime, NiControllerSequence::lastTime, NiControllerSequence::AnimState, NiControllerSequence::AnimState::kInactive, NiControllerSequence::state, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::UpdateAnimationGraphManager, BSAnimationUpdateData, BSAnimationUpdateData::deltaTime, BSAnimationUpdateData::refr, BSAnimationUpdateData::optionalEyePosition, BSAnimationUpdateData::flags, BSAnimationUpdateData::unk2A, BSAnimationUpdateData::unk2B, BSAnimationUpdateData::unk2C, BSAnimationUpdateData::unk2D, BSAnimationUpdateData::unk2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::CycleType: GUESS(low); CommonLibSSE-NG has the same enum as NiTimeController::CycleType
// ModelReferenceEffect::CheckArtReady, ModelReferenceEffect::FlagBit, ModelReferenceEffect::kSentStopEvent, ModelReferenceEffect::kArtFinished, ModelReferenceEffect::IsFlagSet, ModelReferenceEffect::SetFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, ObjectRefHandle, NiAVObject, NiAVObject::controllers, NiTimeController, NiControllerManager, NiControllerSequence, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// FixedStrings1544f0, FixedStrings1544f0::GetSingleton, NiControllerManager::Function1da490: GUESS(low); names of the merged units
// IdPair, IdPair::first, IdPair::second, BSAnimationUpdateData::unk08, BSAnimationUpdateData::unk20: GUESS(low); two pairs of numbers, as in the merged unit skyrim_shared/actors/PlayerCharacter_74bf70.h
// FixedStrings1544f0::unk458, NiAVObject::GetControllerManager, RefPtr17ebe0, g_maxWaitTime_20ab9c0, Slot01 to Slot6F, unk00 to unk54: GUESS(low); placeholders for the parts not used here and local names
// BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90, declared only
    ~BSFixedString();                     // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();  // callee at 0x1544f0, declared only

    std::uint8_t  unk000[0x458];  // 000
    BSFixedString unk458;         // 458
};
static_assert(offsetof(FixedStrings1544f0, unk458) == 0x458, "FixedStrings1544f0::unk458 offset");

class NiControllerSequence
{
public:
    enum class CycleType : std::uint32_t
    {
        kClamp = 2
    };

    enum class AnimState : std::uint32_t
    {
        kInactive = 0
    };

    virtual ~NiControllerSequence();  // 00
    virtual void Slot01();  // 01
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
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    std::uint8_t unk08[0x38];   // 08
    CycleType    cycleType;     // 40
    std::uint8_t unk44[0x8];    // 44
    float        endKeyTime;    // 4C
    float        lastTime;      // 50
    std::uint8_t unk54[0x14];   // 54
    AnimState    state;         // 68
};
static_assert(offsetof(NiControllerSequence, cycleType) == 0x40, "NiControllerSequence::cycleType offset");
static_assert(offsetof(NiControllerSequence, lastTime) == 0x50, "NiControllerSequence::lastTime offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");

class NiControllerManager
{
public:
    NiControllerSequence* Function1da490(const BSFixedString& a_name);  // callee at 0x1da490, declared only
};

class NiTimeController
{
public:
    virtual ~NiTimeController();  // 00
    virtual void Slot01();  // 01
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
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual NiControllerManager* AsNiControllerManager();  // 24
};

class NiAVObject
{
public:
    NiControllerManager* GetControllerManager() const { return controllers ? controllers->AsNiControllerManager() : nullptr; }

    std::uint8_t      unk00[0x18];  // 00
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiAVObject, controllers) == 0x18, "NiAVObject::controllers offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01();  // 01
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
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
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
    virtual NiAVObject* Get3D2() const;  // 70
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void Slot01();  // 01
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
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    std::uint8_t unk08[0x8];  // 08
    float        lifetime;    // 10
    std::uint8_t unk14[0xC];  // 14
    float        age;         // 20
    std::uint8_t unk24[0xC];  // 24
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot01();  // 01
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
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual bool Update(float a_delta);  // 28; callee at 0x5db4e0, declared only
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void UpdatePosition();  // 3B

    bool CheckAge();  // callee at 0x5db6e0, declared only

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

struct IdPair
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

struct BSAnimationUpdateData
{
    explicit BSAnimationUpdateData(float a_deltaTime) :
        deltaTime(a_deltaTime), unk08{ 0, 0 }, refr(nullptr), optionalEyePosition(nullptr), unk20{ 0, 0 }, flags(0), unk2A(false), unk2B(true), unk2C(true), unk2D(false), unk2E(true)
    {}

    float         deltaTime;            // 00
    std::uint32_t unk04;                // 04
    IdPair        unk08;                // 08
    void*         refr;                 // 10
    void*         optionalEyePosition;  // 18
    IdPair        unk20;                // 20
    std::uint16_t flags;                // 28
    bool          unk2A;                // 2A
    bool          unk2B;                // 2B
    bool          unk2C;                // 2C
    bool          unk2D;                // 2D
    bool          unk2E;                // 2E
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                               // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);  // callee at 0x553fc0, declared only
};

class ModelReferenceEffect : public ReferenceEffect, public IAnimationGraphManagerHolder
{
public:
    enum FlagBit : std::uint32_t
    {
        kSentStopEvent = 2,
        kArtFinished = 3
    };

    bool Update(float a_delta) override;  // 28; compared: 0x5d6b70

    bool CheckArtReady();  // callee at 0x5d7c00, declared only

    bool IsFlagSet(FlagBit a_bit) const { return ((flags >> a_bit) & 1U) != 0; }
    void SetFlag(FlagBit a_bit, bool a_set)
    {
        if (a_set) {
            flags |= 1U << a_bit;
        } else {
            flags &= ~(1U << a_bit);
        }
    }

    std::uint8_t  unk50[0x78];  // 50
    NiAVObject*   artObject3D;  // C8
    std::uint32_t flags;        // D0
};
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "ModelReferenceEffect::artObject3D offset");
static_assert(offsetof(ModelReferenceEffect, flags) == 0xD0, "ModelReferenceEffect::flags offset");

extern float g_maxWaitTime_20ab9c0;  // data at 0x20ab9c0; the value of fModelReferenceEffectMaxWaitTime

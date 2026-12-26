// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: a part of BGSWaterUpdateI::Update (the loop over the tracked references) is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_7_o2.cpp:843
// Adapted bodies: BGSWaterCollisionManager::BGSWaterUpdateI::Update (the loop over the tracked references) from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_7_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterCollisionManager::BGSWaterUpdateI::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager, BGSWaterCollisionManager::BGSWaterUpdateI, TESForm, TESObjectREFR, Actor, bhkCharacterController, hkpCharacterContext: EXE_RTTI
// BGSWaterUpdateI::flags, BGSWaterUpdateI::trackedBodies, BGSWaterUpdateI::trackedBodiesCapacity, BGSWaterUpdateI::trackedBodiesCount, BGSWaterUpdateI::next, BGSWaterUpdateI::waterType: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager::RefInWater, RefInWater::Update, BGSWaterUpdateI::GetWaterHeight, BGSWaterUpdateI::GetIsSwimmable, BSCurrent::ActionArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWaterUpdateI::currents: GUESS(low); the Fallout 4 counterpart is pCurrents
// LOADED_REF_DATA, LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, TESForm::formType, TESObjectREFR::loadedData, TESObjectREFR::ProcessInWater, TESWaterForm, BSTSmallArray, ObjectRefHandle, hkpCollidable, hkpCharacterStateType, kSwimming, bhkCharacterController::context, bhkCharacterController::swimFloatHeight, Actor::GetCharController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// hkpCharacterContext::GetState, TESObjectREFR::GetRadius, TESObjectREFR::Function2f5930, TESObjectREFR::Function2f5950: names from the merged units that hold or call the same functions
// ReferencePointer, ApplyCurrents_526fb0, BGSWaterCollisionManager::WaterBody, WaterBody::collidable, RefInWater::bodies, RefInWater::reference, TESObjectREFR::AsActor, TESObjectREFR::kActorFormType, kUnitsPerPhysicsUnit, kPhysicsUnitsPerUnit, BSTSmallArray::capacity, BSTSmallArray::heap, BSTSmallArray::local, BSTSmallArray::size, Slot01 to Slot9B, unk00 to unk30: GUESS(low); placeholders for the parts not used here and local names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../refs/BSPointerHandleLookup.h"

class hkpCollidable;
class TESWaterForm;

struct LOADED_REF_DATA
{
    std::uint8_t  unk00[0x18];          // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
};
static_assert(offsetof(LOADED_REF_DATA, currentWaterType) == 0x18, "LOADED_REF_DATA::currentWaterType offset");
static_assert(offsetof(LOADED_REF_DATA, relevantWaterHeight) == 0x20, "LOADED_REF_DATA::relevantWaterHeight offset");

class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint8_t kActorFormType = 0x3E;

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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);  // 9C

    float GetRadius();                    // callee at 0x2f5860, declared only
    bool  Function2f5930();               // callee at 0x2f5930, declared only
    void  Function2f5950(bool a_inWater);  // callee at 0x2f5950, declared only

    Actor* AsActor();

    std::uint8_t     unk30[0x38];  // 30
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");

enum class hkpCharacterStateType : std::uint32_t
{
    kSwimming = 5
};

class hkpCharacterContext
{
public:
    hkpCharacterStateType GetState() const;  // callee at 0xb97880, declared only

    std::uint8_t unk00[0x58];  // 00
};

class bhkCharacterController
{
public:
    std::uint8_t        unk00[0x1E0];     // 000
    hkpCharacterContext context;          // 1E0
    float               swimFloatHeight;  // 238
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, swimFloatHeight) == 0x238, "bhkCharacterController::swimFloatHeight offset");

class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* GetCharController();  // callee at 0x675310, declared only
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// An array that keeps one element inside itself until it needs a heap block.
template <class T>
class BSTSmallArray
{
public:
    T* data() { return capacity < 0 ? &local : heap; }
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    std::int32_t  capacity;  // 00; negative while the element is stored inside
    std::uint32_t unk04;     // 04
    union
    {
        T* heap;
        T  local;
    };                    // 08
    std::uint32_t size;   // 18
    std::uint32_t unk1C;  // 1C
};

namespace BSCurrent
{
    class ActionArray;
}

class BGSWaterCollisionManager
{
public:
    // A body of a reference that is in the water.
    struct WaterBody
    {
        hkpCollidable* collidable;  // 00
        void*          unk08;       // 08
    };

    struct RefInWater
    {
        void Update(float a_deltaTime, float a_waterHeight, TESWaterForm* a_waterType, bool a_swimmable, const BSCurrent::ActionArray* a_currents);

        BSTSmallArray<WaterBody> bodies;     // 00
        ObjectRefHandle          reference;  // 20
    };
    static_assert(offsetof(RefInWater, reference) == 0x20, "RefInWater::reference offset");

    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();              // 00
        virtual float GetWaterHeight() const;    // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Update(float a_deltaTime);  // 04; compared: 0x525280
        virtual void Slot05();                   // 05
        virtual bool GetIsSwimmable() const;     // 06

        std::uint32_t           flags;                  // 08
        RefInWater**            trackedBodies;          // 10
        std::uint32_t           trackedBodiesCapacity;  // 18
        std::uint32_t           unk1C;                  // 1C
        std::uint32_t           trackedBodiesCount;     // 20
        std::uint32_t           unk24;                  // 24
        BGSWaterUpdateI*        next;                   // 28
        TESWaterForm*           waterType;              // 30
        BSCurrent::ActionArray* currents;               // 38
    };
    static_assert(offsetof(BGSWaterUpdateI, trackedBodies) == 0x10, "BGSWaterUpdateI::trackedBodies offset");
    static_assert(offsetof(BGSWaterUpdateI, currents) == 0x38, "BGSWaterUpdateI::currents offset");
};

void ApplyCurrents_526fb0(float a_deltaTime, TESObjectREFR* a_reference, hkpCollidable* a_collidable, const BSCurrent::ActionArray* a_currents);  // callee at 0x526fb0, declared only

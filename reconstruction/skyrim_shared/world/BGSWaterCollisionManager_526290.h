// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: BGSWaterCollisionManager::bhkWaterfall::Update is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_8_o2.cpp:347
// Adapted bodies: BGSWaterCollisionManager::bhkWaterfall::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_8_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterCollisionManager::bhkWaterfall::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager, BGSWaterCollisionManager::bhkWaterfall, BGSWaterCollisionManager::BGSWaterUpdateI, hkpShape, TESForm, TESObjectREFR: EXE_RTTI
// BGSWaterUpdateI::flags, BGSWaterUpdateI::trackedBodies, BGSWaterUpdateI::trackedBodiesCapacity, BGSWaterUpdateI::trackedBodiesCount, BGSWaterUpdateI::next, BGSWaterUpdateI::waterType, BGSWaterUpdateI::body: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager::RefInWater, BSCurrent::ActionArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWaterUpdateI::currents: GUESS(low); the Fallout 4 counterpart is current
// BSTSmallArray, ObjectRefHandle, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ReferencePointer, ApplyCurrents_526fb0, BGSWaterCollisionManager::WaterBody, WaterBody::collidable, RefInWater::bodies, RefInWater::reference, BSTSmallArray::capacity, BSTSmallArray::heap, BSTSmallArray::local, BSTSmallArray::size, Slot01 to Slot03, unk04 to unk1C: GUESS(low); placeholders for the parts not used here and local names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../refs/BSPointerHandleLookup.h"

class hkpCollidable;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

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

class hkpShape
{
public:
    virtual ~hkpShape();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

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
        BSTSmallArray<WaterBody> bodies;     // 00
        ObjectRefHandle          reference;  // 20
    };
    static_assert(offsetof(RefInWater, reference) == 0x20, "RefInWater::reference offset");

    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();              // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Update(float a_deltaTime);  // 04

        std::uint32_t           flags;                  // 08
        RefInWater**            trackedBodies;          // 10
        std::uint32_t           trackedBodiesCapacity;  // 18
        std::uint32_t           unk1C;                  // 1C
        std::uint32_t           trackedBodiesCount;     // 20
        std::uint32_t           unk24;                  // 24
        BGSWaterUpdateI*        next;                   // 28
        void*                   waterType;              // 30
        BSCurrent::ActionArray* currents;               // 38
        void*                   body;                   // 40
    };
    static_assert(offsetof(BGSWaterUpdateI, currents) == 0x38, "BGSWaterUpdateI::currents offset");

    class bhkWaterfall : public hkpShape, public BGSWaterUpdateI
    {
    public:
        void Update(float a_deltaTime) override;  // 04; compared: 0x526290
    };
    static_assert(sizeof(bhkWaterfall) == 0x68, "bhkWaterfall size");
};

void ApplyCurrents_526fb0(float a_deltaTime, TESObjectREFR* a_reference, hkpCollidable* a_collidable, const BSCurrent::ActionArray* a_currents);  // callee at 0x526fb0, declared only

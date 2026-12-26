// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: BGSWaterUpdateI::~BGSWaterUpdateI is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_7_o2.cpp:304
// Adapted bodies: BGSWaterCollisionManager::BGSWaterUpdateI::~BGSWaterUpdateI from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_7_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterCollisionManager, BGSWaterCollisionManager::BGSWaterUpdateI, TESForm, TESObjectREFR: EXE_RTTI
// BGSWaterUpdateI::flags, BGSWaterUpdateI::trackedBodies, BGSWaterUpdateI::next, BGSWaterUpdateI::waterType, BGSWaterUpdateI::body: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager::RefInWater, BGSWaterUpdateI::ResetAllWaterRefData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWaterUpdateI::currents: GUESS(low); the Fallout 4 counterpart is pCurrents
// LOADED_REF_DATA, LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, TESObjectREFR::loadedData, TESWaterForm, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// ReferencePointer, RefInWater::reference, BGSWaterUpdateI::GetTracked, BGSWaterUpdateI::kNoWaterHeight, g_firstWaterUpdate_3203ff8, unk00 to unk30: GUESS(low); placeholders for the parts not used here and local names
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../refs/BSPointerHandleLookup.h"
#include "../../bscore/BSTArray.h"

class TESWaterForm;

struct LOADED_REF_DATA
{
    std::uint8_t  unk00[0x18];          // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
};
static_assert(offsetof(LOADED_REF_DATA, currentWaterType) == 0x18, "LOADED_REF_DATA::currentWaterType offset");
static_assert(offsetof(LOADED_REF_DATA, relevantWaterHeight) == 0x20, "LOADED_REF_DATA::relevantWaterHeight offset");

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
    std::uint8_t     unk30[0x38];  // 30
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class BGSWaterCollisionManager
{
public:
    struct RefInWater
    {
        std::uint8_t    unk00[0x20];  // 00
        ObjectRefHandle reference;    // 20
    };
    static_assert(offsetof(RefInWater, reference) == 0x20, "RefInWater::reference offset");

    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();  // 00; compared: 0x524ee0

        RefInWater** GetTracked() const { return static_cast<RefInWater**>(trackedBodies.data); }

        void ResetAllWaterRefData()
        {
            for (std::uint32_t i = 0; i < trackedBodies.size; ++i) {
                const RefInWater* const tracked = GetTracked()[i];
                const ReferencePointer  reference(tracked->reference);
                if (reference && reference->loadedData) {
                    reference->loadedData->relevantWaterHeight = kNoWaterHeight;
                    reference->loadedData->currentWaterType = nullptr;
                }
            }
        }

        static constexpr float kNoWaterHeight = -3.402823466e+38f;

        std::uint32_t         flags;          // 08
        BSTArray<RefInWater*> trackedBodies;  // 10
        BGSWaterUpdateI*      next;           // 28
        TESWaterForm*         waterType;      // 30
        void*                 currents;       // 38
        void*                 body;           // 40
    };
    static_assert(offsetof(BGSWaterUpdateI, trackedBodies) == 0x10, "BGSWaterUpdateI::trackedBodies offset");
    static_assert(offsetof(BGSWaterUpdateI, next) == 0x28, "BGSWaterUpdateI::next offset");
    static_assert(sizeof(BGSWaterUpdateI) == 0x48, "BGSWaterUpdateI size");
};

extern BGSWaterCollisionManager::BGSWaterUpdateI* g_firstWaterUpdate_3203ff8;  // data at 0x3203ff8

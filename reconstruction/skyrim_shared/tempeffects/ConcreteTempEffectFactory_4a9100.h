// Source exposure: mixed (a sibling decompilation, for one resemblance only; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through NiObject.h and MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the class templates follow the merged unit of 0x4b4ae0 (skyrim_shared/tempeffects/ConcreteTempEffectFactory_4b4ae0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operatornew, the class's operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI
// BSTempEffect: EXE_RTTI STANDIN; its own virtual functions are left out
// lifetime, cell, age, initialized, effectID, TESObjectCELL, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: declared and labelled in bscore/MemoryManager.h
// Create, Type, T: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class TESObjectCELL;

// The base of all temporary effects. The merged BSTempEffect.h lacks the constructor without arguments and the allocation.
class BSTempEffect : public NiObject
{
public:
    // Starts without a cell, a lifetime or a number.
    BSTempEffect() :
        lifetime(0.0f),
        cell(nullptr),
        age(0.0f),
        initialized(false),
        effectID(0)
    {}
    ~BSTempEffect() override;  // 00

    // Takes the memory from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory();       // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

// Creates effects of class T under the number Type.
template <class T, int Type>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    ~ConcreteTempEffectFactory() override;  // 00
    BSTempEffect* Create() override;        // 01
};

// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xfaa420 / 0xfaa6f0 (reconstruction/gamebryo/niparticle/NiPSysColorModifier_faa420.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject_108cc30: EXE_RTTI STANDIN; the class bhkBlendCollisionObject, declared again because the merged declarations leave out its size and constructor
// CollisionObjectBase108cc30: GUESS(low) STANDIN; the direct base, whose constructor is out of line
// NiObject, MemoryManager, Allocate: from gamebryo/nimain/NiObject.h and bscore/MemoryManager.h, which label them
// CreateObject, CreateStreamObject, objectCount, unk10, flags, unk1A, unk1C, unk20, unk28, unk2C, unk30, unk34, unk38, unk40, unk44, kBlendFlag, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CollisionObjectBase108cc30 : public NiObject
{
public:
    CollisionObjectBase108cc30();  // callee at 0x106add0, declared only

    std::uint64_t unk10;  // 10
    std::uint16_t flags;  // 18
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    void*         unk20;  // 20
};
static_assert(sizeof(CollisionObjectBase108cc30) == 0x28, "CollisionObjectBase108cc30 size");

class bhkBlendCollisionObject_108cc30 : public CollisionObjectBase108cc30
{
public:
    static constexpr std::uint16_t kBlendFlag = 0x100;

    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // A new object starts with full weight and the flag cleared.
    bhkBlendCollisionObject_108cc30()
    {
        ++objectCount;
        unk28 = 0.0f;
        unk2C = 1.0f;
        unk30 = 8;
        unk38 = nullptr;
        unk40 = 0;
        flags &= static_cast<std::uint16_t>(~kBlendFlag);
    }

    // Both build an empty object; that the stream loader uses the second is a guess from the matched pair.
    static NiObject* CreateObject();        // compared: 0x108cc30
    static NiObject* CreateStreamObject();  // compared: 0x108d860

    static std::uint32_t objectCount;  // data at 0x33379e8, declared only

    float         unk28;  // 28
    float         unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    void*         unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};
static_assert(sizeof(bhkBlendCollisionObject_108cc30) == 0x48, "the size both factories request");

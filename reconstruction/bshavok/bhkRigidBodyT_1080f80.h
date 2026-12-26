// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling names through AutoMemContext.h, MemoryManager.h and NiObject.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged units of 0xf76df0 and 0xf7e710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody, bhkRigidBodyT: EXE_RTTI STANDIN; only the size, the constructor and the members the maker sets are declared, and classes between them and NiObject are left out
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// AutoMemContext, MemoryManager: declared and labelled in the included headers
// CreateObject, CreateStreamObject: GUESS(low); two makers of the same object, as the merged NiBSplineData has them
// ms_objectCount: GUESS(low); the number at 0x33377f0, which goes up with every object
// unk10, unk18, unk20, unk28, unk40, kAlignment, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// The game's wrapper of a Havok rigid body.
class bhkRigidBody : public NiObject
{
public:
    bhkRigidBody();  // callee at 0x105c530

    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint16_t unk20;     // 20
    std::uint64_t unk28[3];  // 28
};
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

// The same with a transform of its own.
class bhkRigidBodyT : public bhkRigidBody
{
public:
    static constexpr std::int32_t kAlignment = 0x10;

    // Takes memory with the alignment that the transform needs.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, kAlignment, true);
    }

    static void operator delete(void* a_object);  // callee at 0x1051060

    bhkRigidBodyT()
    {
        unk20 = 0;
        ++ms_objectCount;
    }

    static bhkRigidBodyT* CreateObject();
    static bhkRigidBodyT* CreateStreamObject();

    static std::uint32_t ms_objectCount;

    float unk40[8];  // 40, presumably an offset and a rotation
};
static_assert(sizeof(bhkRigidBodyT) == 0x60, "the size that the makers ask for");

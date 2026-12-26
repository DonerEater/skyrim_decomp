// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling game-code names and body, sibling symbol-file names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: the class and the body follow the unit bhkExtraData_10c1920 (reconstruction/bshavok, pull request 4687 at bab1302e4c, same contributor, MIT), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// bhkExtraData::CopyMembers: GUESS(low); the name NiExtraData has for this step
// bhkExtraData::objects, HeldObject10c1ab0, HeldObject10c1ab0::object, a_object, a_dest, a_size, ObjectArray10c1ab0, SetSize, GetObject, a_index: GUESS(low)
// kExtraDataMemoryContext: GUESS(low)
// from bscore/BSTArray_3aa130.h, gamebryo/nimain/NiBooleanExtraData_f0fd60.h and gamebryo/nimain/NiObject.h: BSTArray, BSTArrayHeapAllocator, NiExtraData, NiObject, NiCloningProcess, a_cloning, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"
#include "gamebryo/nimain/NiBooleanExtraData_f0fd60.h"
#include "gamebryo/nimain/NiObject.h"

// The allocation context extra data switches to.
const std::uint32_t kExtraDataMemoryContext = 0x3E;

// A pointer that takes a reference to its object.
struct HeldObject10c1ab0
{
    explicit HeldObject10c1ab0(NiObject* a_object) :
        object(a_object)
    {
        if (object) {
            // The count is shared between engine threads, so it changes atomically.
            _InterlockedIncrement(reinterpret_cast<long*>(&object->_refCount));
        }
    }

    NiObject* object;  // 00
};
static_assert(sizeof(HeldObject10c1ab0) == 0x8, "HeldObject10c1ab0 size");

// The merged growing array with the two steps it lacks.
class ObjectArray10c1ab0 : public BSTArray<HeldObject10c1ab0, BSTArrayHeapAllocator>
{
public:
    // Changes the number of elements; new ones are empty.
    bool SetSize(std::uint32_t a_size);  // callee at 0x10c25f0, matched as Resize in bscore/BSTArray_79b410

    NiObject* GetObject(std::uint32_t a_index) const { return static_cast<HeldObject10c1ab0*>(pBuffer)[a_index].object; }
};
static_assert(sizeof(ObjectArray10c1ab0) == 0x18, "ObjectArray10c1ab0 size");

// Extra data that holds a list of objects.
class bhkExtraData : public NiExtraData
{
public:
    void CopyMembers(bhkExtraData* a_dest, NiCloningProcess& a_cloning);  // compared: 0x10c1ab0

    ObjectArray10c1ab0 objects;  // 18
};
static_assert(offsetof(bhkExtraData, objects) == 0x18, "bhkExtraData::objects offset");
static_assert(sizeof(bhkExtraData) == 0x30, "the allocation size its clone function requests");

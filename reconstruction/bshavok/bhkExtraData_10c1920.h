// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling game-code names and body, sibling symbol-file names and sibling sources through the included shared headers; the pinned image listing).
// Code origin: the clone form follows the merged 0xf0fd60 (reconstruction/gamebryo/nimain/NiBooleanExtraData_f0fd60.cpp); the copy of the objects is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkExtraData: EXE_RTTI
// bhkExtraData::bhkExtraData, bhkExtraData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkExtraData::CopyMembers: GUESS(low); the name NiExtraData has for this step
// bhkExtraData::objects, HeldObject10c1920, HeldObject10c1920::object, a_object, a_dest, a_size, ObjectArray10c1920, SetSize, GetObject, a_index: GUESS(low)
// kExtraDataMemoryContext: GUESS(low)
// from bscore/BSTArray_3aa130.h, bscore/MemoryManager.h, gamebryo/nimain/NiBooleanExtraData_f0fd60.h and gamebryo/nimain/NiObject.h: BSTArray, BSTArrayHeapAllocator, MemoryManager, NiExtraData, NiObject, NiCloningProcess, a_cloning, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiBooleanExtraData_f0fd60.h"
#include "gamebryo/nimain/NiObject.h"

// The allocation context extra data switches to.
const std::uint32_t kExtraDataMemoryContext = 0x3E;

// A pointer that takes a reference to its object.
struct HeldObject10c1920
{
    explicit HeldObject10c1920(NiObject* a_object) :
        object(a_object)
    {
        if (object) {
            // The count is shared between engine threads, so it changes atomically.
            _InterlockedIncrement(reinterpret_cast<long*>(&object->_refCount));
        }
    }

    NiObject* object;  // 00
};
static_assert(sizeof(HeldObject10c1920) == 0x8, "HeldObject10c1920 size");

// The merged growing array with the two steps it lacks.
class ObjectArray10c1920 : public BSTArray<HeldObject10c1920, BSTArrayHeapAllocator>
{
public:
    // Changes the number of elements; new ones are empty.
    bool SetSize(std::uint32_t a_size);  // callee at 0x10c25f0, matched as Resize in bscore/BSTArray_79b410

    NiObject* GetObject(std::uint32_t a_index) const { return static_cast<HeldObject10c1920*>(pBuffer)[a_index].object; }
};
static_assert(sizeof(ObjectArray10c1920) == 0x18, "ObjectArray10c1920 size");

// Extra data that holds a list of objects.
class bhkExtraData : public NiExtraData
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bhkExtraData();  // callee at 0x10c2330

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10c1920

    void CopyMembers(bhkExtraData* a_dest, NiCloningProcess& a_cloning);

    ObjectArray10c1920 objects;  // 18
};
static_assert(offsetof(bhkExtraData, objects) == 0x18, "bhkExtraData::objects offset");
static_assert(sizeof(bhkExtraData) == 0x30, "the allocation size CreateClone requests");

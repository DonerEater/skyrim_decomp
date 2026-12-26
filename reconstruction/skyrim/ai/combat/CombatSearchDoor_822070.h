// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (similar body: BSHandleRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 (similar body: BSHandleRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none; the cited bodies are only look-alikes
// BSPointerHandle, BSHandleRefObject, kRefCountMask, TESForm, TESObjectREFR, ObjectRefHandle, CombatSearchDoor, doorHandle, linkedDoorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, a_out, unk09, unk0A, handle, g_invalidHandle219e55c, CreateRefHandle17e640, a_reference, GetRefHandle, a_door, a_linkedDoor, SearchDoorArray, Function822070, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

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

// The handle that names nothing.
extern const ObjectRefHandle g_invalidHandle219e55c;

// Gives a_out the handle of a reference; also for a null one.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_reference);  // callee at 0x17e640

// A reference that nobody holds is not in the handle table yet, or is on its way out: it gets the empty handle.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_reference)
{
    if (a_reference && (a_reference->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_reference);
    return handle;
}

// A door the members of a combat group look behind for a lost target, and the door on its other side.
struct CombatSearchDoor
{
    CombatSearchDoor(TESObjectREFR* a_door, TESObjectREFR* a_linkedDoor) :
        doorHandle(), linkedDoorHandle(), unk08(false), unk09(false), unk0A(false)
    {
        doorHandle = GetRefHandle(a_door);
        linkedDoorHandle = GetRefHandle(a_linkedDoor);
    }

    ObjectRefHandle doorHandle;        // 00
    ObjectRefHandle linkedDoorHandle;  // 04
    bool            unk08;             // 08
    bool            unk09;             // 09
    bool            unk0A;             // 0A
};
static_assert(sizeof(CombatSearchDoor) == 0xC, "CombatSearchDoor size");

class SearchDoorArray : public BSTArray<CombatSearchDoor, BSTArrayHeapAllocator>
{
public:
    // Appends the record of a door; returns its index, or kNoIndex without memory.
    // The merged CombatGroup_81f390.h declares it without a result, which its caller does not use.
    std::uint32_t Function822070(TESObjectREFR* a_door, NiPointer<TESObjectREFR> a_linkedDoor);  // compared: 0x822070
};

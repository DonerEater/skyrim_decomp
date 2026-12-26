// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:649 resembles RefHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, Hazard, Projectile, Explosion: EXE_RTTI STANDIN; partial views, other headers declare their own
// TESForm::~TESForm: EXE_RTTI
// RefHandle: GUESS(low) STANDIN; partial views, other headers declare their own
// kAgeStep, kHasHandleShift, kHandleIndexShift, g_invalidHandle219e55c, TESForm::unk08, RefHandle::RefHandle, RefHandle::operator=, RefHandle::Set, RefHandle::handle, RefHandleCreator, RefHandleCreator::Create, RefHandleCreator::GetHandle, RefHandleCreator::HasHandle, RefHandleCreator::CurrentHandle, RefHandleCreator::SetHandleIndex: GUESS(low)
// a_object, a_handle, a_rhs, a_index, a_age, index, result, lock, entry, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSPointerHandleManager_1c7bb0.h"

// The age of a slot counts in the bits above the index. An object keeps its slot in the bits above its reference
// count, behind one bit that says so.
constexpr std::uint32_t kAgeStep = 0x100000;
constexpr std::uint32_t kHasHandleShift = 10;
constexpr std::uint32_t kHandleIndexShift = 11;

extern const std::uint32_t g_invalidHandle219e55c;

// The form part of a reference. ExtraDataListRefs.h has a fuller view, but its lookup header and the table header
// used here both declare the handle table, so the two cannot be included together.
class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// References and three classes derived from them; nothing of these is used but the count of the reference part.
class TESObjectREFR : public TESForm, public HandleTargetObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "the reference starts with its form and its count");

class Hazard : public TESObjectREFR
{
};

class Projectile : public TESObjectREFR
{
};

class Explosion : public TESObjectREFR
{
};

// A handle for objects of one type.
template <class T>
class RefHandle
{
public:
    RefHandle() : handle(0) {}
    explicit RefHandle(std::uint32_t a_handle) : handle(a_handle) {}

    // Written out: CommonLibSSE-NG's handle declares its assignment too.
    RefHandle& operator=(const RefHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    // Names a slot of the handle table at the age it has now.
    void Set(std::uint32_t a_index, std::uint32_t a_age) { handle = a_index | a_age; }

    std::uint32_t handle;  // 00
};

// Hands out the handle of an object, making one when it has none.
template <class T>
class RefHandleCreator
{
public:
    static RefHandle<T> Create(T* a_object);

    // The object's handle, or the invalid one for an object nothing counts yet.
    static RefHandle<T> GetHandle(T* a_object)
    {
        if ((a_object->refCount & kRefCountMask) == 0) {
            return RefHandle<T>(g_invalidHandle219e55c);
        }
        return Create(a_object);
    }

    // Whether the object has a slot in the handle table.
    static bool HasHandle(const T* a_object)
    {
        return (a_object->refCount >> kHasHandleShift) & 1;
    }

    // The handle the object already has, or the empty handle.
    static RefHandle<T> CurrentHandle(const T* a_object)
    {
        RefHandle<T> handle;
        if (HasHandle(a_object)) {
            const std::uint32_t index = a_object->refCount >> kHandleIndexShift;
            handle.Set(index, g_handleTable[index].flags & kAgeMask);
        }
        return handle;
    }

    // Notes the object's slot in the bits above its reference count.
    static void SetHandleIndex(T* a_object, std::uint32_t a_index)
    {
        a_object->ClearHandleEntryIndex();
        a_object->refCount |= (a_index << kHandleIndexShift) | (1 << kHasHandleShift);
    }
};

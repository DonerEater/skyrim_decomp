// Source exposure: mixed (sibling decompilation and structures through the included header; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom: EXE_RTTI STANDIN; the destructor stores the table of this class
// Routine140A913B0: CRASHLOGGER_PDB(59818@2026.10.24); compared in unmapped/support/Globals_b6f9a0.cpp, whose hkpPhantom has no virtual functions
// hkpPhantomOverlapListener, hkpPhantomListener, hkpPhantomType, hkAabb, hkpCollidable, overlapListeners, phantomListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, Clone, UpdateShapeCollectionFilter, DeallocateInternalArrays, a_aabb, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwningArray_b6f4f0: STANDIN GUESS(low); stands for the Havok array that frees itself
// hkpWorldObject: from bshavok/hkpWorldObject_b5dc00.h, labelled there; hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpWorldObject_b5dc00.h"

struct hkAabb;
struct hkpCollidable;
class hkpPhantomListener;
class hkpPhantomOverlapListener;
enum class hkpPhantomType;

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b6f4f0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_b6f4f0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b6f4f0<void*>) == 0x10, "OwningArray_b6f4f0 size");

// A region of the world that notices what overlaps it.
class hkpPhantom : public hkpWorldObject
{
public:
    // Calls the listeners, then destroys the two arrays, last one first, and the world object part.
    ~hkpPhantom() override;  // compared: 0xb6f4f0

    virtual hkpPhantomType GetType() const = 0;                                                  // 06
    virtual void           CalcAabb(hkAabb& a_aabb) = 0;                                         // 07
    virtual void           AddOverlappingCollidable(hkpCollidable* a_collidable) = 0;            // 08
    virtual bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) = 0;  // 09
    virtual void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) = 0;         // 0A
    virtual void           EnsureDeterministicOrder() = 0;                                       // 0B
    virtual hkpPhantom*    Clone() const = 0;                                                    // 0C
    virtual void           UpdateShapeCollectionFilter();                                        // 0D
    virtual void           DeallocateInternalArrays();                                           // 0E

    void Routine140A913B0();  // callee at 0xb6f9a0

    OwningArray_b6f4f0<hkpPhantomOverlapListener*> overlapListeners;  // D0
    OwningArray_b6f4f0<hkpPhantomListener*>        phantomListeners;  // E0
};
static_assert(offsetof(hkpPhantom, overlapListeners) == 0xD0, "hkpPhantom::overlapListeners offset");
static_assert(offsetof(hkpPhantom, phantomListeners) == 0xE0, "hkpPhantom::phantomListeners offset");
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");

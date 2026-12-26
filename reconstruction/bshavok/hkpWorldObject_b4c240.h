// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations, also through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpWorldObject::~hkpWorldObject: STANDIN EXE_RTTI; the class of the table that the destructor stores; the merged hkpWorldObject_b5dc00.h declares the class with members that have no destructors
// world, userData, collidable, multiThreadCheck, name, properties, treeData, hkpWorld, hkpProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// OwningArray_b4c240, OwningArray_b4c240::~OwningArray_b4c240: STANDIN GUESS(low); stands for the Havok array that frees itself
// hkpLinkedCollidable: from bshavok/hkpLinkedCollidable_b3df90.h, labelled there
// unk00, unk08: GUESS(low); of a property only the size is known
// Sharedaa2770, Partaa77d0, hkReferencedObjectInlineView, hkHeapArray: from bshavok/hkpUnaryAction_b50130.h, bshavok/hkReferencedObjectInlineView.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpLinkedCollidable_b3df90.h"
#include "bshavok/hkpUnaryAction_b50130.h"

class hkpWorld;

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b4c240 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_b4c240() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b4c240<std::uint32_t>) == 0x10, "OwningArray_b4c240 size");

// A property of a body; only its size is known.
struct hkpProperty
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkpProperty) == 0x10, "hkpProperty size");

// The base of everything that sits in the Havok world.
class hkpWorldObject : public hkReferencedObjectInlineView
{
public:
    // Releases the shape; the members and the base then destroy themselves.
    ~hkpWorldObject() override;  // compared: 0xb4c240

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    hkpWorld*                       world;             // 10
    std::uint64_t                   userData;          // 18
    hkpLinkedCollidable             collidable;        // 20
    std::uint32_t                   multiThreadCheck[4];  // A0
    Partaa77d0                      name;              // B0
    OwningArray_b4c240<hkpProperty> properties;        // B8
    void*                           treeData;          // C8
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");
static_assert(offsetof(hkpWorldObject, name) == 0xB0, "hkpWorldObject::name offset");
static_assert(offsetof(hkpWorldObject, properties) == 0xB8, "hkpWorldObject::properties offset");
static_assert(sizeof(hkpWorldObject) == 0xD0, "the size its deleting destructor frees");

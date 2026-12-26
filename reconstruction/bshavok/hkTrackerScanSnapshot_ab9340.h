// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT), the owning array follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 (commit 37670cbba4, contrib/batch-55, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerScanSnapshot: EXE_RTTI STANDIN; the destructor stores the table of this class
// hkTrackerScanSnapshot::~hkTrackerScanSnapshot: EXE_RTTI; slot 0 of the table calls this function
// Functionab8950, unk10, unk20, unk30, unk40, unk50, unk70, unkE0, unkE8, unkF8, unk108: GUESS(low); members named by offset, element sizes from the listing
// Record, unk00: STANDIN GUESS(low); only the size of the element is known
// CallTree_ab9340, CallTree_ab9340::~CallTree_ab9340: STANDIN GUESS(low); CrashLogger gives the callee at 0xab27d0 to the call tree of a stack tracer, and the merged LeafForwardab27d0 is the same function with a placeholder owner
// hkFreeList_ab9340, hkFreeList_ab9340::~hkFreeList_ab9340: STANDIN GUESS(low); CrashLogger gives the callee at 0xabba70 to hkFreeList, and the merged Objabba70 holds its members
// PointerTable_ab9340, PointerTable_ab9340::~PointerTable_ab9340, OwningTable_ab9340, OwningTable_ab9340::~OwningTable_ab9340: STANDIN GUESS(low); a hash table and its base, each with its own destruction step
// Functionaa66b0, a_table, a_allocator: GUESS(low); declared again because the merged FreeFunction_aa66b0.h brings another view of hkMemoryAllocator
// Objaa6680, Objabba70, hkContainerHeapAllocator, hkMemoryAllocator: from unmapped/support/Objaa6680.h, unmapped/support/Objabba70.h and bshavok/hkContainerHeapAllocator.h, labelled there
// OwningArray_b01690, OwningRef_bfb190: from bshavok/hkbBlenderGenerator_b01690.h and bshavok/hkaAnimationContainer_bfb190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkbBlenderGenerator_b01690.h"
#include "unmapped/support/Objaa6680.h"
#include "unmapped/support/Objabba70.h"

// Empties a table and gives its slots back.
void Functionaa66b0(Objaa6680& a_table, hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0

// The hash table itself, with an own destruction step after the slots are gone.
class PointerTable_ab9340 : public Objaa6680
{
public:
    ~PointerTable_ab9340();  // callee at 0xaa6510
};

// A hash table that keeps its slots on the global heap.
class OwningTable_ab9340 : public PointerTable_ab9340
{
public:
    // Gives the slots back to the heap.
    ~OwningTable_ab9340() { Functionaa66b0(*this, hkContainerHeapAllocator::getAllocator()); }
};
static_assert(sizeof(OwningTable_ab9340) == 0x10, "OwningTable_ab9340 size");

// Presumably the call stacks of the tracked allocations, kept as a tree.
class CallTree_ab9340
{
public:
    ~CallTree_ab9340();  // callee at 0xab27d0

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(CallTree_ab9340) == 0x20, "CallTree_ab9340 size");

// A list of free blocks that owns the memory they come from.
class hkFreeList_ab9340 : public Objabba70
{
public:
    // Presumably gives all the memory back.
    ~hkFreeList_ab9340() { Functionabba70(); }
};
static_assert(sizeof(hkFreeList_ab9340) == 0x70, "hkFreeList_ab9340 size");

// Presumably what a scan of the tracked memory found.
class hkTrackerScanSnapshot : public hkReferencedObject
{
public:
    // An element of the array at 0x30.
    struct Record
    {
        std::uint64_t unk00[3];  // 00
    };

    // Clears the snapshot, then destroys the members.
    ~hkTrackerScanSnapshot() override;  // compared: 0xab9340

    void Functionab8950();  // callee at 0xab8950

    OwningArray_b01690<std::uint64_t> unk10;   // 10
    OwningTable_ab9340                unk20;   // 20
    OwningArray_b01690<Record>        unk30;   // 30
    OwningArray_b01690<std::uint64_t> unk40;   // 40
    CallTree_ab9340                   unk50;   // 50
    hkFreeList_ab9340                 unk70;   // 70
    OwningRef_bfb190                  unkE0;   // E0
    OwningTable_ab9340                unkE8;   // E8
    OwningArray_b01690<std::uint8_t>  unkF8;   // F8
    OwningArray_b01690<std::uint8_t>  unk108;  // 108
};
static_assert(offsetof(hkTrackerScanSnapshot, unk10) == 0x10, "hkTrackerScanSnapshot::unk10 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk20) == 0x20, "hkTrackerScanSnapshot::unk20 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk30) == 0x30, "hkTrackerScanSnapshot::unk30 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk40) == 0x40, "hkTrackerScanSnapshot::unk40 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk50) == 0x50, "hkTrackerScanSnapshot::unk50 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk70) == 0x70, "hkTrackerScanSnapshot::unk70 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unkE0) == 0xE0, "hkTrackerScanSnapshot::unkE0 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unkE8) == 0xE8, "hkTrackerScanSnapshot::unkE8 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unkF8) == 0xF8, "hkTrackerScanSnapshot::unkF8 offset");
static_assert(offsetof(hkTrackerScanSnapshot, unk108) == 0x108, "hkTrackerScanSnapshot::unk108 offset");
static_assert(sizeof(hkTrackerScanSnapshot) == 0x118, "the size the deleting destructor frees");

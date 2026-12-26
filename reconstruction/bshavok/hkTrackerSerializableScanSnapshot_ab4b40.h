// Source exposure: mixed (the executable's run-time type information and reflection data; community declarations and CrashLogger PDB layouts through the included shared headers; the pinned image listing).
// Code origin: written from the pinned image listing; the empty destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerSerializableScanSnapshot: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// hkTrackerSerializableScanSnapshot::~hkTrackerSerializableScanSnapshot: EXE_RTTI; the function stores the table of this class, frees its arrays and ends with the table of hkBaseObject
// allocations, blocks, refs, typeNames, traceText, traceAddrs, traceParents: OBSERVED; names, offsets and element types from the image's reflection data
// Allocation, start, size, traceId, Block, typeIndex, arraySize, startReferenceIndex, numReferences: OBSERVED STANDIN; the element records, with names, offsets and sizes from the image's reflection data
// OwningArray_ab4b40, OwningArray_ab4b40::~OwningArray_ab4b40: STANDIN GUESS(low); stands for the Havok array that frees itself
// hkHeapArray, ClearAndDeallocate, hkReferencedObjectInlineView: from bshavok/hkHeapArray_b96a60.h and bshavok/hkReferencedObjectInlineView.h, labelled there; the view stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_ab4b40 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_ab4b40() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_ab4b40<std::uint32_t>) == 0x10, "OwningArray_ab4b40 size");

// A snapshot of tracked memory that can be written to a stream.
class hkTrackerSerializableScanSnapshot : public hkReferencedObjectInlineView
{
public:
    // One piece of allocated memory.
    struct Allocation
    {
        std::uint64_t start;    // 00
        std::uint64_t size;     // 08
        std::int32_t  traceId;  // 10
    };
    static_assert(sizeof(Allocation) == 0x18, "hkTrackerSerializableScanSnapshot::Allocation size");

    // One tracked object or array of objects.
    struct Block
    {
        std::int32_t  typeIndex;            // 00
        std::uint64_t start;                // 08
        std::uint64_t size;                 // 10
        std::int32_t  arraySize;            // 18
        std::int32_t  startReferenceIndex;  // 1C
        std::int32_t  numReferences;        // 20
    };
    static_assert(offsetof(Block, arraySize) == 0x18, "hkTrackerSerializableScanSnapshot::Block::arraySize offset");
    static_assert(sizeof(Block) == 0x28, "hkTrackerSerializableScanSnapshot::Block size");

    // Destroys the seven arrays, last one first.
    ~hkTrackerSerializableScanSnapshot() override;  // compared: 0xab4b40

    OwningArray_ab4b40<Allocation>    allocations;   // 10
    OwningArray_ab4b40<Block>         blocks;        // 20
    OwningArray_ab4b40<std::int32_t>  refs;          // 30
    OwningArray_ab4b40<std::uint8_t>  typeNames;     // 40
    OwningArray_ab4b40<std::uint8_t>  traceText;     // 50
    OwningArray_ab4b40<std::uint64_t> traceAddrs;    // 60
    OwningArray_ab4b40<std::int32_t>  traceParents;  // 70
};
static_assert(offsetof(hkTrackerSerializableScanSnapshot, allocations) == 0x10, "hkTrackerSerializableScanSnapshot::allocations offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, blocks) == 0x20, "hkTrackerSerializableScanSnapshot::blocks offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, refs) == 0x30, "hkTrackerSerializableScanSnapshot::refs offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, typeNames) == 0x40, "hkTrackerSerializableScanSnapshot::typeNames offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceText) == 0x50, "hkTrackerSerializableScanSnapshot::traceText offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceAddrs) == 0x60, "hkTrackerSerializableScanSnapshot::traceAddrs offset");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceParents) == 0x70, "hkTrackerSerializableScanSnapshot::traceParents offset");
static_assert(sizeof(hkTrackerSerializableScanSnapshot) == 0x80, "hkTrackerSerializableScanSnapshot size");

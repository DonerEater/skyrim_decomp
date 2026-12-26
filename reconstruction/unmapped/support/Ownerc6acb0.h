// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through the included shared headers; bshavok/hkArray.h, bshavok/hkMemoryAllocator_aaa830.h, bshavok/LocalPointerArray_1b2b10.h, unmapped/support/FreeFunction_202480.h, unmapped/support/FreeFunction_c5aa10.h and unmapped/support/Objc6baa0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerc6acb0, items, unk00, pending, heap, i, item, kCapacityMask, kChunkSize, kEmptyFlags: GUESS(low); names chosen here
// hkMemoryRouter_c6acb0: GUESS(low) STANDIN; partial view of hkMemoryRouter (bshavok/hkReferencedObjectInlineView.h), a header that cannot be included together with bshavok/hkMemoryAllocator_aaa830.h
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// g_stackMemorySlot, TlsGetValue, g_arrayHeap, g_memory20bce00, MemoryBase_202480, Functionc5aa10, Functionc5aa10Ptr, Objc6baa0, Functionc6baa0, DataAc6baa0, hkMemoryAllocator, BlockFree, BufFree: from bshavok/LocalPointerArray_1b2b10.h, unmapped/support/FreeFunction_202480.h, unmapped/support/FreeFunction_c5aa10.h, unmapped/support/Objc6baa0.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there
// Ownerc6acb0::~Ownerc6acb0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
#pragma once

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "bshavok/hkArray.h"
#include "unmapped/support/FreeFunction_202480.h"
#include "unmapped/support/FreeFunction_c5aa10.h"
#include "unmapped/support/Objc6baa0.h"

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator;  // defined in bshavok/hkMemoryAllocator_aaa830.h

// Only what the code uses of the per-thread router.
struct hkMemoryRouter_c6acb0
{
    std::uint64_t unk00[11];  // 00
    hkMemoryAllocator* heap;  // 58
};

// An owner of small items, each in a block of its thread's heap.
class Ownerc6acb0
{
public:
    // Releases every item and frees its block, empties the array of items, then calls the pending-array function.
    ~Ownerc6acb0();

    std::uint64_t                unk00;    // 00
    Objc6baa0                    pending;  // 08
    hkArray<Functionc5aa10Ptr*>  items;    // 18
};
static_assert(offsetof(Ownerc6acb0, pending) == 0x8, "Ownerc6acb0::pending offset");
static_assert(offsetof(Ownerc6acb0, items) == 0x18, "Ownerc6acb0::items offset");

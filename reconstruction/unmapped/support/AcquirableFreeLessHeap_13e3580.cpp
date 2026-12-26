// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Allocator3356368.h and unmapped/leaves/TableStoreLeaf1346750.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13e3580 AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580
// CI hash: 0x13e3580 ??0AcquirableFreeLessHeap_13e3580@@QEAA@_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_3_o2.cpp:118
// Adapted bodies: AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580, from src/f4staging/f4blk_142640000_3_o2.cpp (0x142643670) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "AcquirableFreeLessHeap_13e3580.h"

// Makes the inner heap with the given capacity and clears the lock byte.
AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580(std::size_t capacity) : m_heap(capacity)
{
    m_lock = 0;
}

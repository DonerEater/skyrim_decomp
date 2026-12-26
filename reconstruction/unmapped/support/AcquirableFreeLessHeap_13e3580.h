// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/Allocator3356368.h and unmapped/leaves/TableStoreLeaf1346750.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580.
// AcquirableFreeLessHeap_13e3580::AcquirableFreeLessHeap_13e3580, AcquirableFreeLessHeap_13e3580, m_heap, m_lock, m_buffer, m_capacity, m_current, capacity: GUESS(low)
// FreeLessHeap_13e3580: GUESS(low)
// Allocator3356368, g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
// TableStoreLeaf1346750: from unmapped/leaves/TableStoreLeaf1346750.h, labelled there
// Unk_01, Unk_02: GUESS(low); names chosen here: they say the slot
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/TableStoreLeaf1346750.h"
#include "Allocator3356368.h"

// A heap over one block which it gets when it is made; only its construction is reconstructed here.
class FreeLessHeap_13e3580 : public TableStoreLeaf1346750
{
public:
    // Gets a block of the given size and starts at its beginning.
    FreeLessHeap_13e3580(std::size_t capacity) : m_buffer(g_allocator3356368.acquire(capacity)), m_capacity(capacity), m_current(m_buffer)
    {}
    virtual void Unk_01();  // 01

    void*       m_buffer;    // 08
    std::size_t m_capacity;  // 10
    void*       m_current;   // 18
};
static_assert(sizeof(FreeLessHeap_13e3580) == 0x20, "FreeLessHeap_13e3580 size");

// A free-less heap with a lock byte.
class AcquirableFreeLessHeap_13e3580 : public TableStoreLeaf1346750
{
public:
    // Makes the inner heap with the given capacity and clears the lock byte.
    AcquirableFreeLessHeap_13e3580(std::size_t capacity);
    virtual void Unk_02();  // 02

    FreeLessHeap_13e3580 m_heap;  // 08
    std::uint8_t         m_lock;  // 28
};

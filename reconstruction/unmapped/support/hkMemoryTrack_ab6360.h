// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing, bshavok/LocalPointerArray_1b2b10.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMemoryTrack_ab6360::appendByMove.
// numSectors, i, sec, lastSec, sectorSize, tls: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkMemoryTrack_ab6360, hkMemoryAllocator_ab6360, write, clear, appendByMove, m_sectorSize, m_curOffset, m_unk08, m_sectors, m_data, m_size, m_capacityAndFlags, clearAndDeallocate, cap, T, data, numBytes, other, alloc, blockAlloc, blockFree, p: GUESS(low)
// hkArray_ab6360: GUESS(low) STANDIN; copy of hkArray (bshavok/hkArray.h), which lacks clearAndDeallocate
// GetArrayHeap, ArrayHeap::BlockFree, g_stackMemorySlot, TlsGetValue: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"

// A block allocator of the physics library: its table up to the last slot that is called.
class hkMemoryAllocator_ab6360
{
public:
    virtual ~hkMemoryAllocator_ab6360();
    virtual void* blockAlloc(int numBytes);
    virtual void  blockFree(void* p, int numBytes);
};

// A counted array whose storage comes from the array heap.
template <typename T>
class hkArray_ab6360
{
public:
    T*  m_data;              // 00
    int m_size;              // 08
    int m_capacityAndFlags;  // 0C

    // Empties the array and gives its storage back.
    void clearAndDeallocate()
    {
        int cap = m_capacityAndFlags;
        m_size = 0;
        if (cap >= 0) {
            ArrayHeap& alloc = GetArrayHeap();
            alloc.BlockFree(m_data, (cap & 0x3fffffff) * static_cast<int>(sizeof(T)));
        }
        m_data = 0;
        m_capacityAndFlags = 0x80000000;
    }
};

// A growing byte record that is kept in sectors.
class hkMemoryTrack_ab6360
{
public:
    void write(const void* data, int numBytes);  // callee at 0xab6180
    void clear();                                // callee at 0xab60b0

    // Takes over the content of another record: every sector is written here and then freed.
    void appendByMove(hkMemoryTrack_ab6360* other);

    int                   m_sectorSize;  // 00
    int                   m_curOffset;   // 04
    void*                 m_unk08;       // 08
    hkArray_ab6360<void*> m_sectors;     // 10
};

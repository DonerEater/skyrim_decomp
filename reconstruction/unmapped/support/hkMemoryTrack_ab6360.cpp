// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing, bshavok/LocalPointerArray_1b2b10.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMemoryTrack_ab6360::appendByMove.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6360 hkMemoryTrack_ab6360::appendByMove
// CI hash: 0xab6360 ?appendByMove@hkMemoryTrack_ab6360@@QEAAXPEAV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_2_o2.cpp:1097
// Adapted bodies: hkMemoryTrack_ab6360::appendByMove, from src/f4staging/f4blk_1418e0000_2_o2.cpp (0x1418e2dc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkMemoryTrack_ab6360.h"

// Takes over the content of another record: every sector is written here and then freed.
void hkMemoryTrack_ab6360::appendByMove(hkMemoryTrack_ab6360* other)
{
    int numSectors = other->m_sectors.m_size;
    for (int i = 0; i < numSectors - 1; ++i) {
        void* sec = other->m_sectors.m_data[i];
        write(sec, other->m_sectorSize);
        int sectorSize = other->m_sectorSize;
        // guess: entry 11 of the thread's table is its allocator, of which only blockFree is used.
        void** tls = (void**)TlsGetValue(g_stackMemorySlot);
        ((hkMemoryAllocator_ab6360*)tls[11])->blockFree(sec, sectorSize);
    }
    if (numSectors != 0) {
        void* lastSec = other->m_sectors.m_data[numSectors - 1];
        write(lastSec, other->m_curOffset);
        int sectorSize = other->m_sectorSize;
        void** tls = (void**)TlsGetValue(g_stackMemorySlot);
        ((hkMemoryAllocator_ab6360*)tls[11])->blockFree(lastSec, sectorSize);
    }
    other->m_sectors.clearAndDeallocate();
    other->clear();
}

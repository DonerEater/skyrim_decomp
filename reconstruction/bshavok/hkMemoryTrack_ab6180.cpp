// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6180 hkMemoryTrack::write
// CI hash: 0xab6180 ?write@hkMemoryTrack@@QEAAXPEBXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_2_o2.cpp:1032 hkMemoryTrack::write (CC0-1.0)
// Adapted bodies: hkMemoryTrack::write
// blockSize, space, router: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// source, blockIndex, target: GUESS(low)
#include "hkMemoryTrack_ab6180.h"

#include "hkArrayOps.h"
#include "hkString.h"

// Fills the last block first; a full block is followed by a new one.
void hkMemoryTrack::write(const void* a_source, int a_size)
{
    const char*  source = static_cast<const char*>(a_source);
    std::int32_t blockIndex = m_blocks._size - 1;
    while (a_size > 0) {
        const int blockSize = m_numBytesPerBlock;
        int       space = blockSize - m_numBytesLastBlock;
        if (space == 0) {
            auto* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
            hkArrayOps::PushBack(m_blocks, static_cast<char*>(router->Heap->BlockAlloc(blockSize)));
            space = m_numBytesPerBlock;
            m_numBytesLastBlock = 0;
            ++blockIndex;
        }
        char* const target = m_blocks._data[blockIndex] + m_numBytesLastBlock;
        if (a_size > space) {
            hkString::memCpy(target, source, space);
            a_size -= space;
            source += space;
            m_numBytesLastBlock = m_numBytesPerBlock;
        } else {
            hkString::memCpy(target, source, a_size);
            m_numBytesLastBlock += a_size;
            break;
        }
    }
}

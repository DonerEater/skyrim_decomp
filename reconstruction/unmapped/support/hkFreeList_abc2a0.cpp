// Source exposure: mixed (names from main's hkFreeList_abc740.h; a sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkFreeList::Functionabc2a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabc2a0 hkFreeList::Functionabc2a0
// CI hash: 0xabc2a0 ?Functionabc2a0@hkFreeList@@QEBA_KPEBUhkFreeListBlock@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_9_o2.cpp:619
// Adapted bodies: hkFreeList::Functionabc2a0, from src/f4staging/f4blk_1419e0000_9_o2.cpp (0x1419e97b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkFreeList_abc2a0.h"

// Adds up what the allocators report for every block of the list that starts at the given one.
std::size_t hkFreeList::Functionabc2a0(const hkFreeListBlock* block) const
{
    std::size_t total = 0;
    if (m_blockAllocator != nullptr) {
        while (block != nullptr) {
            total += m_blockAllocator->Unk_09(block, sizeof(hkFreeListBlock));
            total += m_elementAllocator->Unk_09(block->elements, m_blockSize);
            block = block->next;
        }
        return total;
    }
    while (block != nullptr) {
        total += m_elementAllocator->Unk_09(block, m_blockSize);
        block = block->next;
    }
    return total;
}

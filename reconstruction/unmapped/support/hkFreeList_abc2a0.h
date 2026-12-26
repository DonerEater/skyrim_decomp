// Source exposure: mixed (names from main's hkFreeList_abc740.h; a sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkFreeList::Functionabc2a0.
// hkFreeList, hkFreeListBlock, hkMemoryAllocator, m_blockSize, m_elementAllocator, m_blockAllocator: GUESS(low); the names main uses in bshavok/hkFreeList_abc740.h, in a partial view made here
// Functionabc2a0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, unk00, unk10, unk2C, unk30, next, elements, block, data, bytes: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// total: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of hkMemoryAllocator: its table up to the last slot that is called.
class hkMemoryAllocator
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual int Unk_09(const void* data, int bytes);  // 09
};

// A block of the free list: the link and the memory that holds its elements.
struct hkFreeListBlock
{
    hkFreeListBlock* next;      // 00
    void*            elements;  // 08
    std::uint64_t    unk10[2];  // 10
};
static_assert(sizeof(hkFreeListBlock) == 0x20, "hkFreeListBlock size");

// Partial view of hkFreeList: the block size and the two allocators; the unknown members only keep the places.
class hkFreeList
{
public:
    std::size_t Functionabc2a0(const hkFreeListBlock* block) const;

    std::uint64_t      unk00[5];            // 00
    int                m_blockSize;         // 28
    std::uint32_t      unk2C;               // 2C
    std::uint64_t      unk30[4];            // 30
    hkMemoryAllocator* m_elementAllocator;  // 50
    hkMemoryAllocator* m_blockAllocator;    // 58
};

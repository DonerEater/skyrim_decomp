// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations and sibling game-code names, through bscore/BSTArray_3aa130.h; a 2013 map symbol name, through bscore/BSTArray_52e550.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); declared as in bscore/BSTArray_52e550.h
// BSGrassShaderProperty_151dbf0, EnsureScaleCount, scales, unk000, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize, a_size, a_count, AppendCopies, a_added, a_value, Reserve, slot, i: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there
// Adapted bodies: none known. The origin check reports Reserve as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_d_o2_mbstarray.cpp:208 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_d_o2_mbstarray.cpp:208 resembles Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_3aa130.h"

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// Makes room in an array for a number of items; the size stays.
template <class T>
inline bool Reserve(BSTArray<T, BSTArrayHeapAllocator>& a_array, std::uint32_t a_size)
{
    return SetAllocSize_ce0c10(&a_array, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.QAllocSize(), a_size, sizeof(T));
}

// Appends a number of copies of one value to an array.
template <class T>
inline void AppendCopies(BSTArray<T, BSTArrayHeapAllocator>& a_array, std::uint32_t a_added, const T& a_value)
{
    if (Reserve(a_array, a_array.iSize + a_added)) {
        T* slot = static_cast<T*>(a_array.QBuffer()) + a_array.iSize;
        for (std::uint32_t i = 0; i < a_added; ++i) {
            slot[i] = a_value;
        }
        a_array.iSize += a_added;
    }
}

struct BSGrassShaderProperty_151dbf0
{
    void EnsureScaleCount(std::uint32_t a_count);  // compared: 0x151dbf0

    std::uint8_t unk000[0x160];                     // 000
    BSTArray<float, BSTArrayHeapAllocator> scales;  // 160
};
static_assert(offsetof(BSGrassShaderProperty_151dbf0, scales) == 0x160, "scale list offset");

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTArray_1099760::SetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1099760 BSTArray_1099760::SetSize
// CI hash: 0x1099760 ?SetSize@BSTArray_1099760@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_8_o2.cpp:359
// Adapted bodies: BSTArray_1099760::SetSize.
#include "BSTArray_1099760.h"

// Grows the block when needed; new elements are empty, surplus elements are destroyed.
bool BSTArray_1099760::SetSize(std::uint32_t a_newSize)
{
    bool result = true;
    if (a_newSize == 0) {
        Clear();
    } else if (a_newSize == size) {
        result = true;
    } else if (a_newSize > capacity) {
        if (capacity == 0) {
            result = Allocate(a_newSize, sizeof(NiPointer_1099760));
        } else {
            result = Reallocate(a_newSize, size, 0, 0, sizeof(NiPointer_1099760));
        }
        if (result) {
            ConstructDefaultItems(size, a_newSize - size);
        }
    } else if (a_newSize < size) {
        DestructItems(a_newSize, size - a_newSize);
    } else {
        ConstructDefaultItems(size, a_newSize - size);
    }
    if (result) {
        size = a_newSize;
    }
    return result;
}

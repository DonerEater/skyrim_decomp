// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTArray_155d970::Clear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x155d970 BSTArray_155d970::Clear
// CI hash: 0x155d970 ?Clear@?$BSTArray_155d970@UShadowMapData_155d970@@VBSTArrayHeapAllocator_155d970@@@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_9_f4.cpp:143
#include "BSTArray_155d970.h"

// Destroys every shadow map entry, frees the backing buffer when requested, and resets size.
template <>
void BSTArray_155d970<ShadowMapData_155d970, BSTArrayHeapAllocator_155d970>::Clear(bool abFreeMemory)
{
    if (data) {
        DestructItems(0, size);
        if (abFreeMemory)
            Deallocate();
        size = 0;
    }
}

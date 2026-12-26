// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Functiondf2d50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdf2d50 Functiondf2d50
// CI hash: 0xdf2d50 ?Functiondf2d50@@YA_NPEAUGString_df2d50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_1_o2.cpp:217
// Adapted bodies: Functiondf2d50.
#include "FreeFunction_df2d50.h"

// Strips everything after the last '/' or '\' in str and returns true when a separator was found.
bool Functiondf2d50(GString_df2d50* str)
{
    std::int64_t index = static_cast<std::int64_t>(GetLength_df2d50(str)) - 1;
    while (index >= 0)
    {
        std::uint32_t ch = GetCharAt_df2d50(str, index);
        if (ch == '/' || ch == '\\')
        {
            GString_df2d50 temp;
            const GString_df2d50* sub = Substring_df2d50(str, &temp, 0, static_cast<std::uint64_t>(index + 1));
            CopyString_df2d50(str, sub);
            GStringData_df2d50* desc = reinterpret_cast<GStringData_df2d50*>(temp.HeapTypeBits & ~static_cast<std::uint64_t>(3));
            // Atomic decrement matches Scaleform string refcount release.
            if (_InterlockedDecrement(&desc->RefCount) == 0)
            {
                void* heapPtr = reinterpret_cast<void*>(g_globalHeap_df2d50);
                void** vtable = *reinterpret_cast<void***>(heapPtr);
                reinterpret_cast<void (*)(void*, void*)>(vtable[0x60 / 8])(heapPtr, desc);
            }
            break;
        }
        --index;
    }
    return index >= 0;
}

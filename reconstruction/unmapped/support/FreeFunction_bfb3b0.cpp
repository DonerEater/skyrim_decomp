// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/LocalPointerArray_1b2b10.h; unmapped/support/FreeFunction_aa77d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfb3b0 Functionbfb3b0
// CI hash: 0xbfb3b0 ?Functionbfb3b0@@YAXPEAUObject_bfb3b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419a0000_e_o2.cpp:917
// Adapted bodies: Functionbfb3b0, from src/f4staging/f4blk_1419a0000_e_o2.cpp (0x1419aed50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bfb3b0.h"

// Releases each item's member from the last to the first, frees the storage through the array heap when the top capacity bit is clear, empties the array and releases the object itself.
void Functionbfb3b0(Object_bfb3b0* array)
{
    Item_bfb3b0* items = array->data;
    for (int index = (int)array->size - 1; index >= 0; --index) {
        Functionaa77d0(&items[index].value08);
    }
    std::uint32_t capacity = array->capacity;
    array->size = 0;
    if ((int)capacity >= 0) {
        GetArrayHeap().BlockFree(array->data, (capacity & 0x3fffffff) * 16);
    }
    array->data = 0;
    array->capacity = 0x80000000;
    Functionaa77d0(array);
}

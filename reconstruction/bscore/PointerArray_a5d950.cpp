// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerArray_a5d950::Erase.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa5d950 PointerArray_a5d950::Erase
// CI hash: 0xa5d950 ?Erase@PointerArray_a5d950@@QEAA?AUArrayIterator_a5d950@@U2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_0_o2.cpp:584
// Adapted bodies: PointerArray_a5d950::Erase.
#include "PointerArray_a5d950.h"

// Takes an element out. Returns the place of the one that follows, or none when the array is empty.
ArrayIterator_a5d950 PointerArray_a5d950::Erase(ArrayIterator_a5d950 a_position)
{
    const std::uint32_t index = IndexOf(a_position);
    RemoveAt(index);
    if (base.size == 0) {
        return ArrayIterator_a5d950(nullptr);
    }
    return ArrayIterator_a5d950(data + index);
}

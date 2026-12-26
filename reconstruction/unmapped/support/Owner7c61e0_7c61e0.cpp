// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f60000_1_o2_mbstarrayheap.cpp:11
// Adapted bodies: MoveDown, from src/f4staging/f4blk_140f60000_1_o2_mbstarrayheap.cpp (0x140f61820) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner7c61e0_7c61e0.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7c61e0 Owner7c61e0::MoveDown
// CI hash: 0x7c61e0 ?MoveDown@Owner7c61e0@@QEAAII@Z
#include "Owner7c61e0_7c61e0.h"

// Sinks the element at a_index below the children that compare before it and returns its final index; an index at or past
// half the size is returned unchanged.
std::uint32_t Owner7c61e0::MoveDown(std::uint32_t a_index)
{
    if (a_index >= (size >> 1)) {
        return a_index;
    }

    Element7c61e0 temp;
    memcpy_s(&temp, sizeof(temp), &data[a_index], sizeof(Element7c61e0));

    std::uint32_t original = a_index;
    while (a_index < (size >> 1)) {
        std::uint32_t left = (a_index << 1) + 1;
        std::uint32_t child = left;
        if (left < size - 1 && Compare(data[left], data[left + 1])) {
            child = left + 1;
        }
        if (Compare(data[child], temp)) {
            break;
        }
        memcpy_s(&data[a_index], sizeof(Element7c61e0), &data[child], sizeof(Element7c61e0));
        a_index = child;
    }
    if (a_index != original) {
        memcpy_s(&data[a_index], sizeof(Element7c61e0), &temp, sizeof(Element7c61e0));
    }
    return a_index;
}

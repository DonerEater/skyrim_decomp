// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61fd90 Function61fd90
// Adapted bodies: none
#include "FreeFunction_61fd90.h"

// Destroys elements from a_index to the end of a_arr, compacts the array with Move61fd90, and shrinks size10.
void Function61fd90(Arr61fd90* a_arr, std::uint32_t a_index)
{
    if (a_index >= a_arr->size10) {
        return;
    }
    const std::uint32_t end = a_arr->size10;
    for (std::uint32_t i = a_index; i < end; ++i) {
        a_arr->data00[i].~Elem61fd90();
    }
    const std::uint32_t count = end - a_index;
    const std::uint32_t curSize = a_arr->size10;
    const std::uint32_t tail = curSize - count - a_index;
    const std::uint32_t moveCount = (tail < count) ? tail : count;
    Move61fd90(&a_arr->size10, a_arr->data00, a_index, curSize - moveCount, moveCount, sizeof(Elem61fd90));
    a_arr->size10 -= count;
}

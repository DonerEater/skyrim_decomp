// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1272c10 Array_1272c10::RemoveAt
// Adapted bodies: none.
#include "FreeFunction_1272c10.h"

// Removes the element at a_position, shifts following elements left, and returns the next position.
Iterator_1272c10 Array_1272c10::RemoveAt(Iterator_1272c10 a_position)
{
    const std::uint32_t index = IndexOf(a_position);
    RemoveIndex(index);
    return PositionOf(index);
}

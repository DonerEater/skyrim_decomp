// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x93cc30 Array_93cc30::Erase
#include "FreeFunction_93cc30.h"

#include <cstdint>

// Erases the element at a_it from this array and returns an iterator to the next element (or null when empty).
Array_93cc30::Iterator Array_93cc30::Erase(const Iterator& a_it)
{
    const std::uint32_t pos = IndexOf(a_it);
    Remove(pos, 1);

    if (base.size == 0) {
        return Iterator(nullptr);
    }
    return Iterator(data + pos);
}

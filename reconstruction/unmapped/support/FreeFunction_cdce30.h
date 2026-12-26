// Source exposure: mixed (the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_numbers, a_count, Functioncdce30, a_data, a_size, a_bits, SwapAll, i, count: GUESS(low)
#pragma once

#include "bscore/ByteOrder.h"

#include <cstdint>

// Turns the bytes of each number around.
template <class T>
inline void SwapAll(T* a_numbers, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ByteOrder::Swap(a_numbers[i]);
    }
}

void Functioncdce30(void* a_data, std::uint32_t a_size, std::uint32_t a_bits);

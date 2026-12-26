// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerc506d0, Ownerc506d0::Calleec505b0: from Ownerc506d0_c506d0.h, labelled there
// SwapBytesc505b0, a_first, a_second, first, ReverseBytesc505b0, a_size, a_cursor: GUESS(low)

#pragma once

#include <cstdint>

#include "Ownerc506d0_c506d0.h"

// Exchanges two bytes.
inline void SwapBytesc505b0(std::uint8_t& a_first, std::uint8_t& a_second)
{
    const std::uint8_t first = a_first;
    a_first = a_second;
    a_second = first;
}

// Turns the bytes of the value at the cursor around. A value of another size than two or four bytes stays as it is.
inline void ReverseBytesc505b0(std::int32_t a_size, std::uint8_t** a_cursor)
{
    if (a_size == 1) {
        return;  // a single byte has no order, so there is nothing to do
    }
    if (a_size == 2) {
        SwapBytesc505b0((*a_cursor)[0], (*a_cursor)[1]);
    } else if (a_size == 4) {
        SwapBytesc505b0((*a_cursor)[0], (*a_cursor)[3]);
        SwapBytesc505b0((*a_cursor)[1], (*a_cursor)[2]);
    }
}

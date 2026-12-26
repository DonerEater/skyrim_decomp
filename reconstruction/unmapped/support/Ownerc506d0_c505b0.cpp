// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc505b0 Ownerc506d0::Calleec505b0
// CI hash: 0xc505b0 ?Calleec505b0@Ownerc506d0@@SAXHPEAPEAE@Z
// Adapted bodies: none.
#include "Ownerc506d0_c505b0.h"

// Turns the byte order of the value at the cursor around, when it has two or four bytes, and moves the cursor past it.
void Ownerc506d0::Calleec505b0(std::int32_t a_size, std::uint8_t** a_cursor)
{
    ReverseBytesc505b0(a_size, a_cursor);
    *a_cursor += a_size;
}

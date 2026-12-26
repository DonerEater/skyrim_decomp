// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Unit_1165550, value, Function1165550, a_out, a_lhs, a_rhs, a_mask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Stand-in wrapper for a boolean comparison result.
struct Unit_1165550
{
    std::uint8_t value;  // 00
};
static_assert(offsetof(Unit_1165550, value) == 0x0, "value offset");

Unit_1165550* Function1165550(
    Unit_1165550* a_out,
    const __m128* a_lhs,
    const __m128* a_rhs,
    std::int32_t a_mask);

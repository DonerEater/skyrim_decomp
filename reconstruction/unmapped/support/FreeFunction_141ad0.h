// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x141ad0.
// Elem_141ad0, VecWrap_141ad0, Function141ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Elem_141ad0 {
    Elem_141ad0(const Elem_141ad0& a_rhs);
    Elem_141ad0& operator=(const Elem_141ad0& a_rhs);
    ~Elem_141ad0();

    std::uint8_t bytes00[0x170];
};
static_assert(sizeof(Elem_141ad0) == 0x170, "Elem_141ad0 size");

struct VecWrap_141ad0 {
    /// Inserts a copy of a_val at a_pos in the vector, reallocating when at capacity, and returns the inserted iterator.
    std::vector<Elem_141ad0>::iterator Function141ad0(
        std::vector<Elem_141ad0>::const_iterator a_pos,
        const Elem_141ad0& a_val);  // compared: 0x141ad0

    std::vector<Elem_141ad0> vec;
};

/// Free-function declaration matching the unit name.
std::vector<Elem_141ad0>::iterator* Function141ad0(
    VecWrap_141ad0* a_self,
    std::vector<Elem_141ad0>::iterator* a_out,
    std::vector<Elem_141ad0>::const_iterator a_pos,
    const Elem_141ad0& a_val);

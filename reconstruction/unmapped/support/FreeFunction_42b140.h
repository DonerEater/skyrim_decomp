// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x42b140.
// Sub_42b140, Elem_42b140, Function42b140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Sub_42b140 {
    ~Sub_42b140();

    std::uint8_t bytes00[0x20];
};
static_assert(sizeof(Sub_42b140) == 0x20, "Sub_42b140 size");

struct Elem_42b140 {
    std::uint8_t bytes00[0x08];
    Sub_42b140 items08[4];
};
static_assert(offsetof(Elem_42b140, items08) == 0x08, "Elem_42b140::items08 offset");
static_assert(sizeof(Elem_42b140) == 0x88, "Elem_42b140 size");

/// Destroys all elements in a_vec, releases its backing buffer, and clears its pointers.
// noexcept: target exception data has a terminate state covering these calls.
void Function42b140(std::vector<Elem_42b140>* a_vec) noexcept;  // compared: 0x42b140

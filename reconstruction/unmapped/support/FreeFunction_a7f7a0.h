// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Elem_a7f7a0, Functiona7f7a0: GUESS(low)
#pragma once

#include <cstdint>
#include <deque>

struct Elem_a7f7a0
{
    std::uint8_t unk00[0x40];

    ~Elem_a7f7a0();
};

static_assert(sizeof(Elem_a7f7a0) == 0x40, "layout");

void Functiona7f7a0(std::deque<Elem_a7f7a0>* a_deque);

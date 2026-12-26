// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Elem_a7f880, Elem_a7f880::unk00, Functiona7f880, a_deq: GUESS(low)
#pragma once

#include <cstdint>
#include <deque>

struct Elem_a7f880
{
    std::uint8_t unk00[0x40];  // 00

    ~Elem_a7f880();
};
static_assert(sizeof(Elem_a7f880) == 0x40, "Elem_a7f880 size");

void Functiona7f880(std::deque<Elem_a7f880>* a_deq);  // compared: 0xa7f880

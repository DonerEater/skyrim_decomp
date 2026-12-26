// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objabd820, EmptyArray_abd820, Indices_abd820, first, second, unk members, kNotOwned: GUESS(low)
// hkArray: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// An array that starts empty; the merged hkArray has no constructor.
struct EmptyArray_abd820 : hkArray<void*>
{
    // In the capacity: the array does not own its memory.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    EmptyArray_abd820()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kNotOwned;
    }
};

// guess: two indices, both invalid at the start.
struct Indices_abd820
{
    Indices_abd820() : first(-1), second(-1) {}

    std::int32_t first;   // 00
    std::int32_t second;  // 04
};

class Objabd820
{
public:
    Objabd820();  // compared: 0xabd820

    EmptyArray_abd820 unk00;  // 00
    EmptyArray_abd820 unk10;  // 10
    EmptyArray_abd820 unk20;  // 20
    void*             unk30;  // 30
    Indices_abd820    unk38;  // 38
    bool              unk40;  // 40
};
static_assert(offsetof(Objabd820, unk40) == 0x40, "Objabd820::unk40 offset");

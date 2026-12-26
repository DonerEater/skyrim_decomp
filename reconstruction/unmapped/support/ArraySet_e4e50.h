// Source exposure: mixed (this project's unit for 0xf0be0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ArraySet_e4e50: GUESS(low) STANDIN
// unk48, unk4C, unk50, unk00, unk18, unk30, g_arrays331c3c0, g_arrays3699210: GUESS(low)
// Arrayf0be0: declared and labelled in the included header
#pragma once

#include "Musicf0be0.h"

#include <cstdint>

// guess: three arrays that one owner fills while the program runs; the functions at 0x17b1cc0 and 0x17c71c0 empty them at exit. What they hold is not known.
class ArraySet_e4e50
{
public:
    ArraySet_e4e50() : unk48(0), unk4C(0), unk50(false) {}

    Arrayf0be0<void*> unk00;  // 00
    Arrayf0be0<void*> unk18;  // 18
    Arrayf0be0<void*> unk30;  // 30
    std::uint32_t     unk48;  // 48
    std::uint32_t     unk4C;  // 4C
    bool              unk50;  // 50
};

extern ArraySet_e4e50 g_arrays331c3c0;
extern ArraySet_e4e50 g_arrays3699210;

// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13cfa80, Part13cfa80, unk00, unk000, unk010, unk028, unk068, unk080, unk160, unk178, unk1C8, unk1E0, unk230, unk248, unk298, unk2B0, unk2F0, unk308, unk478: GUESS(low) STANDIN; an object that owns several buffers
// Array1264e70: from Element1264e70.h, labelled there
#pragma once

#include "Element1264e70.h"

#include <cstddef>
#include <cstdint>

// A member with a destructor of its own; its size is not known.
struct Part13cfa80
{
    ~Part13cfa80();  // callee at 0x13cc8b0

    std::uint64_t unk00;  // 00
};

struct Owner13cfa80
{
    ~Owner13cfa80();

    std::uint8_t  unk000[0x10];       // 000
    Array1264e70  unk010;             // 010
    std::uint8_t  unk028[0x40];       // 028
    Array1264e70  unk068;             // 068
    std::uint8_t  unk080[0xe0];       // 080
    Array1264e70  unk160;             // 160
    std::uint8_t  unk178[0x50];       // 178
    Array1264e70  unk1C8;             // 1c8
    std::uint8_t  unk1E0[0x50];       // 1e0
    Array1264e70  unk230;             // 230
    std::uint8_t  unk248[0x50];       // 248
    Array1264e70  unk298;             // 298
    std::uint8_t  unk2B0[0x40];       // 2b0
    Array1264e70  unk2F0;             // 2f0
    std::uint8_t  unk308[0x170];      // 308
    Part13cfa80   unk478;             // 478
};
static_assert(offsetof(Owner13cfa80, unk478) == 0x478, "unk478 offset");

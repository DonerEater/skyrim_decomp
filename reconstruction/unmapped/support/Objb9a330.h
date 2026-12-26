// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Objb9a330: STANDIN GUESS(low); the class is not identified
// unk00, unk40, unk44, unk48, kUnlimited, ones: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

// Four vectors, taken for scale factors, and three limits.
struct Objb9a330
{
    Objb9a330();  // compared: 0xb9a330

    __m128 unk00[4];  // 00
    float  unk40;     // 40
    float  unk44;     // 44
    float  unk48;     // 48
};
static_assert(offsetof(Objb9a330, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(Objb9a330, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(Objb9a330) == 0x50, "Objb9a330 size");

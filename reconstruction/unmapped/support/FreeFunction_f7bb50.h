// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf7bb50, Obj_f7bb50, unk00, field20, unk28, field3C, unk4C, field54: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_f7bb50
{
    std::uint8_t unk00[0x20];
    std::uint64_t field20;
    std::uint8_t unk28[0x14];
    float field3C[4];
    std::uint8_t unk4C[0x8];
    std::uint32_t field54;
};

static_assert(offsetof(Obj_f7bb50, field20) == 0x20, "field20 offset");
static_assert(offsetof(Obj_f7bb50, field3C) == 0x3C, "field3C offset");
static_assert(offsetof(Obj_f7bb50, field54) == 0x54, "field54 offset");

void Functionf7bb50(Obj_f7bb50* obj, const float* vec);  // compared: 0xf7bb50

// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1294270 Function1294270
// Adapted bodies: none
// Function1294270, Buf_1294270, Object_1294270, Helper_12940b0, Helper_1293ef0, Helper_12716a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Buf_1294270
{
    void* ptr_00;
    void* ptr_08;
    void* sentinel_10;
    std::uint64_t len_18;
    std::uint8_t inline_20[0x800];
};

struct Object_1294270
{
    std::uint8_t base_00[0x60];
    std::uint8_t sub_60[0x48];
    Buf_1294270 buf_a8;
    std::uint64_t unk_8c8;
    std::uint64_t unk_8d0;
};

extern void Helper_12940b0(Object_1294270* dst, const Object_1294270* src);
extern void Helper_1293ef0(void* dst, const void* src);
extern void Helper_12716a0(Buf_1294270* dst, const void* data, std::uint64_t len);

Object_1294270* Function1294270(Object_1294270* self, const Object_1294270* other);

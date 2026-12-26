// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QuatEntry_bf54a0, SubNorm_bf54a0, QuatTable_bf54a0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct alignas(16) QuatEntry_bf54a0
{
    __m128       quat;        // 00
    std::uint8_t unk10[0x10]; // 10
};

struct SubNorm_bf54a0
{
    void Normalize(__m128* a_quat);

    std::uint64_t unk00; // 00
};

class QuatTable_bf54a0
{
public:
    void         ComputeQuat(const void* a_input, __m128* a_outQuat);
    std::int32_t FindClosest(const void* a_input, float* a_outError);

    QuatEntry_bf54a0* data;  // 00
    std::int32_t      count; // 08
    std::uint32_t     unk0C; // 0C
    SubNorm_bf54a0    sub;   // 10
};

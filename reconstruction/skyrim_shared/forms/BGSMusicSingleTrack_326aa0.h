// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSMusicSingleTrack: EXE_RTTI
// FloatArray326aa0, data, unk08, size, Compare326aa0, SwapElements326aa0, Function326aa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FloatArray326aa0
{
    float& operator[](std::uint32_t a_index) { return data[a_index]; }
    const float& operator[](std::uint32_t a_index) const { return data[a_index]; }

    // 00
    float* data;
    // 08
    std::uint8_t unk08[8];
    // 10
    std::uint32_t size;
};
static_assert(offsetof(FloatArray326aa0, data) == 0x0, "FloatArray326aa0::data offset");
static_assert(offsetof(FloatArray326aa0, size) == 0x10, "FloatArray326aa0::size offset");

struct Compare326aa0
{
    bool operator()(const float& a_lhs, const float& a_rhs) const
    {
        return a_lhs >= a_rhs;
    }
};

class BGSMusicSingleTrack
{
public:
    static void Function326aa0(FloatArray326aa0* a_arr, const Compare326aa0* a_cmp, std::uint32_t a_low, std::uint32_t a_high);
};

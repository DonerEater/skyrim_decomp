// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x326aa0 BGSMusicSingleTrack::Function326aa0
// Adapted bodies: none
#include "BGSMusicSingleTrack_326aa0.h"

static void SwapElements326aa0(FloatArray326aa0* a_arr, std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    auto& lhs = reinterpret_cast<std::uint32_t&>((*a_arr)[a_lhs]);
    auto& rhs = reinterpret_cast<std::uint32_t&>((*a_arr)[a_rhs]);
    const std::uint32_t temp = lhs;
    lhs = rhs;
    rhs = temp;
}

// Quicksorts a slice of a float array in place using the first element as pivot.
void BGSMusicSingleTrack::Function326aa0(FloatArray326aa0* a_arr, const Compare326aa0* a_cmp, std::uint32_t a_low, std::uint32_t a_high)
{
    while (a_low < a_high) {
        std::uint32_t i = a_low;
        std::uint32_t j = a_high;
        const std::uint32_t pivotIdx = a_low;
        const float* pivot = &(*a_arr)[pivotIdx];

        while (i < j) {
            while (i < j && !(*a_cmp)(*pivot, (*a_arr)[j])) {
                --j;
            }
            while (i < j && (*a_cmp)(*pivot, (*a_arr)[i])) {
                ++i;
            }
            if (i < j) {
                SwapElements326aa0(a_arr, i, j);
            }
        }

        SwapElements326aa0(a_arr, pivotIdx, j);

        if (j > 0) {
            Function326aa0(a_arr, a_cmp, a_low, j - 1);
        }
        if (j >= a_arr->size - 1) {
            break;
        }
        a_low = j + 1;
    }
}

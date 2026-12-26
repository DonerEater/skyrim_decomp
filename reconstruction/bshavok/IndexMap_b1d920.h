// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IndexMap_b1d920, unk00, indices, numIndices, ScatterValues_b1d920: GUESS(low)
#pragma once

#include <cstdint>

struct IndexMap_b1d920
{
    std::uint8_t        unk00[0x30];  // 00
    const std::int16_t* indices;      // 30
    std::int32_t        numIndices;   // 38
};

void ScatterValues_b1d920(
    std::int32_t           a_count,
    const float*           a_src,
    std::int32_t           a_maxIndex,
    const IndexMap_b1d920* a_map,
    float*                 a_dst);

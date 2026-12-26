// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb1d920 ScatterValues_b1d920
// Adapted bodies: none
#include "IndexMap_b1d920.h"

// Copies values into destination slots using an optional index map when within bounds.
void ScatterValues_b1d920(
    std::int32_t           a_count,
    const float*           a_src,
    std::int32_t           a_maxIndex,
    const IndexMap_b1d920* a_map,
    float*                 a_dst)
{
    const bool isIdentity = (a_map->numIndices == 0);
    for (std::int32_t i = 0; i < a_count; ++i) {
        const std::int32_t dstIndex = isIdentity ? i : a_map->indices[i];
        if (dstIndex < a_maxIndex) {
            a_dst[dstIndex] = a_src[i];
        }
    }
}

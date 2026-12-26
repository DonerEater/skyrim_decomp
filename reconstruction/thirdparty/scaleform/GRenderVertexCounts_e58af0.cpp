// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe58af0 GRenderVertexCounts::MultiplySizes
// 0xe597a0 GRenderVertexCounts::DivideSizes
// CI hash: 0xe58af0 ?MultiplySizes@GRenderVertexCounts@@QEAAAEAV1@I@Z
// CI hash: 0xe597a0 ?DivideSizes@GRenderVertexCounts@@QEAAAEAV1@I@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GRenderVertexCounts_e58af0.h"

// Makes every size of every group larger by the same factor.
GRenderVertexCounts& GRenderVertexCounts::MultiplySizes(std::uint32_t a_factor)
{
    for (std::uint64_t i = 0; i < groups.size; ++i) {
        GArrayData<Entry>& entries = groups.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size *= a_factor;
        }
    }
    return *this;
}

// The opposite of MultiplySizes.
GRenderVertexCounts& GRenderVertexCounts::DivideSizes(std::uint32_t a_divisor)
{
    for (std::uint64_t i = 0; i < groups.size; ++i) {
        GArrayData<Entry>& entries = groups.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size /= a_divisor;
        }
    }
    return *this;
}

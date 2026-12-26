// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10d8a10 HkpObj_10d8a10::FindMaxExceeded
// Adapted bodies: none
#include "HkpObj_10d8a10.h"

#include <cmath>

// Finds the index of the element whose scaled absolute value exceeds the weighted threshold by the most.
std::int32_t HkpObj_10d8a10::FindMaxExceeded(
    float scale,
    const Descriptor_10d8a10* descriptor,
    const float* values,
    std::int32_t count,
    const TableHolder_10d8a10* holder)
{
    float best = holder->table->entries[descriptor->meta->typeIndex].threshold * descriptor->weight;
    std::int32_t bestIndex = -1;
    for (std::int32_t i = 0; i < count; ++i) {
        const float metric = fabsf(values[i]) * scale;
        if (metric > best) {
            best = metric;
            bestIndex = i;
        }
    }
    return bestIndex;
}

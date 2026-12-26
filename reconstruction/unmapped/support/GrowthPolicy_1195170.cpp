// Source exposure: mixed (this project's unit for 0x1191530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1195170 GrowthPolicy_1195170::GetNextSize
#include "GrowthPolicy_1195170.h"

// guess: a sixteenth of what is in use, the footprint without the free units and the reserve, as a power of two between the granularity and four times that.
std::size_t GrowthPolicy_1195170::GetNextSize() const
{
    if (canGrow) {
        std::size_t size = (footprint - (freeUnits << unitShift) - reserved + 16) / 16;
        size = (size + granularity - 1) / granularity * granularity;
        size = std::size_t(1) << Scaleform::UpperBit(size);
        if (size < granularity) {
            size = granularity;
        }
        if (size > 4 * granularity) {
            size = 4 * granularity;
        }
        return size;
    }
    return granularity;
}

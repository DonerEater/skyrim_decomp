// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78f360 Function78f360
// CI hash: 0x78f360 ?Function78f360@@YAHPEBUTable78f360@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default orders the operands of the less-than test the other way
#include "FreeFunction_78f360.h"

// The index of the smallest positive value below FLT_MAX, or kNoEntry when there is none.
std::int32_t Function78f360(const Table78f360* a_table)
{
    std::int32_t best = kNoEntry;
    float smallest = FLT_MAX;
    for (std::int32_t i = 0; i < kEntryCount; ++i) {
        const float value = a_table->entries[i].value;
        if (value > 0.0f && value < smallest) {
            smallest = value;
            best = i;
        }
    }
    return best;
}

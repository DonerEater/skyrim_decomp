// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none.
// 0xab59a0 Mapab59a0::GetStart
#include "Mapab59a0.h"

// Returns the index of the first occupied slot in the open-addressed hash table.
std::intptr_t Mapab59a0::GetStart() const
{
    std::int32_t i = 0;
    for (; i <= hashMod; ++i) {
        if (elem[i].key != static_cast<std::uint64_t>(-1)) {
            break;
        }
    }
    return i;
}

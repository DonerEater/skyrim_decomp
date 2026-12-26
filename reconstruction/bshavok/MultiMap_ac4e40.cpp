// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac4e40 MultiMap_ac4e40::CountKey
// Adapted bodies: none
#include "MultiMap_ac4e40.h"

// Follows the used slots from the one the hash names up to the first free one.
std::int32_t MultiMap_ac4e40::CountKey(std::uint64_t a_key) const
{
    std::int32_t count = 0;
    for (std::uint32_t slot = (static_cast<std::uint32_t>(a_key) * kHashFactor) & mask; entries[slot].key != kEmpty; slot = (slot + 1) & mask) {
        if (entries[slot].key == a_key) {
            count++;
        }
    }
    return count;
}

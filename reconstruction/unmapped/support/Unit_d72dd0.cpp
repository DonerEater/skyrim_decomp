// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd72dd0 Unit_d72dd0::Functiond72dd0
// Adapted bodies: none
#include "Unit_d72dd0.h"

// Scans from startIndex for a type-1 entry matching targetTag, advancing startIndex past leading entries.
bool Unit_d72dd0::Functiond72dd0()
{
    const std::size_t count = entries.size;
    std::size_t idx = startIndex;
    bool advanceStart = true;
    foundIndex = -1;
    while (idx < count) {
        Entry_d72dd0& entry = entries.At(idx);
        if (entry.type == 1) {
            const EntryPayload_d72dd0 payload = entry.payload;
            if (payload.tag == targetTag) {
                if (advanceStart) {
                    ++startIndex;
                }
                foundIndex = static_cast<std::int64_t>(idx);
                return true;
            }
            advanceStart = false;
        } else if (advanceStart) {
            ++startIndex;
        }
        ++idx;
    }
    return false;
}

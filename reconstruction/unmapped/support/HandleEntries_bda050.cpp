// Source exposure: mixed (the pinned image listing; through QueuedEntryHandle_beaf00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbda050 HandleEntries::DestroyRange
// CI hash: 0xbda050 ?DestroyRange@HandleEntries@@QEAAXII@Z
// Adapted bodies: none
#include "HandleEntries_bda050.h"

// Lets go of a run of entries.
void HandleEntries::DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
{
    HandleRecord* const first = entries + a_first;
    for (std::uint32_t i = 0; i < a_count; i++) {
        first[i].~HandleRecord();
    }
}

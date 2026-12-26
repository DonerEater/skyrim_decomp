// Source exposure: mixed (the pinned image listing; through ResourceKey_d7ef90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf33b0 GFxTimerEntry::GFxTimerEntry
// CI hash: 0xdf33b0 ??0GFxTimerEntry@@QEAA@PEAVGRefCountNTSImpl@@I@Z
// Adapted bodies: none
#include "GFxTimerEntry_df33b0.h"

// Keeps the target alive and notes the number of the timer.
GFxTimerEntry::GFxTimerEntry(GRefCountNTSImpl* a_target, std::uint32_t a_id)
{
    target = a_target;
    id = a_id;
}

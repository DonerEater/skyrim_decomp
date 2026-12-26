// Source exposure: mixed (this project's unit for 0x1169a30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xcee580 ClearValue_cee580
#include "FreeFunction_cee580.h"

// Sets the value of an id back to zero in the first of two lists that has it.
void ClearValue_cee580(std::uint32_t a_id)
{
    AcquireSpinLock1169700(g_lock3275780);
    bool found = false;
    g_values3275768.SetValue(a_id, 0.0f, found);
    g_values3275750.SetValue(a_id, 0.0f, found);
    g_lock3275780.Unlock();
}

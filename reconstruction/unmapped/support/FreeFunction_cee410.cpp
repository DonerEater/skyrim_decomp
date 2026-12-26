// Source exposure: mixed (this project's unit for 0x1169a30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xcee410 SetValue_cee410
#include "FreeFunction_cee410.h"

// Sets the value of an id in the first of two lists that has it.
void SetValue_cee410(std::uint32_t a_id, float a_value)
{
    AcquireSpinLock1169700(g_lock3275780);
    bool found = false;
    g_values3275768.SetValue(a_id, a_value, found);
    g_values3275750.SetValue(a_id, a_value, found);
    g_lock3275780.Unlock();
}

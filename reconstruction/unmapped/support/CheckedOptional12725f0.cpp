// Source exposure: mixed (this project's unit for 0x13fbc70; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12725f0 CheckedOptional12725f0::Reset
#include "CheckedOptional12725f0.h"

// Destroys the value and forgets it.
void CheckedOptional12725f0::Reset()
{
    Check(0x17C);
    Get().~Inner_13fbc70();
    hasData = false;
}

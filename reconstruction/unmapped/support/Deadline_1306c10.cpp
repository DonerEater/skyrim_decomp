// Source exposure: mixed (this project's unit for 0x1448790; the pinned image listing).
// Code origin: original, from the pinned image listing; the time types are those of that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1306c10 Deadline_1306c10::Start
#include "Deadline_1306c10.h"

// Lets the time run again from now.
void Deadline_1306c10::Start()
{
    const Milliseconds1306c10 timeout = g_timeout20d5e40;
    deadline = SteadyNow() + timeout;
    expired = false;
}

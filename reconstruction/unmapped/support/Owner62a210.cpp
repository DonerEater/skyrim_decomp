// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x62a210 Owner62a210::Function62a210
// CI hash: 0x62a210 ?Function62a210@Owner62a210@@QEAAXXZ
#include "Owner62a210.h"

// Clears the flag and wakes whoever waits for the event.
void Owner62a210::Function62a210()
{
    unk50 = false;
    SetEvent(unk58);
}

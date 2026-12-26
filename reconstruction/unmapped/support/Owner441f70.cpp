// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x441f70 Owner441f70::Function441f70
// CI hash: 0x441f70 ?Function441f70@Owner441f70@@QEAAXF@Z
#include "Owner441f70.h"

#include <intrin.h>

// Raises or lowers the count by the change, one step at a time.
void Owner441f70::Function441f70(std::int16_t a_change)
{
    if (a_change > 0) {
        for (; a_change; --a_change) {
            // threads share the count, so it is raised atomically
            _InterlockedIncrement(&unk14);
        }
    }
    else if (a_change < 0) {
        for (a_change = -a_change; a_change; --a_change) {
            // threads share the count, so it is lowered atomically
            _InterlockedDecrement(&unk14);
        }
    }
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xac0b20 Functionac0b20
#include "FreeFunction_ac0b20.h"

// When the text is shorter than the width, first writes the filler for the missing places, then writes the text itself.
void* Functionac0b20(void* a_out, const Slice* a_range, std::int32_t a_width)
{
    const std::int32_t length = static_cast<std::int32_t>(a_range->end - a_range->begin);
    if (length < a_width) {
        Functionac0ad0(a_out, a_width - length);
    }
    return Functionabb550(a_out, a_range);
}

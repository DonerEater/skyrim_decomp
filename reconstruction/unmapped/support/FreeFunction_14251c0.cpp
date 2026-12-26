// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14251c0 Function14251c0
// CI hash: 0x14251c0 ?Function14251c0@@YAPEBDH@Z
// Adapted bodies: none
#include "FreeFunction_14251c0.h"

// Returns the name of a step, or a fixed text for a number that no step has.
const char* Function14251c0(std::int32_t a_step)
{
    switch (a_step) {
    case 0:
        return g_str1b13aa0;
    case 1:
        return g_str1b13ab0;
    case 2:
        return g_str1b13ac0;
    case 3:
        return g_str1b13ad0;
    case 4:
        return g_str1b13ae0;
    case 5:
        return g_str1b13af8;
    default:
        return g_str1ad26f8;
    }
}

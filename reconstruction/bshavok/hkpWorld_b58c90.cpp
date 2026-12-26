// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the members come from the CrashLogger PDB layout.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb58c90 hkpWorld::Functionb58c90
// CI hash: 0xb58c90 ?Functionb58c90@hkpWorld@@QEBAHXZ
// Adapted bodies: none
#include "hkpWorld_b58c90.h"

namespace
{
    // The bit of markCount that, as a guess, turns the checks of one object off.
    constexpr std::uint16_t kChecksDisabled = 0x8000;
}

// Returns 0 when the bit is clear and the global pointer is set, otherwise 1. A guess: it tells whether the
// thread checks of the world are off.
std::int32_t hkpWorld::Functionb58c90() const
{
    if ((multiThreadCheck.markCount & kChecksDisabled) == 0 && g_pointerAt_325A8F8 != nullptr) {
        return 0;
    }
    return 1;
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the class is the merged one of reconstruction/bshavok/hkMultiThreadCheck_aa96a0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaa96d0 FreeFunction_aa96d0
// CI hash: 0xaa96d0 ?FreeFunction_aa96d0@@YAXPEAVhkMultiThreadCheck@@@Z
// Adapted bodies: none
#include "FreeFunction_aa96d0.h"

namespace
{
    constexpr std::uint16_t kTopBit = 0x8000;
}

// Clears bit 0x8000 of the mark count and keeps the other bits.
void FreeFunction_aa96d0(hkMultiThreadCheck* a_check)
{
    a_check->markCount &= ~kTopBit;
}

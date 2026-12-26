// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd0eff0 GASValue_d0eff0::ToUInt32
// CI hash: 0xd0eff0 ?ToUInt32@GASValue_d0eff0@@QEBAIPEAVGASEnvironmentd0eff0@@@Z
#include "GASValue_d0eff0.h"

#include <cmath>

// guess: gives the value as a whole number of 32 bits, by the rules of the script language.
std::uint32_t GASValue_d0eff0::ToUInt32(GASEnvironmentd0eff0* a_env) const
{
    if (type == kInteger) {
        return integer;
    }
    const double value = Functiond0e090(a_env);
    if (value == 0.0 || IsNotFinite(value)) {
        return 0;
    }
    if (value >= 0.0 && value <= 4294967295.0) {
        return static_cast<std::uint32_t>(value);
    }
    // guess: any other number is wrapped to 32 bits.
    const std::uint32_t wrapped = static_cast<std::uint32_t>(std::fmod(std::floor(std::fabs(value)), 4294967296.0));
    return value < 0.0 ? 0 - wrapped : wrapped;
}

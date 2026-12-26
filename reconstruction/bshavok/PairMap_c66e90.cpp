// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the key and the table layout follow unmapped/support/PairMapc670b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xc66e90 PairMap_c66e90::Functionc66e90
// Adapted bodies: none
// slot: GUESS(low)
#include "PairMap_c66e90.h"

// Looks the key up and copies its value out; the value stays as it is when the key is missing.
hkResult PairMap_c66e90::Functionc66e90(Key a_key, Value& a_value) const
{
    // slots are counted with 32 bits, as hashMod is
    const std::int32_t slot = static_cast<std::int32_t>(Functionc66a30(a_key));
    if (slot <= hashMod) {
        a_value = entries[slot].value;
        return hkResult::kSuccess;
    }
    return hkResult::kFailure;
}

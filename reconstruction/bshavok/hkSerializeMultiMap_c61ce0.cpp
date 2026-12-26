// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc61ce0 hkSerializeMultiMap_c61ce0::removeByValue
// Adapted bodies: none
#include "hkSerializeMultiMap_c61ce0.h"

// Removes the first element matching a_value from the value chain associated with a_key.
void hkSerializeMultiMap_c61ce0::removeByValue(void* a_key, void* const& a_value)
{
    for (std::int32_t idx = FindFirstIndex(a_key); idx != -1; idx = valueChain[idx].next) {
        if (valueChain[idx].value == a_value) {
            RemoveAt(a_key, idx);
            return;
        }
    }
}

// Source exposure: mixed (this project's unit for 0x15cfde0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
// 0x15d22c0 ClearLists15d22c0
#include "FreeFunction_15d22c0.h"

// Empties the list of entries, then deletes the registered items and empties their list.
void ClearLists15d22c0()
{
    g_ownedEntries369ad98.Clear();
    for (std::uint32_t i = 0; i < g_registeredItems15cfde0.size; ++i) {
        delete g_registeredItems15cfde0[i];
    }
    g_registeredItems15cfde0.Clear();
}

// Source exposure: mixed (this project's unit for 0x41e5a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154440 Function154440
// CI hash: 0x154440 ?Function154440@@YAPEAVTESForm@@H@Z
#include "FreeFunction_154440.h"

// guess: gives one of the default objects by its number, or null when there is none.
TESForm* Function154440(int a_index)
{
    static DefaultObjects154440 table;
    if (table.present[a_index]) {
        return table.objects[a_index];
    }
    return nullptr;
}

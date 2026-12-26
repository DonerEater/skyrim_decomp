// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e34c0 Function15e34c0
// Adapted bodies: none
#include "FreeFunction_15e34c0.h"

// Releases every registered entry in the global table and resets the entry count.
void Function15e34c0()
{
    for (std::uint32_t i = 0; i < g_entryCount369aff0; ++i) {
        Entry15e34c0* entry = g_entries369b000[i];
        if (entry) {
            delete entry;
        }
        g_entries369b000[i] = nullptr;
    }
    g_entryCount369aff0 = 0;
}

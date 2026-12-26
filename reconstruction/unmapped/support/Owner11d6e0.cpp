// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11d6e0 Owner11d6e0::Function11d6e0
// CI hash: 0x11d6e0 ?Function11d6e0@Owner11d6e0@@QEAAPEAPEAXI@Z
#include "Owner11d6e0.h"

// Gives the address of one entry of the shared table.
// guess: a member function, as its first argument is not used.
void** Owner11d6e0::Function11d6e0(std::uint32_t a_index)
{
    return &g_entries369adb0[a_index];
}

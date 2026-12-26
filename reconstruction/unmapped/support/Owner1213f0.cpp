// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1213f0 Owner1213f0::Function1213f0
// CI hash: 0x1213f0 ?Function1213f0@Owner1213f0@@QEAAPEAPEAX_K@Z
#include "Owner1213f0.h"

// Gives the address of one entry of the shared table.
// guess: a member function, as its first argument is not used.
void** Owner1213f0::Function1213f0(std::uint64_t a_index)
{
    return &g_entries369adc8[a_index];
}

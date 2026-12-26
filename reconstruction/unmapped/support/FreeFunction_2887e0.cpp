// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x2887e0 Function2887e0
// Adapted bodies: none
#include "FreeFunction_2887e0.h"

// Lazily initializes the 11-entry cached name table and returns the entry at a_index or the empty fallback.
const FixedString_2887e0& Function2887e0(std::int32_t a_index)
{
    if (!g_namesInit_2887e0) {
        g_namesInit_2887e0 = true;
        g_names_2887e0[0] = GetNameTable_1544f0()->strB0;
        g_names_2887e0[1] = GetNameTable_1544f0()->strB8;
        g_names_2887e0[2] = GetNameTable_1544f0()->strC0;
        g_names_2887e0[3] = GetNameTable_1544f0()->strC8;
        g_names_2887e0[4] = GetNameTable_1544f0()->strD0;
        g_names_2887e0[5] = GetNameTable_1544f0()->strE0;
        g_names_2887e0[6] = GetNameTable_1544f0()->strE0;
        g_names_2887e0[7] = GetNameTable_1544f0()->strE8;
        g_names_2887e0[8] = GetNameTable_1544f0()->strB0;
        g_names_2887e0[9] = GetNameTable_1544f0()->strE8;
        g_names_2887e0[10] = FixedString_2887e0();
    }

    if (static_cast<std::uint32_t>(a_index) <= 10) {
        return g_names_2887e0[a_index];
    }
    return g_names_2887e0[10];
}

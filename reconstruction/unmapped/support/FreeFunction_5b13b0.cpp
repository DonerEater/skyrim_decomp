// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x5b13b0 Function5b13b0
#include "FreeFunction_5b13b0.h"

// Stores the two global Scaleform values, resets the menu state flag, and opens the content menu.
void Function5b13b0(const GFxValue_5b13b0* a_valA, const GFxValue_5b13b0* a_valB,
                    const GFxValue_5b13b0* a_valC)
{
    g_valA_5b13b0 = *a_valA;
    g_valB_5b13b0 = *a_valB;
    g_flag_5b13b0 = 0;
    g_menu_5b13b0.Open(g_movie_5b13b0, a_valA, a_valB, a_valC);
}

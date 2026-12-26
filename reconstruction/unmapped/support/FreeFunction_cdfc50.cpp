// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcdfc50 Functioncdfc50
// Adapted bodies: none.
#include "FreeFunction_cdfc50.h"

// Forwards a_1, a_2, and a_5 to Helper_cdf660, ignoring a_3 and a_4.
void Functioncdfc50(void* a_1, void* a_2, void* a_3, void* a_4, void* a_5)
{
    (void)a_3;
    (void)a_4;
    Helper_cdf660(a_1, a_2, a_5);
}

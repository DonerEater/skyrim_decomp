// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1473b20 Function1473b20
// Adapted bodies: none
#include "FreeFunction_1473b20.h"

// Orders three string-span entries in place using median-of-three comparisons.
void Function1473b20(Entry_1473b20* a_first, Entry_1473b20* a_mid, Entry_1473b20* a_last)
{
    if (Compare_1473b20(a_mid, a_first) < 0) {
        SwapEntries_1473b20(a_mid, a_first);
    }
    if (Compare_1473b20(a_last, a_mid) < 0) {
        SwapEntries_1473b20(a_last, a_mid);
        if (Compare_1473b20(a_mid, a_first) < 0) {
            SwapEntries_1473b20(a_mid, a_first);
        }
    }
}

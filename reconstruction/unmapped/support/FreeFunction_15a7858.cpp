// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a7858 Function15a7858
// Recipe: reconstruction/recipes/o2-os.json
// Adapted bodies: none.
#include "FreeFunction_15a7858.h"

#include <intrin.h>

// Clears g_lock_15a7858 atomically when Helper_15a8ab0() returns non-zero and a_nested is zero.
void Function15a7858(std::uint8_t a_nested)
{
    if (Helper_15a8ab0() && a_nested == 0) {
        // Atomically clears the shared lock pointer.
        _InterlockedExchangePointer(&g_lock_15a7858, nullptr);
    }
}

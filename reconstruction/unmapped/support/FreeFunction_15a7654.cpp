// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a7654 Function15a7654
// Recipe: reconstruction/recipes/o2-os.json
// Adapted bodies: none.
#include "FreeFunction_15a7654.h"

// Dispatches to Helper_15a9c06(&g_state_15a7654) when Helper_15a8ab0() is non-zero, or Helper_15a9c18() when Helper_15b9db4() is zero.
void Function15a7654()
{
    if (Helper_15a8ab0() != 0)
    {
        Helper_15a9c06(&g_state_15a7654);
        return;
    }
    if (Helper_15b9db4() == 0)
    {
        Helper_15a9c18();
    }
}

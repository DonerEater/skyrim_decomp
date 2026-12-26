// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd32580 GFxASCharacter::EnsureGeometry
// CI hash: 0xd32580 ?EnsureGeometry@GFxASCharacter@@QEAAXXZ
// Adapted bodies: none
// current: GUESS(low)
#include "GFxASCharacter_d32580.h"

// Gives the character its own geometry record when it has none yet, filled from its current matrix.
void GFxASCharacter::EnsureGeometry()
{
    if (!geometry) {
        Geometry_d32580 current;
        StoreGeometry(ReadGeometry(current));
    }
}

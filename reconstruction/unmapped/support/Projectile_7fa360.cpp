// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7fa360 Projectile_7fa360::DetachHavok
// CI hash: 0x7fa360 ?DetachHavok@Projectile_7fa360@@QEAAXXZ
#include "Projectile_7fa360.h"

// guess: takes the projectile out of the physics of the cell.
void Projectile_7fa360::DetachHavok()
{
    if (phantom.get()) {
        const BSSpinLockGuard guard(lock);
        Function1047f70(phantom.get(), nullptr, false);
        phantom->RemoveFromCurrentWorld();
        phantom = nullptr;
    }
    Function2e9340();
}

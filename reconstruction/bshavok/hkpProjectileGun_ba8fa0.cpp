// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba8fa0 hkpProjectileGun::Functionba8fa0
// Adapted bodies: none.
#include "hkpProjectileGun_ba8fa0.h"

// Finds the first projectile whose lowest flag bit is not set; null when there is none.
hkpGunProjectile* hkpProjectileGun::Functionba8fa0() const
{
    for (std::int32_t i = 0; i < unk48._size; ++i)
    {
        hkpGunProjectile* const projectile = unk48._data[i];
        if ((projectile->flags & hkpGunProjectile::kFlag01) == 0)
        {
            return projectile;
        }
    }
    return nullptr;
}

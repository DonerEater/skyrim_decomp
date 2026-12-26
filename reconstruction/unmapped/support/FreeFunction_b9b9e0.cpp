// Source exposure: mixed (pinned image listing and existing declarations through hkpProjectileGun_ba8c30.h).
// Code origin: original reconstruction of a guarded in-place construction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xb9b9e0 Functionb9b9e0
// CI hash: 0xb9b9e0 ?Functionb9b9e0@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_b9b9e0.h"
#include <new>

void Functionb9b9e0(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) hkpProjectileGun();
    }
}

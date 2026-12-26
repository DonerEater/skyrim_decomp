// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7fc140 Projectile_7fc140::AttachLight
// CI hash: 0x7fc140 ?AttachLight@Projectile_7fc140@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_e_o2.cpp:462
// Adapted bodies: Projectile_7fc140::AttachLight, from src/f4staging/f4blk_140fc0000_e_o2.cpp (0x140fce9a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Projectile_7fc140.h"

// When there is 3D, a base light and the reference is not deleted, makes a light and, if it differs from the held one, takes a reference to it, holds it and drops the old one.
void Projectile_7fc140::AttachLight()
{
    if (Get3D()) {
        TESObjectLIGH_7fc140* light = pBaseObject->pLight;
        if (light && !IsDeleted()) {
            NiLight_7fc140* newLight = light->GenDynamic(this, Get3D(), true, false, false);
            NiLight_7fc140* old = spLight;
            if (old != newLight) {
                if (newLight) {
                    _InterlockedIncrement(&newLight->refCount);  // the count is shared between threads
                }
                spLight = newLight;
                if (old && AtomicDecrement_7fc140(&old->refCount) == 0) {
                    old->DeleteThis();
                }
            }
        }
    }
}

// Source exposure: mixed (the pinned image listing; run-time type names; community declarations, CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfbad70 NiPSysSphericalCollider::ProcessClone
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#include "NiPSysSphericalCollider_fbad70.h"

// Finishes a clone: it follows the clone of the scene object, or the same object when that was not cloned.
void NiPSysSphericalCollider::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysCollider::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysSphericalCollider* const clone = static_cast<NiPSysSphericalCollider*>(cloned);
    if (colliderObject) {
        if (a_cloning->GetAt(colliderObject, cloned)) {
            clone->colliderObject = static_cast<NiAVObject*>(cloned);
        } else {
            clone->colliderObject = colliderObject;
        }
    }
}

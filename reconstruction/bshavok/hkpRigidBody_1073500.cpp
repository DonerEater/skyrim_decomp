// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock comes from the merged bhkSimpleShapePhantom_10873f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1073500 hkpRigidBody_1073500::MakeDynamic
// CI hash: 0x1073500 ?MakeDynamic@hkpRigidBody_1073500@@QEAAXXZ
// Adapted bodies: none.
#include "hkpRigidBody_1073500.h"

// Lets the body move by itself again, unless it already does, while its world is locked.
void hkpRigidBody_1073500::MakeDynamic()
{
    ScopedLock_10873f0 lock(world);
    if (static_cast<HavokMotionType>(motionType) == HavokMotionType::kKeyframed || quality != HavokQuality::kMoving) {
        SetMotionType(HavokMotionType::kDynamic, 1, 0);
        quality = HavokQuality::kMoving;
        SetKeyframedMode(false);
    }
}

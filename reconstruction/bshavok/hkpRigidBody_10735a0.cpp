// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock comes from the merged bhkSimpleShapePhantom_10873f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10735a0 hkpRigidBody_10735a0::MakeKeyframed
// CI hash: 0x10735a0 ?MakeKeyframed@hkpRigidBody_10735a0@@QEAAXXZ
// Adapted bodies: none.
#include "hkpRigidBody_10735a0.h"

// Makes the body follow set positions, unless it already does, while its world is locked.
void hkpRigidBody_10735a0::MakeKeyframed()
{
    ScopedLock_10873f0 lock(world);
    if (static_cast<HavokMotionType>(motionType) != HavokMotionType::kKeyframed || quality != HavokQuality::kKeyframedQuality) {
        SetMotionType(HavokMotionType::kKeyframed, 1, 0);
        quality = HavokQuality::kKeyframedQuality;
        SetKeyframedMode(true);
    }
}

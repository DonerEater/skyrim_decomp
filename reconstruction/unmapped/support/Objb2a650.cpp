// Source exposure: mixed (the image's run-time type information; names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb2a650 hkbDefaultRaycastInterface::hkbDefaultRaycastInterface
// CI hash: 0xb2a650 ??0hkbDefaultRaycastInterface@@QEAA@PEAVhkpWorld@@@Z
// Adapted bodies: none.
#include "Objb2a650.h"

// Keeps the world the rays are cast in and sets no slope limit.
hkbDefaultRaycastInterface::hkbDefaultRaycastInterface(hkpWorld* a_world) :
    world(a_world),
    minGroundSlope(0.0f)
{}

// Source exposure: mixed (the pinned image, its run-time type information and its listing; CrashLogger PDB names; community and sibling declarations through NiPointer.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_projectileSphereShapeOther, g_projectileSphereShape1, g_projectileSphereShape2, g_projectileSphereShape3: GUESS(low); named after the use given beside each object, or after the address
// 0x17a0930 g_projectileSphereShapeOther (teardown)
// CI hash: 0x17a0930 ??__Fg_projectileSphereShapeOther@@YAXXZ
// 0x17a0970 g_projectileSphereShape1 (teardown)
// CI hash: 0x17a0970 ??__Fg_projectileSphereShape1@@YAXXZ
// 0x17a09b0 g_projectileSphereShape2 (teardown)
// CI hash: 0x17a09b0 ??__Fg_projectileSphereShape2@@YAXXZ
// 0x17a09f0 g_projectileSphereShape3 (teardown)
// CI hash: 0x17a09f0 ??__Fg_projectileSphereShape3@@YAXXZ
#include "bhkSphereShape_17a0930.h"

// Shared objects released when the process ends. The type follows from what is stored in each pointer,
// an object of 0x28 bytes, built by the constructor 0x804730, with the function table of bhkSphereShape.
static NiPointer<bhkSphereShape> g_projectileSphereShapeOther;  // 0x32529a0; built by 0x7ff6a0 when none of the three common radii fits
static NiPointer<bhkSphereShape> g_projectileSphereShape1;  // 0x3252988; built by 0x7ff230 with the radius of the setting at 0x20b9490, common radius 1 for projectiles
static NiPointer<bhkSphereShape> g_projectileSphereShape2;  // 0x3252990; built by 0x7ff230 with the radius of the setting at 0x20b94a8, common radius 2 for projectiles
static NiPointer<bhkSphereShape> g_projectileSphereShape3;  // 0x3252998; built by 0x7ff230 with the radius of the setting at 0x20b94c0, common radius 3 for projectiles

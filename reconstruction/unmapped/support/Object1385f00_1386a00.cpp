// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Owner1386b48.h, InstanceCounted.h and FreeFunction_13875b0.h, which state their own sources).
// Code origin: adapted from FreeFunction_1385f00 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), which has the class, and from the merged class in unmapped/support/Owner1386b48.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1386a00 Object1385f00::~Object1385f00
// CI hash: 0x1386a00 ??1Object1385f00@@UEAA@XZ
// 0x1386d80 Object1385f00::`scalar deleting destructor'
// CI hash: 0x1386d80 ??_GObject1385f00@@UEAAPEAXI@Z
// Adapted bodies: ~Object1385f00 and ~Owner1386b48Base178, from unmapped/support/FreeFunction_1385f00.h of the pull request, after Obj1386d00 in unmapped/support/Obj1386d00.h
#include "Object1385f00_1386a00.h"

// Detaches from the peer first, so that it cannot reach the state while that is destroyed. The cast is the one of the base.
Object1385f00::~Object1385f00()
{
    Function13875b0(reinterpret_cast<OuterNode13875b0*>(static_cast<Owner1386b48Base178*>(this)));
}

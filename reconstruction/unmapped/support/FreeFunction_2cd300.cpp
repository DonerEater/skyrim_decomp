// Source exposure: mixed (pinned image listing and CrashLogger names through NiAVObject_2d67d0.h).
// Code origin: original reconstruction of a guarded call using the existing scene object declaration.
// SPDX-License-Identifier: CC0-1.0
// 0x2cd300 Function2cd300
// CI hash: 0x2cd300 ?Function2cd300@@YAXPEAVNiAVObject@@@Z
// Adapted bodies: none.
#include "FreeFunction_2cd300.h"

void Function2cd300(NiAVObject* a_object)
{
    if (a_object) {
        NiAVObject::RefreshParticlesInTree(a_object);
    }
}

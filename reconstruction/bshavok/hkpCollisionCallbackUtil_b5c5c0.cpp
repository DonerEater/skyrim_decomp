// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5c5c0 hkpCollisionCallbackUtil::requireCollisionCallbackUtil
// CI hash: 0xb5c5c0 ?requireCollisionCallbackUtil@hkpCollisionCallbackUtil@@SAXPEAVhkpWorld@@@Z
// 0xb5c710 hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
// CI hash: 0xb5c710 ??1hkpEndOfStepCallbackUtil@@UEAA@XZ
// Adapted bodies: none.
#include "hkpCollisionCallbackUtil_b5c5c0.h"

// Attaches the extension to the world when it has none yet, and counts the request.
void hkpCollisionCallbackUtil::requireCollisionCallbackUtil(hkpWorld* a_world)
{
    hkpWorldExtension* extension = a_world->findWorldExtension(kCollisionCallback);
    if (!extension) {
        extension = new hkpCollisionCallbackUtil;
        a_world->addWorldExtension(extension);
        extension->removeReference();
    }
    ++extension->unk1C;
}

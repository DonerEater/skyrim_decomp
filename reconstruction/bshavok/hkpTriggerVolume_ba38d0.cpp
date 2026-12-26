// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba38d0 hkpTriggerVolume::hkpTriggerVolume
// CI hash: 0xba38d0 ??0hkpTriggerVolume@@QEAA@PEAVhkpEntity@@@Z
// 0xba3cb0 hkpTriggerVolume::~hkpTriggerVolume
// CI hash: 0xba3cb0 ??1hkpTriggerVolume@@UEAA@XZ
// Adapted bodies: none.
#include "hkpTriggerVolume_ba38d0.h"

// Listens to a body, and lets the body know its volume.
hkpTriggerVolume::hkpTriggerVolume(hkpEntity* a_body) :
    unk48(a_body),
    unk50(0)
{
    a_body->addContactListener(this);
    a_body->addEntityListener(this);
    a_body->setProperty(kTriggerVolume, this);
    a_body->setProperty(kTriggerVolumeOrder, g_int32664f4);
    if (a_body->world) {
        addTriggerVolume(a_body->world);
    }
    addReference();
}

// Stops listening to the body, when there still is one, and gives back the references of the bodies it knows.
hkpTriggerVolume::~hkpTriggerVolume()
{
    if (unk48) {
        unk48->removeProperty(kTriggerVolumeOrder);
        unk48->removeProperty(kTriggerVolume);
        unk48->removeEntityListener(this);
        unk48->removeContactListener(this);
    }
    removeReferences(unk28._data, unk28._size, sizeof(hkReferencedObject*));
    const int numEvents = unk38._size;
    for (int i = 0; i < numEvents; ++i) {
        unk38[i].unk08->removeReference();
    }
}

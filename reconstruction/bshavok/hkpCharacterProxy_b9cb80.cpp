// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, 2013 map names and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the class view follows the merged bshavok/hkpCharacterProxy_b9cae0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb9cb80 hkpCharacterProxy::~hkpCharacterProxy
// CI hash: 0xb9cb80 ??1hkpCharacterProxy@@UEAA@XZ
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpCharacterProxy_b9cb80.h"

// Takes the character out of the listener lists of the bodies, the phantoms and the trigger volumes it knows, takes its property off its
// own phantom and gives up the reference to that phantom. The arrays then give their storage back.
hkpCharacterProxy::~hkpCharacterProxy()
{
    for (std::int32_t index = 0; index < bodies._size; ++index) {
        bodies._data[index]->RemoveEntityListener(this);
    }
    bodies._size = 0;

    for (std::int32_t index = 0; index < phantoms._size; ++index) {
        phantoms._data[index]->RemovePhantomListener(this);
    }
    phantoms._size = 0;

    const std::int32_t count = overlappingTriggerVolumes._size;
    for (std::int32_t index = 0; index < count; ++index) {
        overlappingTriggerVolumes._data[index]->triggerBody->RemoveEntityListener(this);
    }

    shapePhantom->removeProperty(kCharacterProxyProperty);
    shapePhantom->RemoveReference();
}

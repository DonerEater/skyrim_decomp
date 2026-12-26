// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc64040 hkDataWorldNative::~hkDataWorldNative
// CI hash: 0xc64040 ??1hkDataWorldNative@@UEAA@XZ
// Adapted bodies: none.
#include "hkDataWorldNative_c64040.h"

// Deletes the data objects in the map.
hkDataWorldNative::~hkDataWorldNative()
{
    ObjectMap::Iterator it = unk20.getIterator();
    hkBool              valid;
    unk20.isValid(valid, it);
    while (valid) {
        delete unk20.getValue(it);
        it = unk20.getNext(it);
        unk20.isValid(valid, it);
    }
}

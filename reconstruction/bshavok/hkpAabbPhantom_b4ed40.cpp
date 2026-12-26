// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/FreeFunction_b4de90.h and bshavok/hkpAabbPhantom_b4e380.h: community declarations, CrashLogger PDB names, sibling sources and 2013 linker map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xb62740 (reconstruction/bshavok/hkpSimpleShapePhantom_b62740.cpp) and written from the pinned image listing; the class is declared in the merged hkpAabbPhantom_b4e380.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4ed40 hkpAabbPhantom::Clone
// CI hash: 0xb4ed40 ?Clone@hkpAabbPhantom@@UEBAPEAVhkpPhantom@@XZ
// Labels: hkpAabbPhantom_b4ed40.h.
// copy, overlapCopies, listenerCopies: GUESS(low)
// Adapted bodies: hkpAabbPhantom::Clone, adapted from hkpSimpleShapePhantom_b62740::Clone (0xb62740) in reconstruction/bshavok/hkpSimpleShapePhantom_b62740.cpp of this repository.
#include "hkpAabbPhantom_b4ed40.h"

// Makes a phantom with the same box, collision filter, listeners and properties.
hkpPhantom* hkpAabbPhantom::Clone() const
{
    hkpAabbPhantom* copy = new hkpAabbPhantom(aabb, m_kCollidable.m_broadPhaseHandle.collisionFilterInfo);

    hkArray<hkpPhantomOverlapListener*>& overlapCopies = copy->overlapListeners;
    if (GetCapacityb62740(overlapCopies) < overlapListeners._size) {
        FreeStorageb62740(overlapCopies);
        AllocateStorageb62740(overlapCopies, overlapListeners._size);
    }
    CopyElementsb62740(overlapCopies, overlapListeners);

    hkArray<hkpPhantomListener*>& listenerCopies = copy->phantomListeners;
    if (GetCapacityb62740(listenerCopies) < phantomListeners._size) {
        FreeStorageb62740(listenerCopies);
        AllocateStorageb62740(listenerCopies, phantomListeners._size);
    }
    CopyElementsb62740(listenerCopies, phantomListeners);

    CopyPropertiesb4de90(copy, this);
    return copy;
}

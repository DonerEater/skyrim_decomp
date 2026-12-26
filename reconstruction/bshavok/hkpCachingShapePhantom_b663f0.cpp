// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; sibling declarations through the included merged headers; community headers, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb663f0 hkpCachingShapePhantom_b663f0::Clone
// CI hash: 0xb663f0 ?Clone@hkpCachingShapePhantom_b663f0@@UEBAPEAVhkpPhantom@@XZ
// Adapted bodies: none.
#include "hkpCachingShapePhantom_b663f0.h"

// Makes a phantom with the same shape, place, collision filter, listeners and properties. What it overlaps is not copied.
hkpPhantom* hkpCachingShapePhantom_b663f0::Clone() const
{
    hkpCachingShapePhantom_b663f0* copy = new hkpCachingShapePhantom_b663f0(static_cast<const hkpShape*>(m_kCollidable.m_shape), GetTransformb62740(motionState), m_kCollidable.m_broadPhaseHandle.collisionFilterInfo);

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

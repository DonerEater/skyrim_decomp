// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3ffa0 hkpListShape::hkpListShape
// CI hash: 0xb3ffa0 ??0hkpListShape@@QEAA@PEBQEBVhkpShape@@HW4ReferencePolicy@0@@Z
// Adapted bodies: none.
#include "hkpListShape_b3ffa0.h"

// Takes the shapes, with room for at least four, and switches all of them on.
hkpListShape::hkpListShape(const hkpShape* const* a_shapes, int a_numShapes, ReferencePolicy a_policy) :
    hkpShapeCollection(kListShape, CollectionType::kList)
{
    childInfo.reserve(4);
    setShapes(a_shapes, a_numShapes, nullptr, a_policy);
    for (int i = 0; i < 8; ++i) {
        enabledChildren[i] = 0xFFFFFFFFu;
    }
    flags = 0;
    numDisabledChildren = 0;
}

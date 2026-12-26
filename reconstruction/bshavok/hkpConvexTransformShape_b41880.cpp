// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb41880 hkpConvexTransformShape::hkpConvexTransformShape
// CI hash: 0xb41880 ??0hkpConvexTransformShape@@QEAA@PEBVhkpConvexShape@@AEBVhkTransform@@W4ReferencePolicy@hkpShapeContainer@@@Z
// Adapted bodies: none
#include "hkpConvexTransformShape_b41880.h"

// Wraps the child shape with its own radius and keeps the transform.
hkpConvexTransformShape::hkpConvexTransformShape(const hkpConvexShape* a_childShape, const hkTransform& a_transform,
                                                 hkpShapeContainer::ReferencePolicy a_policy) :
    hkpConvexTransformShapeBase(hkpShapeType::kConvexTransform, a_childShape->radius, a_childShape, a_policy),
    transform(a_transform)
{
}

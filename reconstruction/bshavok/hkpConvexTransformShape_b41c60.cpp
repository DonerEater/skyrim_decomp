// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; names from the 2013 linker map; the included merged headers).
// Code origin: written from the pinned image listing; the ray and shape views and the four bodies follow hkpConvexTranslateShape_b42370 in open pull request 4298 at cd256d2f7d and hkpBvShape_b36c00 in open pull request 4278 at 99008f48d8, same contributor, MIT; ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb41c60 hkpConvexTransformShape::CastRayImpl
// 0xb41e20 hkpConvexTransformShape::CastRayWithCollectorImpl
// 0xb46780 hkpTransformShape::CastRayImpl
// 0xb46950 hkpTransformShape::CastRayWithCollectorImpl
// CI hash: 0xb41c60 ?CastRayImpl@hkpConvexTransformShape@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// CI hash: 0xb41e20 ?CastRayWithCollectorImpl@hkpConvexTransformShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBUhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// CI hash: 0xb46780 ?CastRayImpl@hkpTransformShape@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// CI hash: 0xb46950 ?CastRayWithCollectorImpl@hkpTransformShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBUhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: ChangeLevel and SetKey in the header, from hkpShapeRayCastOutput::ChangeLevel and SetKey in CharmedBaryon/CommonLibSSE-NG@b93280e (include/RE/H/hkpShapeRayCastOutput.h, MIT); both CastRayImpl, from hkpConvexTranslateShape::CastRayImpl (reconstruction/bshavok/hkpConvexTranslateShape_b42370.cpp) in open pull request 4298 at cd256d2f7d (contrib/batch-63, same contributor, MIT); both CastRayWithCollectorImpl, from hkpBvShape::CastRayWithCollectorImpl (reconstruction/bshavok/hkpBvShape_b36c00.cpp) in open pull request 4278 at 99008f48d8 (contrib/batch-62, same contributor, MIT)
#include "hkpConvexTransformShape_b41c60.h"

// A timer that stands alone starts and ends with the same kind of command as the next timer of a list, so the functions use
// hkTimerSplitList for both.

// Casts the ray, taken into the space of the child, against the child shape, one level further down in the list of shape keys. When
// the child is hit, the hit normal is turned back into this shape's space and the key on this shape's own level becomes 0, for the
// only child.
hkBool hkpConvexTransformShape::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkTimerSplitList(g_timerName19eb1e0);
    hkpShapeRayCastInput childInput = a_input;
    childInput.from = childTransform.TransformedInversePosition(a_input.from);
    childInput.to = childTransform.TransformedInversePosition(a_input.to);
    a_output.ChangeLevel(1);
    hkBool hasHit = childShape->CastRayImpl(childInput, a_output);
    a_output.ChangeLevel(-1);
    if (hasHit) {
        // The child gave the normal in its own space.
        const __m128 childNormal = a_output.normal;
        VectorTransforms::TransformDirection_aa7180(&a_output.normal, &childTransform.rotation, &childNormal);
        a_output.SetKey(0);
    }
    hkTimerSplitList(g_timerEnd);
    return hasHit;
}

// Casts the ray, taken into the space of the child, against the child shape. The collector gets a body of its own for the child: the
// given body as its parent, the key 0 and, in place of the motion, the transform of the child in the world.
void hkpConvexTransformShape::CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    hkTimerSplitList(g_timerName19eb1f0);
    hkpShapeRayCastInput childInput = a_input;
    childInput.from = childTransform.TransformedInversePosition(a_input.from);
    childInput.to = childTransform.TransformedInversePosition(a_input.to);
    // The motion of a body starts with the transform of the body.
    const hkTransform& bodyTransform = *static_cast<const hkTransform*>(a_cdBody.motion);
    hkTransform worldTransform;
    worldTransform.setMul(bodyTransform, childTransform);
    hkpCdBody childBody;
    childBody.parent = &a_cdBody;
    childBody.motion = &worldTransform;
    childBody.shape = childShape;
    childBody.shapeKey = 0;
    childShape->CastRayWithCollectorImpl(childInput, childBody, a_collector);
    hkTimerSplitList(g_timerEnd);
}

// The same as hkpConvexTransformShape::CastRayImpl, for a child of any kind.
hkBool hkpTransformShape::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkTimerSplitList(g_timerName19eb348);
    hkpShapeRayCastInput childInput = a_input;
    childInput.from = childTransform.TransformedInversePosition(a_input.from);
    childInput.to = childTransform.TransformedInversePosition(a_input.to);
    a_output.ChangeLevel(1);
    hkBool hasHit = childShape->CastRayImpl(childInput, a_output);
    a_output.ChangeLevel(-1);
    if (hasHit) {
        // The child gave the normal in its own space.
        const __m128 childNormal = a_output.normal;
        VectorTransforms::TransformDirection_aa7180(&a_output.normal, &childTransform.rotation, &childNormal);
        a_output.SetKey(0);
    }
    hkTimerSplitList(g_timerEnd);
    return hasHit;
}

// The same as hkpConvexTransformShape::CastRayWithCollectorImpl, for a child of any kind.
void hkpTransformShape::CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    hkTimerSplitList(g_timerName19eb348);
    hkpShapeRayCastInput childInput = a_input;
    childInput.from = childTransform.TransformedInversePosition(a_input.from);
    childInput.to = childTransform.TransformedInversePosition(a_input.to);
    // The motion of a body starts with the transform of the body.
    const hkTransform& bodyTransform = *static_cast<const hkTransform*>(a_cdBody.motion);
    hkTransform worldTransform;
    worldTransform.setMul(bodyTransform, childTransform);
    hkpCdBody childBody;
    childBody.parent = &a_cdBody;
    childBody.motion = &worldTransform;
    childBody.shape = childShape;
    childBody.shapeKey = 0;
    childShape->CastRayWithCollectorImpl(childInput, childBody, a_collector);
    hkTimerSplitList(g_timerEnd);
}

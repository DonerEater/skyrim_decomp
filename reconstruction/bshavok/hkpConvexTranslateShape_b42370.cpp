// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpWorld_b5a190.h, CrashLogger PDB names and layouts).
// Code origin: written from the pinned image listing; the extended shape view and the timed cast follow hkpBvShape::CastRayImpl (reconstruction/bshavok/hkpBvShape_b36c00.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT); ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb42370 hkpConvexTranslateShape::CastRayImpl
// CI hash: 0xb42370 ?CastRayImpl@hkpConvexTranslateShape@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// Adapted bodies: hkpShapeRayCastOutput::ChangeLevel and SetKey in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e (include/RE/H/hkpShapeRayCastOutput.h, MIT); hkpConvexTranslateShape::CastRayImpl, from hkpBvShape::CastRayImpl (reconstruction/bshavok/hkpBvShape_b36c00.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT)
#include "hkpConvexTranslateShape_b42370.h"

// Casts the ray, moved back by the offset of the child, against the child shape, one level further down in the list of shape keys. When
// the child is hit, the key on this shape's own level becomes 0, for the only child.
hkBool hkpConvexTranslateShape::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
    hkTimerSplitList(g_timerName19eb1e0);
    hkpShapeRayCastInput childInput = a_input;
    // The ray is given in this shape's space; the child's space starts at childOffset.
    childInput.from = _mm_sub_ps(a_input.from, childOffset);
    // The end of the ray moves in the same way.
    childInput.to = _mm_sub_ps(a_input.to, childOffset);
    a_output.ChangeLevel(1);
    hkBool hasHit = childShape->CastRayImpl(childInput, a_output);
    a_output.ChangeLevel(-1);
    if (hasHit) {
        a_output.SetKey(0);
    }
    hkTimerSplitList(g_timerEnd);
    return hasHit;
}

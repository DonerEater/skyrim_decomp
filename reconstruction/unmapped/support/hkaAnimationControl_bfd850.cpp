// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/Objbfd790.h, labelled there; unmapped/support/FreeFunction_b06c90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfd850 hkaAnimationControl_bfd850::getExtractedMotionDeltaReferenceFrameInternal
// CI hash: 0xbfd850 ?getExtractedMotionDeltaReferenceFrameInternal@hkaAnimationControl_bfd850@@QEBAXMAEAUhkQsTransformf_bfd850@@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419a0000_b_o2.cpp:886
// Adapted bodies: hkaAnimationControl_bfd850::getExtractedMotionDeltaReferenceFrameInternal, from src/f4staging/f4blk_1419a0000_b_o2.cpp (0x1419abc10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkaAnimationControl_bfd850.h"

// Writes the motion between the local time and the time a_deltaTime later to a_motion, or the identity when Functionbfd790 does not succeed.
void hkaAnimationControl_bfd850::getExtractedMotionDeltaReferenceFrameInternal(float a_deltaTime, hkQsTransformf_bfd850& a_motion, float a_cropStart,
                                                                               float a_cropEnd) const
{
    // the control is passed to the callee as the class that unit declares
    if (!reinterpret_cast<const Objbfd790*>(this)->Functionbfd790()) {
        a_motion.setIdentity();
        return;
    }
    float futureLocalTime;
    int loops;
    getFutureLocalTimeAndNumLoops(a_deltaTime, futureLocalTime, loops);
    m_binding->m_animation->getExtractedMotionDelta(m_localTime, futureLocalTime, loops, a_motion, a_cropStart, a_cropEnd);
}

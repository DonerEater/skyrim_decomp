// Source exposure: mixed (the pinned image listing; through hkQsTransform.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa82c0 Functionaa82c0
// CI hash: 0xaa82c0 ?Functionaa82c0@@YAXAEAUhkQsTransform@@AEBURotationTranslationaa82c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_aa82c0.h"

// Fills a transform from a rotation and a translation, with a scale of one on each axis.
void Functionaa82c0(hkQsTransform& a_target, const RotationTranslationaa82c0& a_source)
{
    _mm_store_ps(a_target.scale.quad, _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f));  // one on each axis
    _mm_store_ps(a_target.rotation.quad, a_source.rotation);        // all four lanes at once
    _mm_store_ps(a_target.translation.quad, a_source.translation);  // all four lanes at once
}

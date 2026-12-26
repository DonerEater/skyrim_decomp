// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbEvaluateHandleModifier_ae61a0.h and FreeFunction_b06c90.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb095a0 hkbEvaluateHandleModifier::Vfunc04
// CI hash: 0xb095a0 ?Vfunc04@hkbEvaluateHandleModifier@@UEAAXXZ
// Adapted bodies: none.
#include "hkbEvaluateHandleModifier_b095a0.h"

#include <intrin.h>

// Clears unk60, gives unk70 a default, marks unkb8 as no index and sets unk80, unka0, unka8, unkb0, unke0 and unke4 to zero.
void hkbEvaluateHandleModifier::Vfunc04()
{
    _mm_store_ps(unk60.quad, _mm_setzero_ps());  // all of unk60 becomes zero
    unk70 = reinterpret_cast<const hkVector4&>(g_default19ba510);  // the same four floats under the type of the member
    unk80 = 0;
    unka0 = 0;
    unka8 = 0;
    unkb0 = 0;
    unkb8 = kNoIndexb095a0;
    unke4 = 0;
    unke0 = 0;
}

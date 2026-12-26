// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xf8efc0 NiBezPosKey::InterpolateDerivative
// CI hash: 0xf8efc0 ?InterpolateDerivative@NiBezPosKey@@SAXMPEBU1@0PEAUNiPoint3@@@Z
#include "NiBezPosKey_f8efc0.h"

// The curve is ((cubic * t + quadratic) * t + outgoing) * t + position; this is its derivative by t.
void NiBezPosKey::InterpolateDerivative(float a_time, const NiBezPosKey* a_begin, const NiBezPosKey* a_end, NiPoint3* a_result)
{
    *a_result = (a_begin->quadratic * 2.0f + a_begin->cubic * (a_time * 3.0f)) * a_time + a_begin->outgoing;
}

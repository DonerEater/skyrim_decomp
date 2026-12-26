// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xf912d0 LinearPositionKey::Interpolate
// CI hash: 0xf912d0 ?Interpolate@LinearPositionKey@@SAXMPEBU1@0PEAUNiPoint3@@@Z
#include "LinearPositionKey_f912d0.h"

// Blends the two key positions; a_time runs from 0 at the begin key to 1 at the end key.
void LinearPositionKey::Interpolate(float a_time, const LinearPositionKey* a_begin, const LinearPositionKey* a_end, NiPoint3* a_result)
{
    *a_result = a_end->position * a_time + a_begin->position * (1.0f - a_time);
}

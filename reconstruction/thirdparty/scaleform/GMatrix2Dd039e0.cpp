// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd039e0 GMatrix2Dd039e0::Prepend
// CI hash: 0xd039e0 ?Prepend@GMatrix2Dd039e0@@QEAAAEAV1@AEBV1@@Z
// Adapted bodies: none.
#include "GMatrix2Dd039e0.h"

// Makes this the transform that applies the given one first and then what this was before.
GMatrix2Dd039e0& GMatrix2Dd039e0::Prepend(const GMatrix2Dd039e0& a_first)
{
    const GMatrix2Dd039e0 old(*this);
    data[0][0] = old.data[0][0] * a_first.data[0][0] + old.data[0][1] * a_first.data[1][0];
    data[1][0] = old.data[1][0] * a_first.data[0][0] + old.data[1][1] * a_first.data[1][0];
    data[0][1] = old.data[0][0] * a_first.data[0][1] + old.data[0][1] * a_first.data[1][1];
    data[1][1] = old.data[1][0] * a_first.data[0][1] + old.data[1][1] * a_first.data[1][1];
    data[0][2] = old.data[0][0] * a_first.data[0][2] + old.data[0][1] * a_first.data[1][2] + old.data[0][2];
    data[1][2] = old.data[1][0] * a_first.data[0][2] + old.data[1][1] * a_first.data[1][2] + old.data[1][2];
    return *this;
}

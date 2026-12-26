// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMatrix2Dd039e0, GMatrix2Dd039e0::Prepend, a_first: GUESS(low) STANDIN; the GMatrix2D of GMatrix2D.h, which declares no such member
// GMatrix2D, GMatrix2D::data: declared in thirdparty/scaleform/GMatrix2D.h
#pragma once

#include "GMatrix2D.h"

class GMatrix2Dd039e0 : public GMatrix2D
{
public:
    // Copies the values one by one.
    GMatrix2Dd039e0(const GMatrix2Dd039e0& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
    }

    // Makes this the transform that applies the given one first and then what this was before.
    GMatrix2Dd039e0& Prepend(const GMatrix2Dd039e0& a_first);
};

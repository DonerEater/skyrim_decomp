// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via unmapped/support/NiPoint3_1a18a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiPoint3: declared and labelled in the included unmapped/support/NiPoint3_1a18a0.h
// TES_1a5a60: GUESS(low) STANDIN
// FindLandAlongSegment, GetLandHeight_1a53d0: GUESS(low)
#pragma once

#include "../unmapped/support/NiPoint3_1a18a0.h"

class TES_1a5a60
{
public:
    virtual ~TES_1a5a60();  // 00

    // guess: walks from a_from towards a_to in steps of a_step until the point is at or below the land;
    // a_point receives the last point above the land.
    bool FindLandAlongSegment(const NiPoint3& a_from, const NiPoint3& a_to, NiPoint3& a_point, float a_step);
    bool GetLandHeight_1a53d0(const NiPoint3& a_position, float& a_height);
};

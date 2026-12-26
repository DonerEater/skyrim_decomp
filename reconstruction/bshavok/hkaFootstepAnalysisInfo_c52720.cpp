// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// Recipe reason: the absolute value is taken in single precision; the strict floating-point recipe takes it in double precision and converts back.
// Adapted bodies: none.
// 0xc52720 hkaFootstepAnalysisInfo::WidenRange
// CI hash: 0xc52720 ?WidenRange@hkaFootstepAnalysisInfo@@QEAAXHM@Z
// 0xc52760 hkaFootstepAnalysisInfo::WidenAbsoluteRange
// CI hash: 0xc52760 ?WidenAbsoluteRange@hkaFootstepAnalysisInfo@@QEAAXHM@Z
// 0xc527a0 hkaFootstepAnalysisInfo::RecordFlag
// CI hash: 0xc527a0 ?RecordFlag@hkaFootstepAnalysisInfo@@QEAAXH_N@Z
#include "hkaFootstepAnalysisInfo_c52720.h"

#include <cmath>

// Lowers a recorded minimum to the value if the value is smaller.
inline void LowerTo(float& a_lowest, float a_value)
{
    a_lowest = a_lowest < a_value ? a_lowest : a_value;
}

// Raises a recorded maximum to the value if the value is larger.
inline void RaiseTo(float& a_highest, float a_value)
{
    a_highest = a_highest > a_value ? a_highest : a_value;
}

// Widens the entry's first range to include the value.
void hkaFootstepAnalysisInfo::WidenRange(std::int32_t a_index, float a_value)
{
    LowerTo(lowest60._data[a_index], a_value);
    RaiseTo(highest70._data[a_index], a_value);
}

// Widens the entry's second range to include the absolute value.
void hkaFootstepAnalysisInfo::WidenAbsoluteRange(std::int32_t a_index, float a_value)
{
    const float magnitude = std::fabs(a_value);
    LowerTo(lowest80._data[a_index], magnitude);
    RaiseTo(highest90._data[a_index], magnitude);
}

// Writes 0 to the entry of the last array if the flag is set, else 1 to the entry of the array before it.
void hkaFootstepAnalysisInfo::RecordFlag(std::int32_t a_index, bool a_flag)
{
    if (a_flag) {
        unkB0._data[a_index] = 0.0f;
    } else {
        unkA0._data[a_index] = 1.0f;
    }
}

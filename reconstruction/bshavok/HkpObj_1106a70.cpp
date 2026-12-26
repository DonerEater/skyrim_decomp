// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1106a70 HkpObj_1106a70::SetTarget
// Adapted bodies: none
#include "HkpObj_1106a70.h"

// Replaces the referenced target and rebuilds both string-to-index lookup maps.
void HkpObj_1106a70::SetTarget(HkpRefTarget_1106a70* a_target)
{
    primaryMap.Clear();
    secondaryMap.Clear();

    target.Set(a_target);

    const std::int32_t primaryCount = target.ptr->primaryCount;
    for (std::int32_t i = 0; i < primaryCount; ++i)
    {
        primaryMap.Insert(target.ptr->primaryData[i].GetPointer(), i);
    }

    const std::int32_t secondaryCount = target.ptr->secondaryCount;
    for (std::int32_t i = 0; i < secondaryCount; ++i)
    {
        secondaryMap.Insert(target.ptr->secondaryData[i].GetPointer(), i);
    }
}

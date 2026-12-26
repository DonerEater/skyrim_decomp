// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb78960 hkpGenericConstraintData::Functionb78960
// Adapted bodies: none.
#include "hkpGenericConstraintData_b78960.h"

// Overwrites a run of vectors in the array, from a given index on, with the given values.
void hkpGenericConstraintData::Functionb78960(std::int32_t a_first, std::int32_t a_number, const __m128* a_values)
{
    for (std::int32_t i = a_first; i < a_first + a_number; ++i)
    {
        unk40._data[i] = *a_values++;
    }
}

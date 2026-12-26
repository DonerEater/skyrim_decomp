// Source exposure: mixed (the pinned image listing; through bshavok/hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc46390 Vectorc46390::Normalize
// CI hash: 0xc46390 ?Normalize@Vectorc46390@@QEAA?AURealc46360@@XZ
// Adapted bodies: none.
#include "Vectorc46390.h"

// Divides the values by their length and returns the length they had. A vector without a length becomes 1, 0, 0 ...
Realc46360 Vectorc46390::Normalize()
{
    Realc46360 length = Lengthc46360();
    float      first;
    _mm_store_ss(&first, length.value);  // all four components are the same
    if (first > kSmallestLengthc46390) {
        Ownerc46150::Functionc46150(*this, Reciprocalc46390(length).value);
    } else {
        // The values are written in groups of four.
        const std::int32_t numGroups = (_size + 3) >> 2;
        *GetGroups() = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);  // a one and three zeros
        const __m128* const end = GetGroups() + numGroups;
        for (__m128* group = GetGroups() + 1; group < end; ++group) {
            *group = _mm_setzero_ps();  // four zeros at once
        }
    }
    return length;
}

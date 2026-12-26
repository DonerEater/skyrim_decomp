// Source exposure: mixed (the pinned image listing; through bshavok/hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vectorc46390, Vectorc46390::Normalize, Vectorc46390::GetGroups, Reciprocalc46390, a_value, kSmallestLengthc46390: GUESS(low) STANDIN; the class is not identified
// Realc46360, Vectorc46360: declared in unmapped/support/Vectorc46360.h
// Ownerc46150: declared in unmapped/support/Ownerc46150_c46150.h
// hkArray: declared in bshavok/hkArray.h
#pragma once

#include "../../bshavok/hkArray.h"
#include "Ownerc46150_c46150.h"
#include "Vectorc46360.h"

// guess: a length that is not above this one counts as none.
constexpr float kSmallestLengthc46390 = 1.0e-10f;

// One divided by the value. A Realc46360 has the same number in all four components, whatever the vector it is made from.
inline Realc46360 Reciprocalc46390(const Realc46360& a_value)
{
    const __m128 quotient = _mm_div_ps(_mm_set1_ps(1.0f), a_value.value);  // the same register type as Realc46360 holds
    return Realc46360(_mm_shuffle_ps(quotient, quotient, _MM_SHUFFLE(0, 0, 0, 0)));  // repeats the first component
}

// A vector with any number of values; the storage is made of whole groups of four.
class Vectorc46390 : public Vectorc46360, public hkArray<float>
{
public:
    // Divides the values by their length and returns the length they had. A vector without a length becomes 1, 0, 0 ...
    Realc46360 Normalize();

    // The values as groups of four.
    __m128* GetGroups() { return reinterpret_cast<__m128*>(_data); }
};
static_assert(sizeof(Vectorc46390) == 0x10, "Vectorc46390 size");

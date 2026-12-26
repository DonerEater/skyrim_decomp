// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_defaultColor, ConstraintDraw, unk00, unk10, unk20, color, first, second, third, done, DebugDisplay, AddConstraint, draws: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_b45aa0.h"
#include "hkArray_ab2a50.h"

extern const __m128 g_defaultColor;
struct ConstraintDraw
{
    __m128              unk00;   // 00
    __m128              unk10;   // 10
    __m128              unk20;   // 20
    __m128              color;   // 30
    hkReferencedObject* first;   // 40
    hkReferencedObject* second;  // 48
    hkReferencedObject* third;   // 50
    bool                done;    // 58
};
class DebugDisplay
{
public:
    void AddConstraint(const __m128& a_unk1, const __m128& a_unk2, const __m128& a_unk3, hkReferencedObject* a_first, hkReferencedObject* a_second, hkReferencedObject* a_third);

    std::uint8_t            unk00[0x30];  // 00
    hkArray<ConstraintDraw> draws;        // 30
};

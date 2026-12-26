// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b75d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct HkpObj_b75d10
{
    // Rotates the wheel forward axis by steerAngle about the up axis and updates the side axis.
    void SetSteerAngle(float steerAngle);

    std::uint8_t unk00[0x110];
    __m128 steeredForward;
    __m128 unk120;
    __m128 steeredSide;
    __m128 unk140;
    __m128 restForward;
    __m128 upAxis;
};
static_assert(offsetof(HkpObj_b75d10, steeredForward) == 0x110, "steeredForward at 0x110");
static_assert(offsetof(HkpObj_b75d10, steeredSide) == 0x130, "steeredSide at 0x130");
static_assert(offsetof(HkpObj_b75d10, restForward) == 0x150, "restForward at 0x150");
static_assert(offsetof(HkpObj_b75d10, upAxis) == 0x160, "upAxis at 0x160");

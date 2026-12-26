// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// Objc3a7f0, Transformc3a7f0, unk00, unk04, unk08, unk10, unk20, unk30, unk40, rotation, translation, transform: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkVector4_b06940.h"

// A rotation and a translation.
struct Transformc3a7f0
{
    // Starts as the transformation that changes nothing.
    Transformc3a7f0()
    {
        rotation[0] = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
        rotation[1] = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
        rotation[2] = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
        rotation[0].quad.m128_f32[0] = 1.0f;
        rotation[1].quad.m128_f32[1] = 1.0f;
        rotation[2].quad.m128_f32[2] = 1.0f;
        translation = hkVector4(0.0f, 0.0f, 0.0f, 0.0f);
    }

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

class Objc3a7f0
{
public:
    Objc3a7f0();  // compared: 0xc3a7f0

    std::int32_t    unk00;      // 00
    std::int32_t    unk04;      // 04
    std::uint64_t   unk08;      // 08
    hkVector4       unk10;      // 10
    hkVector4       unk20;      // 20
    hkVector4       unk30;      // 30
    hkVector4       unk40;      // 40
    Transformc3a7f0 transform;  // 50
};
static_assert(offsetof(Objc3a7f0, transform) == 0x50, "Objc3a7f0::transform offset");

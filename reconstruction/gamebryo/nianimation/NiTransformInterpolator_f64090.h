// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyHeader, time, EulerRotationKeys, kNumAxes, kKeyType, unk00, keyCounts, unk20, keyStrides, keys: GUESS(low)
#pragma once

#include "gamebryo/nianimation/NiTransformInterpolator_f634d0.h"

// The start of every animation key; the rest of it depends on the kind of key.
struct KeyHeader
{
    float time;  // 00
};

// The keys of the three angles of a rotation that is stored as Euler angles; it takes the place of the
// rotation keys.
struct EulerRotationKeys
{
    static const std::uint32_t kNumAxes = 3;
    static const std::int32_t  kKeyType = 4;

    std::uint8_t  unk00[0x14];           // 00
    std::uint32_t keyCounts[kNumAxes];   // 14
    std::uint8_t  unk20[0x0C];           // 20
    std::uint8_t  keyStrides[kNumAxes];  // 2C
    KeyHeader*    keys[kNumAxes];        // 30
};

// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: EXE_RTTI
// Functionf63c00: GUESS(low)
// NiPoint3, NiQuaternion, NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// translate, rotate, value, data, scale: GUESS(low)
#pragma once

#include <cstdint>
#include "NiKeyBasedInterpolator_f6e620.h"
#include <cstddef>

// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// NiQuaternion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiQuatTransform
{
public:
    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "quaternion transform size");

// NiTransformData: STANDIN EXE_RTTI; only the pointer identity is observed here, so the target class
//   stays opaque
class NiTransformData;

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    bool Functionf63c00(std::uint16_t a_channel) const;  // compared: 0xf63c00

    std::uint64_t    unk08[2];     // 08; the inherited members
    NiQuatTransform  value;        // 18
    NiTransformData* data;         // 38
};
static_assert(offsetof(NiTransformInterpolator, value) == 0x18, "transform member offset");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "key data member offset");
static_assert(sizeof(NiTransformInterpolator) == 0x40, "shard size");

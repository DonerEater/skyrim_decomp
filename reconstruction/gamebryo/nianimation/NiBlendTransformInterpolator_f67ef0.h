// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendTransformInterpolator: EXE_RTTI
// NiInterpolator, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateSingle, Update, flags, singleInterpolator, singleTime, g_blendInvalidTime, kInvalidFloat_f63410, unk10, unk19, unk20, unk30, unk38, a_time, a_target, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class NiObjectNET;

extern const float g_blendInvalidTime;  // 0x1a52964
extern const float kInvalidFloat_f63410;  // 0x17f4248

class NiInterpolator : public NiObject
{
public:
    // Computes the value at a time; false when there is none. The parameters are read from the call.
    virtual bool Update(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value);  // 25
};

// Blends the transforms of several interpolators; with a single one it passes that one's value on.
class NiBlendTransformInterpolator : public NiInterpolator
{
public:
    // The value of the only interpolator; compared: 0xf67ef0.
    bool UpdateSingle(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value);

    std::uint64_t   unk10;               // 10
    std::uint8_t    flags;               // 18
    std::uint8_t    unk19[7];            // 19
    std::uint64_t   unk20;               // 20
    NiInterpolator* singleInterpolator;  // 28
    std::uint32_t   unk30;               // 30
    float           singleTime;          // 34
};
static_assert(offsetof(NiBlendTransformInterpolator, singleInterpolator) == 0x28, "NiBlendTransformInterpolator singleInterpolator offset");
static_assert(offsetof(NiBlendTransformInterpolator, singleTime) == 0x34, "NiBlendTransformInterpolator singleTime offset");

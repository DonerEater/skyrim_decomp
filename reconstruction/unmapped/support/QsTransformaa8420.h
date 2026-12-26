// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG and sibling declarations; community headers, CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QsTransformaa8420: GUESS(low) STANDIN
// QsTransformaa8420::IsFinite, IsFiniteaa8420, kExponentMaskaa8420, a_value: GUESS(low); named for what the code does
// kFloatCount, kTranslationW, kScaleW: GUESS(low)
// hkQsTransform: from bshavok/hkQsTransform.h, labelled there
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkQsTransform.h"

// The exponent of a float; all bits set means infinity or not a number.
const std::uint32_t kExponentMaskaa8420 = 0x7F800000;

// Says whether a number is neither infinite nor "not a number".
inline bool IsFiniteaa8420(float a_value)
{
    return (reinterpret_cast<const std::uint32_t&>(a_value) & kExponentMaskaa8420) != kExponentMaskaa8420;
}

// The merged hkQsTransform lacks the member compared here.
struct QsTransformaa8420 : hkQsTransform
{
    // The transform seen as a row of floats.
    enum
    {
        kTranslationW = 3,
        kScaleW = 11,
        kFloatCount = 12
    };

    hkBool IsFinite() const;  // compared: 0xaa8420
};
static_assert(sizeof(QsTransformaa8420) == QsTransformaa8420::kFloatCount * sizeof(float), "QsTransformaa8420 size");

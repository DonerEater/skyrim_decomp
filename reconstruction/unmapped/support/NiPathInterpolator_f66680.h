// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nianimation/NiPathInterpolator_f656c0.h and unmapped/support/PathVector_f66680.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// distance, localDistance, t, start, end, i, error, derivative, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPathInterpolator_f66680: STANDIN GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// fraction, first, second, position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiObject, NiPathInterpolator, NiPosData, Functionf66bf0, partialLength, totalLength, pathData, keyCount, keys, type, stride, _ptr: from gamebryo/nianimation/NiPathInterpolator_f656c0.h, labelled there
// PathVector_f66680, x, y, z, g_table_331e190: from unmapped/support/PathVector_f66680.h, labelled there
// fmodf, fabsf, sqrtf: GUESS(low); C runtime functions from <cmath>
// Functionf66680, count, kMaxSteps, kTolerance: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/NiPathInterpolator_f656c0.h"
#include "PathVector_f66680.h"

// Partial view of NiPathInterpolator that adds the method below.
class NiPathInterpolator_f66680 : public NiPathInterpolator
{
public:
    // Finds the two keys around a fraction of the path's length and the parameter between them: a zero fraction gives keys
    // 0 and 1 and a fraction of one gives the last two keys; other fractions are wrapped, then the parameter is refined by
    // at most kMaxSteps steps that divide the length error by the size of the derivative, stopping once the error is within
    // kTolerance.
    void Functionf66680(float fraction, std::uint32_t& first, std::uint32_t& second, float& position);

    static constexpr int   kMaxSteps = 32;
    static constexpr float kTolerance = 0.0001f;
};

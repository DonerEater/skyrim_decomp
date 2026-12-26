// Source exposure: mixed (community headers; sibling bodies named for their resemblance only, not opened; CrashLogger PDB names and layouts through NiQuaternionInterpolator_f85aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator::GetActiveTimeRange, a_beginKeyTime, a_endKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiInterpolator declares it there
// Min, Max, a_lhs, a_rhs, axis, axisKeySize, axisKeys, begin, end, euler, numAxisKeys: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xf85be0 NiQuaternionInterpolator::GetActiveTimeRange
#include "NiQuaternionInterpolator_f85be0.h"

#include <cfloat>

namespace
{
    // The smaller of two times.
    inline float Min(float a_lhs, float a_rhs)
    {
        return a_lhs < a_rhs ? a_lhs : a_rhs;
    }

    // The larger of two times.
    inline float Max(float a_lhs, float a_rhs)
    {
        return a_lhs > a_rhs ? a_lhs : a_rhs;
    }
}

// Reports the times of the first and the last key. Euler keys hold three curves, and the range covers all of them.
void NiQuaternionInterpolator::GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const
{
    if (rotData) {
        std::uint32_t numKeys = rotData->numKeys;
        std::uint8_t keySize = rotData->keySize;
        const NiRotKey* keys = rotData->keys;
        NiRotKeyType keyType = rotData->keyType;
        if (numKeys > 0) {
            if (keyType == NiRotKeyType::kEuler) {
                const NiEulerRotKey_f85be0* euler = reinterpret_cast<const NiEulerRotKey_f85be0*>(keys);
                float begin = FLT_MAX;
                float end = -FLT_MAX;
                for (std::uint8_t axis = 0; axis < 3; ++axis) {
                    std::uint32_t numAxisKeys = euler->numKeys[axis];
                    std::uint8_t axisKeySize = euler->keySize[axis];
                    const NiFloatKey_f85be0* axisKeys = euler->keys[axis];
                    begin = Min(axisKeys->time, begin);
                    end = Max(axisKeys->GetKey(numAxisKeys - 1, axisKeySize)->time, end);
                }
                a_beginKeyTime = begin;
                a_endKeyTime = end;
                return;
            }
            a_beginKeyTime = keys->time;
            a_endKeyTime = reinterpret_cast<const NiFloatKey_f85be0*>(keys)->GetKey(numKeys - 1, keySize)->time;
            return;
        }
    }
    a_beginKeyTime = 0.0F;
    a_endKeyTime = 0.0F;
}

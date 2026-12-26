// Source exposure: mixed (sibling decompilation code; community headers through hkaAnimationBinding.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xb1da70 hkbClipGeneratorUtils::blendInFloatSlots
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419a0000_c_f2.cpp:23 hkbClipGeneratorUtils::blendInFloatSlots (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/system/hkmemorysystem.cpp:216 (similar body: min2, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_o2.cpp:22316 (similar body: min2, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_4_o2.cpp:1027 (similar body: min2, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: hkbClipGeneratorUtils::blendInFloatSlots
// identity, slot, previousWeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMaxReal, min2, a_left, a_right, numPrevious: GUESS(low)
#include "hkbClipGeneratorUtils_b1da70.h"

// Havok's largest float, which marks a slot that holds no value yet.
const float kMaxReal = 3.40282e+38f;

namespace
{
    inline float min2(float a_left, float a_right)
    {
        return a_left < a_right ? a_left : a_right;
    }
}

void hkbClipGeneratorUtils::blendInFloatSlots(std::int32_t a_numFloatTracks, const float* a_floatTracks, std::int32_t a_numFloatSlots,
    const hkaAnimationBinding& a_binding, float a_weight, float* a_floatSlots)
{
    const bool identity = a_binding.floatTrackToFloatSlotIndices._size == 0;
    for (std::int32_t i = 0; i < a_numFloatTracks; ++i) {
        const std::int32_t slot = identity ? i : a_binding.floatTrackToFloatSlotIndices._data[i];
        if (slot < a_numFloatSlots) {
            const float value = a_floatSlots[slot];
            // How many values the slot holds so far, which also weighs them.
            const std::int32_t numPrevious = value != kMaxReal ? 1 : 0;
            // NOTE: original limits the weight to 1, although the count is only ever 0 or 1
            const float previousWeight = min2(static_cast<float>(numPrevious), 1.0f);
            a_floatSlots[slot] = value * previousWeight + a_weight * a_floatTracks[i];
        }
    }
}

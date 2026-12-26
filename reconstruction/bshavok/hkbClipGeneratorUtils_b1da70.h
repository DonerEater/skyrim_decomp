// Source exposure: mixed (sibling decompilation code; community headers through hkaAnimationBinding.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipGeneratorUtils, blendInFloatSlots: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_numFloatTracks, a_floatTracks, a_numFloatSlots, a_binding, a_weight, a_floatSlots: GUESS(low)
#pragma once

#include <cstdint>

#include "hkaAnimationBinding.h"

class hkbClipGeneratorUtils
{
public:
    // Adds the weighted float tracks of an animation to the slots they drive.
    static void blendInFloatSlots(std::int32_t a_numFloatTracks, const float* a_floatTracks, std::int32_t a_numFloatSlots,
        const hkaAnimationBinding& a_binding, float a_weight, float* a_floatSlots);  // compared: 0xb1da70
};

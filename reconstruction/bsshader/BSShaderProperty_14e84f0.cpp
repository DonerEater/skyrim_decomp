// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e84f0 BSShaderProperty::ProcessLODFeature
// CI hash: 0x14e84f0 ?ProcessLODFeature@BSShaderProperty@@SA_NMMMAEAH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:718 BSShaderProperty::ProcessLODFeature (CC0-1.0)
// Adapted bodies: BSShaderProperty::ProcessLODFeature from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kPassStateReset: GUESS(low)
#include "BSShaderProperty_14e84f0.h"

namespace
{
    // The pass state that makes the passes be set up again.
    constexpr std::int32_t kPassStateReset = 0x7FFFFFFF;
}

// The feature is drawn up to its end level. When that level is crossed the last pass state is reset.
bool BSShaderProperty::ProcessLODFeature(float a_currentLod, float a_previousLod, float a_end, std::int32_t& a_lastRenderPassState)
{
    bool drawn;
    if (a_end >= a_previousLod && !(a_end > a_currentLod)) {
        a_lastRenderPassState = kPassStateReset;
        drawn = false;
    } else if (a_currentLod > a_end) {
        drawn = false;
    } else {
        drawn = true;
        if (!(a_end > a_previousLod)) {
            a_lastRenderPassState = kPassStateReset;
        }
    }
    return drawn;
}

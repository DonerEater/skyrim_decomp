// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations through NiQuatTransform.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf741c0 NiBlendPoint3Interpolator_f741c0::BlendValues
// CI hash: 0xf741c0 ?BlendValues@NiBlendPoint3Interpolator_f741c0@@QEAA_NMPEAUNiObjectNET_f741c0@@AEAUNiPoint3_f741c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:196
// Adapted bodies: NiBlendPoint3Interpolator_f741c0::BlendValues and, from its member updateTime, NiBlendInterpolator_f741c0::GetUpdateTime, from src/f4staging/f4blk_141c30000_2_f2.cpp (0x141c32860) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBlendPoint3Interpolator_f741c0.h"

// Blends the weighted points of the active children into the value and writes it to the result; returns false and the
// unset point when no child gave one.
bool NiBlendPoint3Interpolator_f741c0::BlendValues(float a_time, NiObjectNET_f741c0* a_target, NiPoint3_f741c0& a_result)
{
    valid = false;
    value = g_zeroPoint331c458;
    float totalWeight = 1.0f;
    for (std::uint8_t i = 0; i < arraySize; ++i) {
        NiInterpolator_f741c0* child = items[i].interpolator;
        if (child && items[i].normalizedWeight > 0.0f) {
            NiPoint3_f741c0 sample(0.0f, 0.0f, 0.0f);
            float sampleTime = a_time;
            if (!GetUpdateTime(i, sampleTime)) {
                totalWeight -= items[i].normalizedWeight;
                continue;
            }
            if (child->Update(sampleTime, a_target, sample)) {
                value += sample * items[i].normalizedWeight;
                valid = true;
            } else {
                totalWeight -= items[i].normalizedWeight;
            }
        }
    }
    if (!valid) {
        a_result = value = g_unsetPoint20cf2c0;
        return false;
    }
    value *= 1.0f / totalWeight;
    a_result = value;
    return true;
}

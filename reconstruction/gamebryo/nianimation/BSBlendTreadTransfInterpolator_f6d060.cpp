// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiLightDimmerController_f7ef20.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6d060 BSBlendTreadTransfInterpolator::Update1
// CI hash: 0xf6d060 ?Update1@BSBlendTreadTransfInterpolator@@UEAA_NMPEAVNiObjectNET@@AEAVNiQuatTransform@@@Z
// inverseLength, lerp, i, item, updateTime, transform, updated: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:191
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:312
// Adapted bodies: StoreSingleValue, BlendValues
#include "BSBlendTreadTransfInterpolator_f6d060.h"

#include <cmath>

// Follows the only tread and hands on its transform with a unit rotation.
inline bool BSBlendTreadTransfInterpolator::StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value)
{
    if (m_ucFlags & 1) {
        a_time = m_fSingleTime;
    }
    if (a_time == g_blendInvalidTime) {
        a_value.Invalidate();
        return false;
    }
    if (m_pkSingleInterpolator->Update1(a_time, a_interpTarget, a_value)) {
        fCurrLerp += static_cast<BSTreadTransfInterpolator*>(m_pkSingleInterpolator)->delta;
        if (fCurrLerp > 1.0f) {
            fCurrLerp -= 1.0f;
        } else if (fCurrLerp < 0.0f) {
            fCurrLerp += 1.0f;
        }
        if (a_value.rotate.x != kInvalidFloat_f63410) {
            NiQuaternion rotate = a_value.rotate;
            const float  inverseLength = 1.0f / std::sqrt(rotate.x * rotate.x + rotate.w * rotate.w + rotate.y * rotate.y + rotate.z * rotate.z);
            rotate.w *= inverseLength;
            rotate.x *= inverseLength;
            rotate.y *= inverseLength;
            rotate.z *= inverseLength;
            a_value.rotate = rotate;
        }
        return true;
    }
    a_value.Invalidate();
    return false;
}

// Adds the movement of every tread by weight; the blend itself gives no transform.
inline bool BSBlendTreadTransfInterpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value)
{
    float lerp = 0.0f;
    for (std::uint8_t i = 0; i < m_ucArraySize; ++i) {
        InterpArrayItem& item = m_pkInterpArray[i];
        if (item.m_spInterpolator && item.m_fNormalizedWeight > 0.0f) {
            float updateTime = a_time;
            if (m_ucFlags & 1) {
                updateTime = item.m_fUpdateTime;
            }
            if (updateTime != g_blendInvalidTime) {
                NiQuatTransform transform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380);
                if (item.m_spInterpolator->Update1(updateTime, a_interpTarget, transform)) {
                    lerp += static_cast<BSTreadTransfInterpolator*>(item.m_spInterpolator)->delta * item.m_fNormalizedWeight;
                }
            }
        }
    }

    fCurrLerp += lerp;
    if (fCurrLerp > 1.0f) {
        fCurrLerp -= 1.0f;
    } else if (fCurrLerp < 0.0f) {
        fCurrLerp += 1.0f;
    }
    a_value.Invalidate();
    return true;
}

// Updates the interpolators: a single one gives its value, several are blended by their weights.
bool BSBlendTreadTransfInterpolator::Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value)
{
    bool updated = false;
    if (m_ucInterpCount == 1) {
        updated = StoreSingleValue(a_time, a_interpTarget, a_value);
    } else if (m_ucInterpCount > 0) {
        ComputeNormalizedWeights();
        updated = BlendValues(a_time, a_interpTarget, a_value);
    }
    lastTime = a_time;
    return updated;
}

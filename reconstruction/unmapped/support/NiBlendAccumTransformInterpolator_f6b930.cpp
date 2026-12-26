// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBlendAccumTransformInterpolator_f6b930::BlendValues.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6b930 NiBlendAccumTransformInterpolator_f6b930::BlendValues
// CI hash: 0xf6b930 ?BlendValues@NiBlendAccumTransformInterpolator_f6b930@@IEAA_NMPEAVNiObjectNET_f6b930@@AEAVNiQuatTransform_f6b930@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f2_mnipoint3copy-nipoint3ops.cpp:13
// Adapted bodies: NiBlendAccumTransformInterpolator_f6b930::BlendValues, from src/f4staging/f4blk_141c20000_8_f2_mnipoint3copy-nipoint3ops.cpp (0x141c28360) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBlendAccumTransformInterpolator_f6b930.h"

// Blends the movement of every weighted source and adds it to the running total.
bool NiBlendAccumTransformInterpolator_f6b930::BlendValues(float, NiObjectNET_f6b930* pkInterpTarget, NiQuatTransform_f6b930& kValue)
{
    float fTotalTransWeight = 1.0f;
    float fTotalScaleWeight = 1.0f;
    NiPoint3_f6b930 kFinalTranslate = g_point331c458;
    NiQuaternion_f6b930 kFinalRotate(0.0f, 0.0f, 0.0f, 0.0f);
    float fFinalScale = 0.0f;
    bool bTransChanged = false;
    bool bRotChanged = false;
    bool bScaleChanged = false;
    NiQuatTransform_f6b930& kAccum = m_kAccumulatedTransformValue;
    bool bReset = kAccum.IsTransformInvalid();
    if (bReset) {
        kAccum.m_kTranslate = g_point331c458;
        kAccum.m_kRotate = g_object20cf010;
        m_kAccumulatedTransformValue.m_fScale = 1.0f;
    }
    bool bFirstRotation = true;
    for (std::uint8_t uc = 0; uc < m_ucArraySize; uc++) {
        InterpArrayItem& kItem = m_pkInterpArray[uc];
        AccumArrayItem_f6b930& kAccumItem = m_pkAccumArray[uc];
        if (kItem.m_spInterpolator && kItem.m_fNormalizedWeight > 1e-5f) {
            NiQuatTransform_f6b930 kTransform;
            if (bReset) {
                kTransform = kAccumItem.m_kLastValue;
            } else {
                kTransform = kAccumItem.m_kDeltaValue;
            }
            if (kTransform.IsTranslateValid()) {
                kFinalTranslate += kTransform.m_kTranslate * kItem.m_fNormalizedWeight;
                bTransChanged = true;
            } else {
                fTotalTransWeight -= kItem.m_fNormalizedWeight;
            }
            if (kTransform.IsRotateValid()) {
                NiQuaternion_f6b930 kRotValue = kTransform.m_kRotate;
                if (!bFirstRotation) {
                    float fCos = kRotValue.Dot(kFinalRotate);
                    if (fCos < 0.0f) {
                        kRotValue = -kRotValue;
                    }
                } else {
                    bFirstRotation = false;
                }
                kRotValue = kRotValue * kItem.m_fNormalizedWeight;
                kFinalRotate += kRotValue;
                bRotChanged = true;
            }
            if (kTransform.IsScaleValid()) {
                kTransform.m_fScale *= kItem.m_fNormalizedWeight;
                fFinalScale += kTransform.m_fScale;
                bScaleChanged = true;
            } else {
                fTotalScaleWeight -= kItem.m_fNormalizedWeight;
            }
        }
    }
    if (bTransChanged || bRotChanged || bScaleChanged) {
        NiQuatTransform_f6b930 kFinalTransform;
        if (bTransChanged) {
            float fRecip = 1.0f / fTotalTransWeight;
            kFinalTranslate *= fRecip;
            kFinalTransform.m_kTranslate = kFinalTranslate;
        }
        if (bRotChanged) {
            float fRecip = 1.0f / sqrtf(kFinalRotate.m_fX * kFinalRotate.m_fX + kFinalRotate.m_fW * kFinalRotate.m_fW + kFinalRotate.m_fY * kFinalRotate.m_fY +
                                        kFinalRotate.m_fZ * kFinalRotate.m_fZ);
            kFinalRotate.m_fW *= fRecip;
            kFinalRotate.m_fX *= fRecip;
            kFinalRotate.m_fY *= fRecip;
            kFinalRotate.m_fZ *= fRecip;
            kFinalTransform.m_kRotate.m_fW = kFinalRotate.m_fW;
            kFinalTransform.m_kRotate.m_fX = kFinalRotate.m_fX;
            kFinalTransform.m_kRotate.m_fY = kFinalRotate.m_fY;
            kFinalTransform.m_kRotate.m_fZ = kFinalRotate.m_fZ;
        }
        if (bScaleChanged && fTotalScaleWeight > 1e-5f) {
            kFinalTransform.m_fScale = fFinalScale / fTotalScaleWeight;
        }
        m_kAccumulatedTransformValue = m_kAccumulatedTransformValue * kFinalTransform;
        if (!m_kAccumulatedTransformValue.IsTransformInvalid()) {
            kValue = m_kAccumulatedTransformValue;
            return true;
        }
    }
    return false;
}

// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations through NiQuatTransform.h; unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6d4c0 BSBlendTreadTransfInterpolator_f6d4c0::BlendValues
// CI hash: 0xf6d4c0 ?BlendValues@BSBlendTreadTransfInterpolator_f6d4c0@@QEAA_NMPEAUNiObjectNET_f6d4c0@@AEAVNiQuatTransform@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:218
// Adapted bodies: BSBlendTreadTransfInterpolator_f6d4c0::BlendValues, from src/f4staging/f4blk_141c20000_b_f2.cpp (0x141c2ba20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSBlendTreadTransfInterpolator_f6d4c0.h"

// Adds up the weighted scroll amounts of the active child interpolators, keeps the running total between 0 and 1, marks the
// returned transform as unset and returns true.
bool BSBlendTreadTransfInterpolator_f6d4c0::BlendValues(float fTime, NiObjectNET_f6d4c0* pkInterpTarget, NiQuatTransform& kValue)
{
    float fLerp = 0.0f;
    for (std::uint8_t uc = 0; uc < m_ucArraySize; uc++) {
        InterpArrayItem& kItem = m_pkInterpArray[uc];
        if (kItem.m_spInterpolator && kItem.m_fNormalizedWeight > 0.0f) {
            float fUpdateTime = fTime;
            if (GetManagerControlled()) {
                fUpdateTime = kItem.m_fUpdateTime;
            }
            if (fUpdateTime != g_blendInvalidTime) {
                NiQuatTransform kTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380);
                if (kItem.m_spInterpolator->Update(fUpdateTime, pkInterpTarget, kTransform)) {
                    fLerp += static_cast<BSTreadTransfInterpolator_f6d4c0*>(kItem.m_spInterpolator)->fCurrLerp * kItem.m_fNormalizedWeight;
                }
            }
        }
    }
    fCurrLerp += fLerp;
    if (fCurrLerp > 1.0f) {
        fCurrLerp -= 1.0f;
    } else if (fCurrLerp < 0.0f) {
        fCurrLerp += 1.0f;
    }
    kValue.Invalidate();
    return true;
}

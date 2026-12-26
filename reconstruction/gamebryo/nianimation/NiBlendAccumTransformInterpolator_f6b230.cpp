// Source exposure: mixed (sibling sources; community declarations through the included header; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_7_f2.cpp:210
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6b230 NiBlendAccumTransformInterpolator::AddInterpInfo
// Adapted bodies: NiBlendAccumTransformInterpolator::AddInterpInfo from the cited sibling
#include "NiBlendAccumTransformInterpolator_f6b230.h"

// Takes an interpolator into the blend with no movement yet; the movement of a single one before it is folded into the total.
std::uint8_t NiBlendAccumTransformInterpolator::AddInterpInfo(NiInterpolator* pkInterpolator, float fWeight, std::int8_t cPriority, float fEaseSpinner)
{
    const std::uint8_t previousIdx = singleIdx;
    const std::uint8_t index = NiBlendInterpolator::AddInterpInfo(pkInterpolator, fWeight, cPriority, fEaseSpinner);
    if (index != g_noIndex1a52960) {
        m_pkAccumArray[index].ClearValues();
        if (interpCount == 1) {
            m_bReset = true;
        } else if (interpCount == 2) {
            if (!m_kAccumulatedTransformValue.IsTransformInvalid() && !m_pkAccumArray[previousIdx].m_kAccumTransform.IsTransformInvalid()) {
                m_kAccumulatedTransformValue = m_kAccumulatedTransformValue.HierApply(m_pkAccumArray[previousIdx].m_kAccumTransform);
            }
            m_pkAccumArray[previousIdx].ClearValues();
        }
    }
    return index;
}

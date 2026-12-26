// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling body named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_0_f2.cpp:172
// 0x14e5f60 BSFadeNode::OnVisible
// Adapted bodies: BSFadeNode::OnVisible, FadeUpdateData, GetWorldLocation, GetLODAdjust (f4_decomp)
#include "BSFadeNode_14e5f60.h"

// Brings the fade of the node up to date for the camera, then draws the node unless it has faded out.
void BSFadeNode::OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex)
{
    if (!g_fadeNodes20d663d || (Has(kAlwaysDrawnBit) && fadeAmount == 1.0f && currentFade == 1.0f)) {
        NiNode::OnVisible(a_process, a_alphaGroupIndex);
        return;
    }

    const float maxAlpha = fadeAmount;
    if (a_process.cameraRelatedUpdates) {
        if (GetFadeKind() == kAlwaysShownKind && g_fadeDistanceOverride33d3c54 == -1.0f) {
            const NiCamera& camera = *a_process.camera;
            float distance;
            // Called for what it changes in the node; neither the alpha nor the distance is used here.
            ComputeFadeAlpha(FadeUpdateData(camera.GetWorldLocation(), camera.GetLODAdjust()), distance);
            if (!g_fadeEnabled20d663c) {
                currentFade = 1.0f;
                Set(kFadeSettledBit);
            }
            if (!Has(kFadeSettledBit)) {
                if (g_fadeFrame20d6690 - unk13C > 1) {
                    currentFade = 1.0f;
                    Set(kFadeSettledBit);
                } else {
                    const float step = g_frameSeconds20d68d4 / g_fadeSeconds20d666c;
                    float fade = currentFade + (step < g_fadeStepLimit20d668c ? step : g_fadeStepLimit20d668c);
                    if (fade > 1.0f) {
                        fade = 1.0f;
                    }
                    currentFade = fade;
                    if (currentFade >= 1.0f) {
                        Set(kFadeSettledBit);
                    }
                }
            }
            unk13C = g_fadeFrame20d6690;
            NiNode::OnVisible(a_process, a_alphaGroupIndex);
            return;
        }
        const NiCamera& camera = *a_process.camera;
        UpdateFadeAmount(maxAlpha, FadeUpdateData(camera.GetWorldLocation(), camera.GetLODAdjust()));
        unk13C = g_fadeFrame20d6690;
    }

    if (currentFade <= 0.0f || maxAlpha == 0.0f) {
        return;
    }
    NiNode::OnVisible(a_process, a_alphaGroupIndex);
}

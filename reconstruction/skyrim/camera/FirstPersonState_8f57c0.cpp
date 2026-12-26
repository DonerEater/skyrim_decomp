// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; the executable's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f57c0 FirstPersonState::UpdateSittingRotation
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_4_f2.cpp:119
// Adapted bodies: FirstPersonState::UpdateSittingRotation, after the cited sibling body; the sibling also turns the view up and down, which this image does not.
#include "FirstPersonState_8f57c0.h"

// Updates how far the player looks to the side while sitting: follows the look input, or eases back to the
// middle while looking is switched off, and keeps the angle inside the limit.
void FirstPersonState::UpdateSittingRotation()
{
    if (g_player3230778->GetSitSleepState() == SIT_SLEEP_STATE::kIsSitting || g_player3230778->Function7517d0()) {
        if (!g_controlMap31a5690->IsLookingControlsEnabled()) {
            const float current = sittingRotation;
            if (current != 0.0f) {
                if (current > 0.0f) {
                    sittingRotation = current - g_secondsSinceLastFrame3275608 * g_sittingReturnSpeed20ba048.data.f;
                    if (sittingRotation <= 0.0f) {
                        sittingRotation = 0.0f;
                    }
                } else {
                    sittingRotation = current + g_secondsSinceLastFrame3275608 * g_sittingReturnSpeed20ba048.data.f;
                    if (sittingRotation >= 0.0f) {
                        sittingRotation = 0.0f;
                    }
                }
            }
        } else {
            sittingRotation += g_sittingTurnSpeed20ba060.data.f * g_playerControls31a5698->data.lookInputVec.x;
        }

        float maxRotation = g_sittingMaxRotation20ba078.data.f;
        const TESGlobal* limit =
            static_cast<const TESGlobal*>(BGSDefaultObjectManager::GetSingleton()->ObjectIfReady(kSittingAngleLimit));
        if (limit && limit->value > 0.0f) {
            maxRotation = limit->value;
        }
        BSClamp(sittingRotation, -maxRotation, maxRotation);
    } else {
        sittingRotation = 0.0f;
    }
}

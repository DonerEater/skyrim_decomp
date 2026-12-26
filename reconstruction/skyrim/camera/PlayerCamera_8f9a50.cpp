// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9a50 PlayerCamera::Function8f9a50
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "PlayerCamera_8f9a50.h"

void PlayerCamera::Function8f9a50()
{
    if (currentState == cameraStates[7]) {
        SetState(Function8fc8a0());
        g_playerCamera31a5478->Function8f9140(true);
    }
}

// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger names; through bscore/BSTArray_8fc200.h, sibling game code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8f9190 PlayerCamera_8f9190::Function8f9190
// CI hash: 0x8f9190 ?Function8f9190@PlayerCamera_8f9190@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCamera_8f9190.h"

// When the camera follows the player and the targeting state is neither the current one nor among the states to
// go back to, puts the targeting state where the current state is and switches to it.
void PlayerCamera_8f9190::Function8f9190()
{
    if (cameraTarget.handle == g_playerHandle3230774.handle && !Function8fc810()) {
        NiPoint3 position = { 0.0f, 0.0f, 0.0f };
        static_cast<CameraState8f9190*>(currentState.ptr)->GetTranslation(position);
        static_cast<VATSCameraState8f9190*>(cameraStates[kVATS])->SetPosition(position);
        PushState(cameraStates[kVATS]);
    }
}

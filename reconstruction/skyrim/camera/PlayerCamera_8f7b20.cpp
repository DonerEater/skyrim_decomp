// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: PlayerCamera::~PlayerCamera is adapted from f4blk_141240000_8_f4.cpp:252, which has more steps; the order of the steps was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_8_f4.cpp:252
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f7b20 PlayerCamera::~PlayerCamera
// Adapted bodies: PlayerCamera::~PlayerCamera, from f4blk_141240000_8_f4.cpp:252 (CC0-1.0)
#include "PlayerCamera_8f7b20.h"

// Ends the camera's current state and lets go of its states and physics objects.
PlayerCamera::~PlayerCamera()
{
    if (currentState) {
        currentState->End();
    }
    for (std::uint32_t i = 0; i < CameraStates::kTotal; ++i) {
        cameraStates[i].reset();
    }
    {
        const AutoMemContext context(kHavokContext);
        rigidBody.reset();
    }
    tempReturnStates.clear();
    Function558420();
    delete unk120;
    unk120 = nullptr;
}

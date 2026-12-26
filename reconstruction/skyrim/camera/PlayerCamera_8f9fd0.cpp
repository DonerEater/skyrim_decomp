// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f9fd0 PlayerCamera::StartAnimatedMode
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:867
// Adapted bodies: PlayerCamera::StartAnimatedMode, after the cited sibling body; the sibling's furniture part and two of its tests are not in this image.
#include "PlayerCamera_8f9fd0.h"

// Lets the camera follow a bone of the player's model: through a blend into the animated state, or, when only the
// offsets are wanted, inside the third person view that is already running.
void PlayerCamera::StartAnimatedMode(const BSFixedString& arAnimatedBone, bool abApplyOffsets)
{
    if (currentState.get() == cameraStates[kPCTransition].get() || currentState.get() == cameraStates[kFree].get()) {
        return;
    }

    NiAVObject* root = g_player3230778->Get3D1(false);
    // NOTE: original, as the cited sibling: looks the bone up by a copy of the name
    NiAVObject* bone = root ? root->GetObjectByName(BSFixedString(arAnimatedBone)) : nullptr;
    if (bone) {
        if (!abApplyOffsets) {
            PlayerCameraTransitionState* transition = static_cast<PlayerCameraTransitionState*>(cameraStates[kPCTransition].get());
            ThirdPersonState* animated = static_cast<ThirdPersonState*>(cameraStates[kAnimated].get());
            animated->SetAnimatedBone(bone, false);
            BSTSmartPointer<TESCameraState> target(animated);
            transition->SetTargets(currentState, target, g_animatedTransitionTime20ba4c0.data.u, PlayerCameraTransitionState::InterpolationType::kLinear);
            transition->bUpdateStartState = false;
            transition->bUpdateEndState = true;
            animated->Begin();
            SetCameraState(kPCTransition);
            allowAutoVanityMode = false;
        } else if (IsInThirdPerson()) {
            static_cast<ThirdPersonState*>(currentState.get())->SetAnimatedBone(bone, true);
        }
    }
}

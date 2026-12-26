// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:167
// 0x8f95b0 PlayerCamera::StartFurnitureMode
// Adapted bodies: PlayerCamera::StartFurnitureMode from the cited sibling body (CC0-1.0). Changes: the furniture form is passed, the two sides are chosen by keywords, and no return state is kept.
#include "PlayerCamera_8f95b0.h"

// Puts the camera into the state a piece of furniture asks for. A crafting bench is watched from the third person.
// Other furniture has the furniture camera, unless its keywords ask for the first person.
void PlayerCamera::StartFurnitureMode(const TESFurniture* a_furniture)
{
    if (HasFurnitureCameraStateNowOrQueued() || currentState == cameraStates[kAnimated]) {
        return;
    }

    FurnitureCameraState* const furnitureState = static_cast<FurnitureCameraState*>(cameraStates[kFurniture]);
    if (a_furniture->workBenchData.benchType) {
        ThirdPersonState* const benchState = static_cast<ThirdPersonState*>(SetCameraState(kThirdPerson));
        benchState->inputEventHandlingEnabled = false;
        if (g_playerControls31a5698) {
            g_playerControls31a5698->Function7af580(benchState);
        }
        furnitureState->bPathTo = true;
        allowAutoVanityMode = false;
    } else {
        const BGSKeyword* const forcesFirstPerson = static_cast<BGSKeyword*>(GetDefaultObject(kKeywordFurnitureForces1stPerson));
        const BGSKeyword* const forcesThirdPerson = static_cast<BGSKeyword*>(GetDefaultObject(kKeywordFurnitureForces3rdPerson));
        if (a_furniture->HasKeyword(forcesFirstPerson)) {
            if (cameraTarget.handle == gTargetHandle3230774 && currentState != cameraStates[kFirstPerson]) {
                Function8fb750();
                SetState(cameraStates[kFirstPerson]);
            }
        } else {
            g_player3230778->CallPlayer748d10(false);
            if (a_furniture->HasKeyword(forcesThirdPerson)) {
                furnitureState->bPathTo = true;
            } else {
                furnitureState->bPathTo = false;
            }
            SetCameraState(kFurniture);
        }
        furnitureState->Function8f69b0(a_furniture);
    }
}

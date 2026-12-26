// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers, sibling game code and names from the 2013 linker map through the included headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x8f5b60 FirstPersonState_8f5b60::UpdatePitchOffset
// CI hash: 0x8f5b60 ?UpdatePitchOffset@FirstPersonState_8f5b60@@QEAAXXZ
// Adapted bodies: none.
#include "FirstPersonState_8f5b60.h"

// With a camera object, no valid handle at 1F0 of the player and a sitting rotation of zero: derives the pitch offset
// to aim for from the turn of the camera object and the player, and hands the current offset to the player's animation graph.
// guess: the call between the two moves the current offset towards the one to aim for.
void FirstPersonState_8f5b60::UpdatePitchOffset()
{
    if (firstPersonCameraObj && !BSPointerHandleManagerInterface<TESObjectREFR>::IsValid(g_player3230778->handle1F0) && sittingRotation == 0.0f) {
        float turnX, turnY, turnZ;
        firstPersonCameraObj->worldRotation.ToEulerAnglesZXY(turnZ, turnX, turnY);
        turnX += g_player3230778->GetRotationX();
        targetPitchOffset = -(turnX * unk6C * kDegreesPerRadian8f5b60);
        Function8f5c40();
        g_player3230778->graphHolder.SetGraphVariableFloat(g_pitchVariable3255ab8, currentPitchOffset);
    }
}

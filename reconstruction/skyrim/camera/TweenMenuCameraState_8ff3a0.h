// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TweenMenuCameraState::Update and TweenMenuCameraState::UpdateInterpolation from the cited CC0 siblings
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_5_f5.cpp:187
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f2.cpp:55
// UpdateInterpolation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TweenMenuCameraState, intialRotation, initialFOV, currentAddedRot, targetAddedRot, currentAddedFOV, targetAddedFOV, endingState: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// cameraRoot, newRotation, newMatrix, update: GUESS(low)
// g_setting20ba748, g_setting20ba730, g_setting20ba778, g_unk327560c: GUESS(low); guess: two turning speeds, the zoom speed and the seconds since the last frame
// step, rate, zoomStep: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cmath>
#include <cstddef>

#include "bsmain/Setting_675110.h"
#include "skyrim/camera/TESCamera_8f3810.h"

extern Setting g_setting20ba748;  // rva: 0x20ba748
extern Setting g_setting20ba730;  // rva: 0x20ba730
extern Setting g_setting20ba778;  // rva: 0x20ba778
extern float   g_unk327560c;      // rva: 0x327560c

class TweenMenuCameraState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8ff3a0

    void UpdateInterpolation();

    NiQuaternion intialRotation;   // 20
    float        initialFOV;       // 30
    NiPoint2     currentAddedRot;  // 34
    NiPoint2     targetAddedRot;   // 3C
    float        currentAddedFOV;  // 44
    float        targetAddedFOV;   // 48
    bool         endingState;      // 4C
};
static_assert(offsetof(TweenMenuCameraState, endingState) == 0x4C, "TweenMenuCameraState::endingState offset");
static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState size");

// Moves the added rotation and the added field of view one step nearer to their targets.
inline void TweenMenuCameraState::UpdateInterpolation()
{
    if (!(currentAddedRot == targetAddedRot)) {
        NiPoint2    step = (targetAddedRot - currentAddedRot) * g_unk327560c;
        const float rate = endingState ? g_setting20ba748.data.f : g_setting20ba730.data.f;
        step.x *= rate;
        step.y *= rate;
        if (step.SqrLength() > (targetAddedRot - currentAddedRot).SqrLength()) {
            currentAddedRot = targetAddedRot;
        } else {
            currentAddedRot += step;
        }
    }
    if (currentAddedFOV != targetAddedFOV) {
        const float zoomStep = g_setting20ba778.data.f * g_unk327560c;
        if (std::fabs(zoomStep) > std::fabs(targetAddedFOV - currentAddedFOV)) {
            currentAddedFOV = targetAddedFOV;
        } else if (targetAddedFOV < currentAddedFOV) {
            currentAddedFOV -= zoomStep;
        } else {
            currentAddedFOV += zoomStep;
        }
    }
}

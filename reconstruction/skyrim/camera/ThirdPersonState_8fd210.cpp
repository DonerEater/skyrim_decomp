// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fd210 ThirdPersonState::ThirdPersonState
// CI hash: 0x8fd210 ??0ThirdPersonState@@QEAA@PEAVTESCamera@@I@Z
// Adapted bodies: none
#include "ThirdPersonState_8fd210.h"

// Starts at the origin, looking straight ahead, with the over-the-shoulder offset of the settings.
ThirdPersonState::ThirdPersonState(TESCamera* a_camera, std::uint32_t a_id) :
    TESCameraState(a_camera, a_id),
    thirdPersonCameraObj(nullptr),
    thirdPersonFOVControl(nullptr),
    translation(g_zeroPoint331c458),
    rotation(g_identity20cf010),
    posOffsetExpected(0.0f, 0.0f, 0.0f),
    posOffsetActual(g_zeroPoint331c458),
    targetZoomOffset(0.0f),
    currentZoomOffset(0.0f),
    targetYaw(0.0f),
    currentYaw(0.0f),
    savedZoomOffset(0.0f),
    pitchZoomOffset(0.0f),
    unk8C(FLT_MAX),
    collisionPos(0.0f, 0.0f, 0.0f),
    collisionPosValid(FLT_MAX),
    animationRotation(g_identity20cf010),
    unkC0(g_zeroPoint331c458),
    unkCC(0.0f),
    unkD0(1.0f),
    freeRotation(g_zeroPoint331c658),
    freeRotationEnabled(1),
    toggleAnimCam(false),
    applyOffsets(true),
    unkE2(false)
{
    posOffsetExpected = NiPoint3(g_overShoulderPosX20ba600, 0.0f, g_overShoulderPosZ20ba618);
}

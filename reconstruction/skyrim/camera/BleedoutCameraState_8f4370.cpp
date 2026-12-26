// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f4370 BleedoutCameraState::Function8f4370
// CI hash: 0x8f4370 ?Function8f4370@BleedoutCameraState@@QEAAXAEAVNiPoint3@@@Z
// Adapted bodies: none
#include "BleedoutCameraState_8f4370.h"

// Gives the point the camera looks at: the animated bone, or the followed actor at the height that 0x687450 returns.
// Leaves the point alone when the camera follows no actor.
void BleedoutCameraState::Function8f4370(NiPoint3& a_position)
{
    NiPointer<Actor> target;
    if (camera->Function8fb240(target)) {
        if (animatedBone) {
            a_position = animatedBone->worldTranslate;
        } else {
            a_position = target->Get3D(false)->worldTranslate;
            a_position.z += target->Function687450();
        }
    }
}

// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fdfe0 ThirdPersonState::Function8fdfe0
// CI hash: 0x8fdfe0 ?Function8fdfe0@ThirdPersonState@@QEAAXPEAVNiAVObject@@_N@Z
// Adapted bodies: none
#include "ThirdPersonState_8fdfe0.h"

// Sets or clears the bone the camera follows, and starts the blend to it or jumps to its end.
void ThirdPersonState::Function8fdfe0(NiAVObject* a_bone, bool a_blend)
{
    animatedBone = a_bone;
    animatedBoneName.Copy(animatedBone ? animatedBone->name : EmptyString17eed0());
    unkD0 = animatedBone ? 1.0f : -1.0f;
    if (!a_blend) {
        unkCC = animatedBone ? 1.0f : 0.0f;
    } else if (animatedBone) {
        unkCC = 0.0f;
    }
}

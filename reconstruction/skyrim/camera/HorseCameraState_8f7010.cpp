// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f7010 HorseCameraState::ProcessWeaponDrawnChange
// CI hash: 0x8f7010 ?ProcessWeaponDrawnChange@HorseCameraState@@UEAAX_N@Z
// Adapted bodies: none in this file
// horse, mount: GUESS(low)
#include "HorseCameraState_8f7010.h"

// Sets the wanted camera offset: a fixed one with the weapon drawn, else the one of the horse's race, or a
// default without a horse or race.
void HorseCameraState::ProcessWeaponDrawnChange(bool a_drawn)
{
    if (a_drawn) {
        posOffsetExpected = NiPoint3(g_float20ba360, g_float20ba390, g_float20ba378);
        return;
    }
    const RefrPointer horse(horseRefHandle);
    const Actor* const mount = static_cast<Actor*>(horse.get());
    if (mount && mount->race) {
        posOffsetExpected = mount->race->mountCameraOffset;
    } else {
        posOffsetExpected = NiPoint3(g_float20ba318, g_float20ba348, g_float20ba330);
    }
}

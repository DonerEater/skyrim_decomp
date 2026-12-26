// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f6c50 HorseCameraState::Begin
// CI hash: 0x8f6c50 ?Begin@HorseCameraState@@UEAAXXZ
// Adapted bodies: none in this file
// horse: GUESS(low)
#include "HorseCameraState_8f6c50.h"

// Starts the third person view and takes over the direction the horse faces, or zero without a horse.
void HorseCameraState::Begin()
{
    ThirdPersonState::Begin();
    NiPointer<TESObjectREFR> horse;
    BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(horseRefHandle, horse);
    horseCurrentDirection = horse ? static_cast<Actor*>(horse.get())->GetHeading(false) : 0.0f;
}

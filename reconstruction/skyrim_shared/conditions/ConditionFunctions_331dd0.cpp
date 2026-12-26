// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; skyrim_shared/conditions/Script.h, skyrim_shared/refs/BSPointerHandleSmartPointer.h labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x3398d0 (skyrim_shared/conditions/ConditionFunctions_3398d0); names as labelled in the header.
// 0x331dd0 ConditionFunctions::IsCurrentFurnitureRef
// CI hash: 0x331dd0 ?IsCurrentFurnitureRef@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: ConditionFunctions::IsCurrentFurnitureRef, whose frame and console line follow the reconstruction of 0x3398d0 named above.
#include "ConditionFunctions_331dd0.h"

// One when the reference whose handle the actor's process holds is a_param1, else zero.
// In console mode the result is also printed. Always succeeds.
bool ConditionFunctions::IsCurrentFurnitureRef(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj) {
        actor = a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    ObjectRefHandle held;
    const bool same = actor && ObjectRefHandlePtr(actor->currentProcess->Function725300(held)).get() == a_param1;
    if (same) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837148, a_result);
    }
    return true;
}

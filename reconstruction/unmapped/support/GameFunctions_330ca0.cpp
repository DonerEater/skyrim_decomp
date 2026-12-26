// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/interface/ConsoleLog_90f1b0.h, labelled there; skyrim_shared/actors/Actor_6a2400.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x330ca0 GameFunctions::GetLineOfSight
// CI hash: 0x330ca0 ?GetLineOfSight@GameFunctions@@SA_NPEAVTESObjectREFR@@0PEAXAEAN@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_f2.cpp:7
// Adapted bodies: GameFunctions::GetLineOfSight, from src/f4staging/f4blk_1404c0000_8_f2.cpp (0x1404c82a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "GameFunctions_330ca0.h"

// Puts 1 in a_result when the actor reference sees the target, else 0; a target that is no actor is only seen by
// the player's own test. The console reports the answer only while the thread's report flag is set. Always returns true.
bool GameFunctions::GetLineOfSight(TESObjectREFR* a_thisObj, TESObjectREFR* a_target, void*, double& a_result)
{
    a_result = 0.0;
    if (!a_thisObj) {
        return true;
    }
    TESObjectREFR* actor = a_thisObj->formType == kActorType ? a_thisObj : nullptr;
    if (!actor || !a_target) {
        return true;
    }
    if (reinterpret_cast<Actor*>(actor) == g_player31df300) {
        bool seen = false;
        a_result = g_player3230778->GetLineOfSightImplementation(a_target, seen) ? 1.0 : 0.0;
    } else {
        Actor* targetActor = a_target->formType == kActorType ? reinterpret_cast<Actor*>(a_target) : nullptr;
        if (targetActor) {
            a_result = reinterpret_cast<Actor*>(actor)->GetLineOfSightImplementation(targetActor, 3) ? 1.0 : 0.0;
        }
    }
    if (Script_tls_0x600) {
        if (a_result != 0.0) {
            ConsoleLog* log = g_31dfb70;
            log->Function90f1b0(g_text1836f48, actor->GetReferenceName(), a_target->GetReferenceName());
        } else {
            ConsoleLog* log = g_31dfb70;
            log->Function90f1b0(g_text1836f58, actor->GetReferenceName(), a_target->GetReferenceName());
        }
    }
    return true;
}

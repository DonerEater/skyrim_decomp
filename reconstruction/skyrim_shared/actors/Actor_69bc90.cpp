// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the cited sibling bodies were read before the draft, and names from them are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_6_o2.cpp:570
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e01630.cpp:1165
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x69bc90 Actor::Function69bc90
// Adapted bodies: TESImageSpaceModifier::GetGetHit, after the lookup at f4blk_140510000_6_o2.cpp, with its name from f4g_140e01630.cpp.
#include "Actor_69bc90.h"

// Lets a living, standing actor react to something like a hit, not more often than a setting allows: the player sees the
// hit effect and feels a rumble, and any actor may say a line. Hands the call to the task queue when it may not run here.
void Actor::Function69bc90(bool a_playLine, bool a_showHit)
{
    if (IsDead(false) || actorState1.knockState != KNOCK_STATE_ENUM::kNormal || actorState1.lifeState == ACTOR_LIFE_STATE::kReanimate ||
        GetProcessLevel() != PROCESS_TYPE::kHigh) {
        return;
    }

    if (IsTaskPoolRequired()) {
        TaskQueueInterface::GetSingleton()->Function668d60(this, a_playLine, a_showHit);
        return;
    }

    const float nextTime = currentProcess->Function7025a0();
    if (lastUpdate < nextTime && lastUpdate > nextTime - g_painDelay20a9720.data.f) {
        return;
    }
    currentProcess->Function702580(lastUpdate + g_painDelay20a9720.data.f);

    if (this == g_actor31df300) {
        if (a_showHit && g_vats31a5720->VATSMode == VATS_MODE::kNone) {
            const float hitStrength = g_getHitPainMult20a6ba0.data.f;
            ImageSpaceModifierInstanceForm::Trigger(TESImageSpaceModifier::GetGetHit(), hitStrength, nullptr);
        }
        if (!g_ui219e5c0->GameIsPaused()) {
            Rumble::AddDiscreteRumble(Rumble::kRumble1, g_rumblePainStrength20a9750.data.f, g_rumblePainTime20a9738.data.f);
        }
    }

    if (a_playLine) {
        g_manager32543f0->Function817110(this, false, 3, 0x1D, false, nullptr);
    }
}

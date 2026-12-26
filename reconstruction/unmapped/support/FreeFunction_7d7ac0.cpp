// Source exposure: mixed (community headers; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses skyrim_shared/world/BGSDefaultObjectManager.h and unmapped/support/FixedStrings_153a00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDefaultObjectManager, TESForm, FixedStrings, BSFixedString, BSFixedStringCI, SetGraphVariableFloat, NotifyAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7d7ac0 Function7d7ac0
// Adapted bodies: none
#include "FreeFunction_7d7ac0.h"

// Returns default object 0x40 once initialized.
inline TESForm* GetDefaultObject40_7d7ac0()
{
    static BGSDefaultObjectManager defaultObjects;
    return defaultObjects.objectInit[0x40] ? defaultObjects.objects[0x40] : nullptr;
}

// Updates fIdleTimer when the event matches default object 0x40, then notifies the actor's animation graph.
bool Function7d7ac0(void* a_self, AnimEvent_7d7ac0* a_event)
{
    (void)a_self;
    if (a_event->actor08) {
        if (a_event->idle48) {
            TESForm* form = a_event->form18;
            if (form == GetDefaultObject40_7d7ac0()) {
                float idleTimer = static_cast<float>(QueryIdleTimer_3b77d0(a_event->idle48));
                static FixedStrings fixedStrings;
                a_event->actor08->animGraphHolder38.SetGraphVariableFloat(fixedStrings.fIdleTimer, idleTimer);
            }
        }

        return a_event->actor08->animGraphHolder38.NotifyAnimationGraph(a_event->graphEvent28);
    }

    return false;
}

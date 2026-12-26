// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2e87e0 Function2e87e0
// Adapted bodies: none
#include "FreeFunction_2e87e0.h"

// Restores saved transform fields on a_obj, attaches it to a_actor and its world node, and updates state flags.
void Function2e87e0(Actor_2e87e0* a_actor, RigidObj_2e87e0* a_obj)
{
    if (!a_obj) {
        return;
    }

    SubObj_2e87e0* sub = a_obj->GetSub_05();
    if (!sub || !a_actor->worldNode60) {
        return;
    }

    for (int i = 0; i < 3; ++i) {
        a_obj->pos6C.v[i] = a_obj->savedPosA0.v[i];
    }
    a_obj->rot48 = a_obj->savedRot7C;
    a_actor->Call_17fcd0(nullptr, true);
    a_actor->Call_2eb8f0(a_obj);
    sub->ownerF8 = a_actor;
    a_actor->worldNode60->Call_2d77d0(a_actor, 0);
    sub->Call_14e7f80(sub);
    a_actor->VFunc_66();
    a_obj->Call_1053280(0x20);
    a_obj->Call_104cb90(1, true, true, true);
    a_obj->Call_104cd50(true, true, true);
}

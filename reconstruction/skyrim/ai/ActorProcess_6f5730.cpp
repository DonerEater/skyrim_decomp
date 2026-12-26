// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6f5730 ActorProcess_6f5730::HandleTarget
// Adapted bodies: none.
#include "ActorProcess_6f5730.h"

// Routes a target to the actor: an NPC reaction, a package of form type 0x16, or the actor's own response.
void ActorProcess_6f5730::HandleTarget(Actor_6f5730* a_actor, Reference_6f5730* a_target)
{
    if (!middle) {
        return;
    }
    if (Npc_6f5730* npc = GetNpc_3bea80(a_actor->baseObject)) {
        if (!high || a_actor->CanReact()) {
            ReactToNpc_732c80(a_actor, npc, a_target);
        }
        return;
    }
    Package_6f5730* package = GetPackage_721f50();
    if (package && package->formType == 0x16) {
        package->SetTarget_7baad0(a_target->GetHandle_2f60c0());
        return;
    }
    a_actor->Respond(a_target, true, true, false, nullptr, nullptr, -1.0f, -1.0f);
}

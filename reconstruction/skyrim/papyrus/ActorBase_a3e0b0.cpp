// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa3e0b0 papyrus::ActorBase::SetEssential
// 0xa3e120 papyrus::ActorBase::SetProtected
// CI hash: 0xa3e0b0 ?SetEssential@ActorBase@papyrus@@SAXPEAXIPEAVTESActorBase@@_N@Z
// CI hash: 0xa3e120 ?SetProtected@ActorBase@papyrus@@SAXPEAXIPEAVTESActorBase@@_N@Z
// Adapted bodies: none.
#include "ActorBase_a3e0b0.h"

// Script native: makes the actor essential or not. An actor that becomes essential is no longer only protected.
void papyrus::ActorBase::SetEssential(void* a_vm, std::uint32_t a_stackId, TESActorBase* a_self, bool a_essential)
{
    TESActorBaseData& baseData = a_self->actorBaseData;
    if (a_essential) {
        baseData.SetActorBaseFlag(ACTOR_BASE_DATA::kProtected, false, true);
    }
    baseData.SetActorBaseFlag(ACTOR_BASE_DATA::kEssential, a_essential, true);
}

// Script native: makes the actor protected or not. An actor that becomes protected is no longer essential.
void papyrus::ActorBase::SetProtected(void* a_vm, std::uint32_t a_stackId, TESActorBase* a_self, bool a_protected)
{
    TESActorBaseData& baseData = a_self->actorBaseData;
    if (a_protected) {
        baseData.SetActorBaseFlag(ACTOR_BASE_DATA::kEssential, false, true);
    }
    baseData.SetActorBaseFlag(ACTOR_BASE_DATA::kProtected, a_protected, true);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa48a20 papyrus::ObjectReference::SetActorCause
// CI hash: 0xa48a20 ?SetActorCause@ObjectReference@papyrus@@SAXPEAXIPEAVTESObjectREFR@@PEAVActor@@@Z
// Adapted bodies: none.
#include "ObjectReference_a48a20.h"

// Script native: records the actor as the cause of what happens to the reference, or clears the cause without one.
void papyrus::ObjectReference::SetActorCause(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, Actor* a_actor)
{
    a_self->SetActorCause(a_actor ? new ActorCause(a_actor) : nullptr);
}

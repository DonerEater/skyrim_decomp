// Source exposure: mixed (community declarations and the pinned image listing; names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa02570 Functiona02570
// Adapted bodies: none
#include "FreeFunction_a02570.h"

// Script function Actor.SetFactionRank: sets the rank of the actor, or reports a missing faction to the script log.
void Functiona02570(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, TESFaction* a_faction, std::int32_t a_rank)
{
    if (a_faction != nullptr) {
        a_actor->Function69d450(a_faction, static_cast<std::int8_t>(a_rank));
    } else {
        a_vm->TraceStack(kNoFaction1995af0, a_stackId, 2);
    }
}

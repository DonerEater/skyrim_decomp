// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names, names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ff750 Function9ff750
// Adapted bodies: none
#include "FreeFunction_9ff750.h"

// Script function Actor.AddPerk: gives the actor the perk, or reports a missing perk to the script log.
void Function9ff750(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, BGSPerk* a_perk)
{
    if (a_perk != nullptr) {
        a_actor->AddPerk(a_perk, 0);
    } else {
        a_vm->TraceStack(kInvalidPerk1994fe8, a_stackId, 2);
    }
}

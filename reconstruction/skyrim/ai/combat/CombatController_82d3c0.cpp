// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d3c0 CombatController_82d3c0::Function82d3c0
// CI hash: 0x82d3c0 ?Function82d3c0@CombatController_82d3c0@@QEBAMPEAX@Z
// Adapted bodies: GetAttackerRef, from CombatActorRef.h in this folder
#include "CombatController_82d3c0.h"

// Asks Function41edd0 for its value of the item for the attacker and the controller's style.
float CombatController_82d3c0::Function82d3c0(void* a_item) const
{
    const CombatActorLock attacker(GetAttackerRef());
    return Function41edd0(attacker.actor, a_item, false, combatStyle);
}

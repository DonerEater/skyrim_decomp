// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x560fc0 CombatController_560fc0::AddMember560fc0
// CI hash: 0x560fc0 ?AddMember560fc0@CombatController_560fc0@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "CombatController_560fc0.h"

// Hands an actor to the controller's combat group. Does nothing without an actor. When the actor is the player and
// combatGroup is the group that the player reports, first replaces combatGroup with what 0x854300 returns for the attacker.
void CombatController_560fc0::AddMember560fc0(Actor* a_actor)
{
    if (a_actor) {
        if (a_actor == g_player3230778 && combatGroup == g_player3230778->GetGroup()) {
            const CombatActorLock attacker(GetAttackerRef());
            combatGroup = g_manager3254a78->Function854300(attacker.actor);
        }
        combatGroup->Function818870(a_actor);
    }
}

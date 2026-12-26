// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names and one name of the anonymous Fallout 4 sibling through the included headers; a community address name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f4.cpp:716
// 0x853270 CombatManager853270::RemoveLocalActor
// CI hash: 0x853270 ?RemoveLocalActor@CombatManager853270@@QEAAXPEAVCombatActor8195c0@@@Z
// Adapted bodies: the function, the handle constructor and the table removal follow the cited sibling file (CC0-1.0).
#include "CombatManager853270.h"

// Forgets what is kept for one actor.
void CombatManager853270::RemoveLocalActor(CombatActor8195c0* a_actor)
{
    const BSWriteLockGuard  guard(LocalActorLock);
    const ActorHandle853270 actor(a_actor);
    pLocalActorTargetingMap->Remove(actor.handle);
}

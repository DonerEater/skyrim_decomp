// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c7060 CombatBehaviorSearch::Update
// CI hash: 0x8c7060 ?Update@CombatBehaviorSearch@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_6_f2.cpp:258-301 is the same function of a later game, CombatBehaviorSearch::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorSearch_8c7060.h"

// Follows the search path, starting it first when there is none. Ends early once the actor is near a destination that the group has
// already seen. Fails when the path does.
void CombatBehaviorSearch::Update()
{
    if (!path) {
        Enter();
        return;
    }
    path->Update();
    if (path->HasFailed()) {
        FailCurrentBehavior();
    } else if (!path->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        BSPathingLocation destination;
        if (checkTimer.IsElapsed() && path->GetPathDestination(destination)) {
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            const float           distance = (attacker.actor->position - destination.location).SquaredLength();
            const float           maximum = fCombatSearchCheckDestinationDistanceMax.GetFloat();
            if (distance < maximum * maximum && destination.IsReachable() && destination.HasNavMeshData()) {
                BSPathingLOSGridMap* const seenMap = CurrentController()->combatGroup->pathingLOSGridMap;
                if (seenMap && seenMap->IsLocationSeen(destination)) {
                    BSTSmartPointer<BSNavmesh> navmesh{ nullptr };
                    if (!GetNavMesh(destination, navmesh) || IsNearDestination(navmesh.ptr->GetNeighborCount(destination), distance)) {
                        g_currentThread_tls_0x6a0->Ascend();
                    }
                }
            }
            checkTimer.Start(fCombatSearchCheckDestinationTime.GetFloat());
        }
    }
}

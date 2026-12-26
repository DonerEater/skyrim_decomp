// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77fc80 ProcessLists::GetActorRefInHigh
// CI hash: 0x77fc80 ?GetActorRefInHigh@ProcessLists@@QEAA?AV?$BSPointerHandle@VActor@@@@PEAVTESFaction@@_N1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_8_f5_mbsuntypedpointerhandle.cpp:356-385 is the same function of a later game, ProcessLists::GetActorRefInHigh (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_77fc80.h"

// Actors further away than this, squared, are not looked for when the nearest one is asked for.
constexpr float kFarthestSquared = 1.0e8f;

// The first living actor of the high list that belongs to the faction; when a near one is asked for, the first one within the limit.
// NOTE: the original keeps the best distance, but its loop ends with the first hit, so a nearer actor later in the list is missed.
ActorHandle ProcessLists::GetActorRefInHigh(TESFaction* a_faction, bool a_mustDetect, bool a_nearest)
{
    ActorHandle found;
    float       nearestSquared = kFarthestSquared;
    for (std::uint32_t i = 0; i < highActorHandles.QSize() && !found; ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && !actor->IsDead(false) && !actor->IsUnconscious()) {
            if (static_cast<TESNPC*>(actor->objectReference)->actorData.GetFactionRank(a_faction, actor.get() == g_player3230778) > -1) {
                if (!a_mustDetect || actor->GetDetectionCalculatedValue(g_player3230778, kNormalPriority) > 0) {
                    if (a_nearest) {
                        const float distanceSquared = actor->GetDistanceBetweenSquared(g_player3230778, false, false);
                        if (distanceSquared < nearestSquared) {
                            found = highActorHandles[i];
                            nearestSquared = distanceSquared;
                        }
                    } else {
                        found = highActorHandles[i];
                        break;
                    }
                }
            }
        }
    }
    return found;
}

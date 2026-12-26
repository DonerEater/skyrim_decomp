// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f00000_e_f4.cpp:1240 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:1240
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x785fe0 ProcessLists::ProcessHighActorsForFastTravel
// Adapted bodies: ProcessLists::ProcessHighActorsForFastTravel and IsBitSet, from f4blk_140f00000_e_f4.cpp:1240 (CC0-1.0)
#include "ProcessLists_785fe0.h"

// Lets every closely simulated actor except the player and fighting ones catch up with the hours that passed.
void ProcessLists::ProcessHighActorsForFastTravel()
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorHandlePtr actor(highActorHandles[i]);
        if (actor && !IsBitSet(actor->formFlags, kStillLoadingBit) && (actor->parentCell || actor->GetWorldSpace())) {
            if (actor.get() != static_cast<Actor*>(g_player3230778) && actor->currentProcess && !IsBitSet(actor->formFlags, kDeletedBit) && !IsBitSet(actor->formFlags, kDisabledBit) && !actor->IsInCombat()) {
                const float lastHour = actor->currentProcess->fLastUpdateHour;
                const float hour = g_calendar21a05d0->GetHour();
                float       passed = hour - lastHour;
                if (hour < lastHour) {
                    passed = hour + kHoursPerDay - lastHour;
                }
                if (passed < kShortestStep) {
                    passed = 0.0F;
                }
                if (!actor->IsEscortingPlayer() && !actor->Function69ff80(g_player3230778)) {
                    actor->Function679d50(passed);
                }
            }
        }
    }
}

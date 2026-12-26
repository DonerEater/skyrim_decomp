// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b73d0 Crime::ClearActorKnowList
// CI hash: 0x7b73d0 ?ClearActorKnowList@Crime@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_0_o2.cpp:413-430 is the same function of a later game, Crime::ClearActorKnowList (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "Crime_7b73d0.h"

// Makes the actors who know of the crime forget it.
void Crime::ClearActorKnowList()
{
    BSWriteLockGuard guard(lock);
    for (std::uint32_t i = 0; i < actorsKnowOfCrime.QSize(); ++i) {
        const ActorRefPtr actor(actorsKnowOfCrime[i]);
        if (actor) {
            if (actor->currentProcess && actor->currentProcess->GetCrimeReaction() == this) {
                actor->currentProcess->SetCrimeReaction(nullptr);
            }
            CrimeList* const crimes = actor->extraList.GetPlayerCrimeList();
            if (crimes) {
                crimes->Remove(this);
            }
        }
    }
    refCount = 0;
}

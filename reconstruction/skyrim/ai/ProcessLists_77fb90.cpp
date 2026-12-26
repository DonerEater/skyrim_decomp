// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77fb90 ProcessLists::GetActorRefInHigh
// CI hash: 0x77fb90 ?GetActorRefInHigh@ProcessLists@@QEAA?AV?$BSPointerHandle@VActor@@@@PEAVTESNPC@@@Z
// Adapted bodies: none.
#include "ProcessLists_77fb90.h"

// The first actor of the high list that is an instance of the base or was made from it by a leveled list.
ActorHandle ProcessLists::GetActorRefInHigh(TESNPC* a_npc)
{
    ActorHandle found;
    for (std::uint32_t i = 0; i < highActorHandles.QSize() && !found; ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && !actor->IsUnk21()) {
            if (a_npc == actor->objectReference || actor->extraList.GetLeveledNPC() == a_npc) {
                found = highActorHandles[i];
            }
        }
    }
    return found;
}

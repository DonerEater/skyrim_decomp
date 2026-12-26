// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77e5d0 ProcessLists::CalculateAliveActorList
// CI hash: 0x77e5d0 ?CalculateAliveActorList@ProcessLists@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_f4.cpp:414-441 is the same function of a later game, ProcessLists::CalculateAliveActorList (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::CalculateAliveActorList (src/f4staging/f4blk_140f00000_6_f4.cpp:414-441), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_77e5d0.h"

// Lists the actors nearby that are not dead again.
void ProcessLists::CalculateAliveActorList()
{
    aliveActorList.RemoveAll(nullptr, nullptr);
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && !actor->IsDead(false)) {
            aliveActorList.AddHead(actor->GetHandle());
        }
    }
}

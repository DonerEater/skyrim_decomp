// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7844b0 ProcessLists::FindOwnerSellsObject
// CI hash: 0x7844b0 ?FindOwnerSellsObject@ProcessLists@@QEBA?AV?$BSPointerHandle@VActor@@@@PEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:842-870 is the same function of a later game, ProcessLists::FindOwnerSellsObject (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::FindOwnerSellsObject (src/f4staging/f4blk_140f00000_d_f4.cpp:842-870), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_7844b0.h"

// Finds an actor near the player that owns a placed object and trades in its kind.
ActorHandle ProcessLists::FindOwnerSellsObject(TESObjectREFR* a_ref) const
{
    ActorHandle result;
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && a_ref->IsAnOwner(actor, true, false) && actor->Function67eba0(a_ref->objectReference, false, false, false, false)) {
            result = ReadAt(highActorHandles, i);
            break;
        }
    }
    return result;
}

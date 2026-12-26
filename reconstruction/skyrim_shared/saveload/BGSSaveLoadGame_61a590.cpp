// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61a590 BGSSaveLoadGame::PerformQueuedInitPackageLocations
// CI hash: 0x61a590 ?PerformQueuedInitPackageLocations@BGSSaveLoadGame@@QEAAXXZ
// Adapted bodies: none
#include "BGSSaveLoadGame_61a590.h"

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

// Gives each remembered actor its package location again, unless the save moved the actor, and forgets them all.
void BGSSaveLoadGame::PerformQueuedInitPackageLocations()
{
    queuedInitPackageLocations.table.KillTable([](FormIDTable::EntryType& a_entry) {
        BSPointerHandle<Actor> handle;
        handle.handle = a_entry.Value;
        const ActorPointer18ff80 actor(handle);
        if (actor && actor->currentProcess) {
            const BGSChangeFlags changes = g_saveLoadGame3223e18->saveLoadChanges->GetChangeFlags(actor->formID);
            if (Function6204c0(actor.get(), changes.bits) == 0) {
                actor->Function6867d0(true);
            }
        }
    }, false);
}

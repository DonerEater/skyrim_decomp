// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63efc0 BGSCreatedObjectManager::DeleteQueuedItems
// CI hash: 0x63efc0 ?DeleteQueuedItems@BGSCreatedObjectManager@@QEAAXXZ
// Adapted bodies: none
#include "BGSCreatedObjectManager_63efc0.h"

class TESDataHandler
{
public:
    void Function1b6ea0(MagicItem* a_item);  // callee at 0x1b6ea0
};

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

void DestroyItemEntry(MagicItemEntry* a_entry, MagicItem** a_key);  // callee at 0x641130

// Deletes the items that nothing uses any more.
void BGSCreatedObjectManager::DeleteQueuedItems()
{
    for (MagicItem* item : queuedDeletes) {
        g_dataHandler219ded8->Function1b6ea0(item);
        delete item;
    }
    queuedDeletes.KillTable([](MagicItemEntry& a_entry) { DestroyItemEntry(&a_entry, &a_entry.Key); }, true);
}

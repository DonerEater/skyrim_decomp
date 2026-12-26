// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x615400 BGSSaveLoadGame::~BGSSaveLoadGame
// CI hash: 0x615400 ??1BGSSaveLoadGame@@QEAA@XZ
// Adapted bodies: none
#include "BGSSaveLoadGame_615400.h"

inline LoadFormDataArray::~LoadFormDataArray()
{
    if (pBuffer) {
        Deallocate();
        iSize = 0;
    }
}

inline QueuedActorMap::~QueuedActorMap()
{
}

inline ChangedFormIDMap::~ChangedFormIDMap()
{
}

BGSSaveLoadGame::~BGSSaveLoadGame()
{
    delete saveLoadChanges;
}

// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf4fce0 NiControllerManager_f4fce0::~NiControllerManager_f4fce0
// 0xf52a70 NiControllerManager_f4fce0::NiControllerManager_f4fce0
// Adapted bodies: none.
#include "NiControllerManager_f4fce0.h"

// Drops every sequence and the note listener before the members are torn down.
NiControllerManager_f4fce0::~NiControllerManager_f4fce0()
{
    sequenceArray.RemoveAll();
    tempBlendSeqs._size = 0;
    delete listener;
}

// Starts with no sequences and a fresh note listener.
NiControllerManager_f4fce0::NiControllerManager_f4fce0() : cumulative(false)
{
    listener = new BSAnimNoteListener_f4fce0();
}

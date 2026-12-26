// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77a9e0 ProcessLists::ChangeProcessLevel
// CI hash: 0x77a9e0 ?ChangeProcessLevel@ProcessLists@@QEAAXPEAVTESObjectCELL@@_N1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_3_f4_mbsscraparray-bstarrayheap-bstarray.cpp:245-258 is the same function of a later game, ProcessLists::ChangeProcessLevel (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::ChangeProcessLevel (src/f4staging/f4blk_140f00000_3_f4_mbsscraparray-bstarrayheap-bstarray.cpp:245-258), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_77a9e0.h"

// Puts the actors of a cell into the lists for their places, or notes them for later.
void ProcessLists::ChangeProcessLevel(TESObjectCELL* a_cell, bool a_changeLevel, bool a_forceLastSeen)
{
    bool startOver;
    do {
        ChangeProcessLevelFunctor functor(a_changeLevel, a_forceLastSeen);
        a_cell->ForEachReference(functor);
        startOver = functor.startOver;
    } while (startOver);
}

// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: adapted from the Fallout 4 sibling ProcessLists::Revert and the FNV BSSimpleList bodies in Crime.h, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786c50 ProcessLists::Revert
// CI hash: 0x786c50 ?Revert@ProcessLists@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_o2.cpp:515-540 is the same function of a later game, ProcessLists::Revert (read while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:59-109 (adapted BSSimpleList::~BSSimpleList, RemoveAll and RemoveHead bodies in Crime.h; CC0-1.0)
// Adapted bodies: ProcessLists::Revert (src/f4staging/f4blk_140f00000_f_o2.cpp:515-540), momusdigital/f4_decomp@ac7151ed (CC0-1.0); Crime.h adapts BSSimpleList::~BSSimpleList, RemoveAll and RemoveHead from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:59-109 (CC0-1.0).
#include "ProcessLists_786c50.h"

// Forgets the crimes and starts the walks over the lists again.
void ProcessLists::Revert(BGSLoadGameBuffer*)
{
    playerActionCommentTimer = playerKnockObjectCommentTimer = 0.0f;
    crimeNumber = 0;
    for (std::size_t type = 0; type < static_cast<std::size_t>(CRIME_TYPE::kTotal); ++type) {
        CrimeList* const list = globalCrimes[type];
        while (list && list->item) {
            delete list->item;
            list->RemoveHead();
        }
        delete list;
        globalCrimes[type] = nullptr;
    }
    currentLowActor = 0;
    currentMiddleHighActor = 0;
    currentMiddleLowActor = 0;
}

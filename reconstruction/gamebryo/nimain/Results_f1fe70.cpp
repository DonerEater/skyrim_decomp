// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nipick.cpp:70 (opened after the draft matched; the destructor there has the same shape; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1fe70 NiPick::Results::~Results
// CI hash: 0xf1fe70 ??1Results@NiPick@@UEAA@XZ
// Adapted bodies: none
#include "Results_f1fe70.h"

// Destroys every record in use and gives its block back; the base then frees the array storage.
NiPick::Results::~Results()
{
    for (std::uint32_t i = 0; i < _freeIdx; ++i) {
        GetRecord(i)->~Record();
        Function156ad00(GetRecord(i));
    }
}

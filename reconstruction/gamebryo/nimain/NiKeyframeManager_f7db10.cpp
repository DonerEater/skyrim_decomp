// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7db10 NiKeyframeManager::Add
// CI hash: 0xf7db10 ?Add@NiKeyframeManager@@QEAA_NPEBD0I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:428
// Adapted bodies: the steps of Add, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:428 (CC0-1.0)
#include "NiKeyframeManager_f7db10.h"

// Loads one sequence from an animation file and adds it, under the given name if there is one. False if nothing was loaded.
bool NiKeyframeManager::Add(const char* apFilename, const char* apName, std::uint32_t auiFileIndex)
{
    NiPointer<NiSequence> spSequence;
    NiSequence::CreateFromKFFile(apFilename, auiFileIndex, spSequence, apName);
    if (!spSequence) {
        return false;
    }
    spSequence->SetName(apName);
    Add(spSequence);
    return true;
}

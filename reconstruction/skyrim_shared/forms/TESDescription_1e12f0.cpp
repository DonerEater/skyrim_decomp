// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e12f0 TESDescription::sub_1401903F0
// CI hash: 0x1e12f0 ?sub_1401903F0@TESDescription@@SAXPEAV1@PEAVTESFile@@@Z
// Adapted bodies: none
// a_text, a_file: GUESS(low)
// AutoMemContext: declared and labelled in bscore/AutoMemContext.h
#include "TESDescription_1e12f0.h"
#include "../../bscore/AutoMemContext.h"

// Passes unk0C and the file to TESDescriptionLocalizedCopy, then copies the offset of the file. Needs a description and a file.
void TESDescription::sub_1401903F0(TESDescription* a_description, TESFile* a_file)
{
    AutoMemContext memContext(0x65);
    if (a_description && a_file) {
        TESDescriptionLocalizedCopy(&a_description->unk0C, a_file);
        a_description->fileOffset = a_file->fileOffset;
    }
}

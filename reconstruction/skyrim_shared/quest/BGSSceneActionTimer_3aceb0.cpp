// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; a sibling body named below, not opened while drafting; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3aceb0 BGSSceneActionTimer::LoadSceneAction
// CI hash: 0x3aceb0 ?LoadSceneAction@BGSSceneActionTimer@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:1115 (similar body: BGSSceneActionTimer::LoadSceneAction, CC0-1.0; not opened while drafting, nothing adapted)
// loaded, done: GUESS(low)
#include "BGSSceneActionTimer_3aceb0.h"

// Reads the common part of a scene action, then the seconds of the timer up to the next ANAM subrecord.
bool BGSSceneActionTimer::LoadSceneAction(TESFile* a_mod)
{
    const bool loaded = BGSSceneAction::LoadSceneAction(a_mod);
    bool done = false;
    while (!done && loaded) {
        a_mod->SeekNextSubrecord();
        switch (a_mod->GetCurrentSubRecordType()) {
        case kANAM:
            done = true;
            break;
        case kSNAM:
            a_mod->ReadDataEndian(&timerSeconds);
            break;
        }
    }
    return loaded;
}

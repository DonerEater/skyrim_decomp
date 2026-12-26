// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; sibling sources; through bscore/AutoMemContext.h, sibling symbol-file names; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x553cb0 IAnimationGraphManagerHolder::SetAnimationGraphTargets
// Adapted bodies: IAnimationGraphManagerHolder::SetAnimationGraphTargets from the sibling file below (CC0-1.0). Changes: one memory context, no bone flag, and the holder is told when the targets were set.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260
#include "IAnimationGraphManagerHolder_553cb0.h"

// Makes one scene object the target of the holder's animation graphs.
bool IAnimationGraphManagerHolder::SetAnimationGraphTargets(NiAVObject* arNodeToAnimate)
{
    AutoMemContext            context(kMemoryContext3A);
    BSScrapArray<NiAVObject*> kTargets(1);
    kTargets.PushBack(arNodeToAnimate);

    bool bResult = false;
    BSTSmartPointer<BSAnimationGraphManager> spManager{ nullptr };
    if (GetAnimationGraphManagerImpl(spManager)) {
        bResult = spManager.ptr->SetTargets(kTargets);
        if (bResult) {
            Unk0C();
        }
    }
    return bResult;
}

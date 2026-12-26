// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; sibling sources; through bscore/AutoMemContext.h, sibling symbol-file names; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below.
// Adapted bodies: IAnimationGraphManagerHolder::SetAnimationGraphTargets from the sibling file below (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_9_f4.cpp:13 resembles BSAnimationGraphManager::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are left out
// arNodeToAnimate, BSAnimationGraphManager::SetTargets, arTargets, kTargets, spManager, bResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// context: GUESS(low); the array parts as in the merged IAnimationGraphManagerHolder_553620.h
// BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_301750.h"
#include "IAnimationGraphManagerHolder_6b6920.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../declarations/BSTEventSink.h"

struct BSAnimationGraphEvent;

// Partial view of the manager of a set of behavior graphs: the members are left out.
class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    ~BSAnimationGraphManager() override;  // 00

    bool SetTargets(const BSScrapArray<NiAVObject*>& arTargets);  // callee at 0xbc0560
};

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the walk over the graphs follows VisitGraphs in the merged unit gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VisitManagerGraphs and VisitHolderGraphs from IAnimationGraphManagerHolder_6b7b30::VisitGraphs (gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp) in this repository, no outside source. Changes: split into two steps.
// 0x554060 IAnimationGraphManagerHolder::Function554060
// CI hash: 0x554060 ?Function554060@IAnimationGraphManagerHolder@@QEAA_NAEAUGraphManagerPtr_6b7b30@@@Z
#include "IAnimationGraphManagerHolder_554060.h"

// Replaces the holder's graph manager. When the new one is empty, the graphs of the current manager are first visited with an
// empty physics world. After a successful change to a different manager the holder is told about both. Returns whether the change succeeded.
bool IAnimationGraphManagerHolder::Function554060(GraphManagerPtr_6b7b30& a_manager)
{
    GraphManagerPtr_6b7b30 previous;
    GetAnimationGraphManagerImpl(previous);
    if (!a_manager.ptr) {
        SetPhysicsWorldFunctor visitor;
        VisitHolderGraphs(*this, visitor);
    }
    const bool changed = SetAnimationGraphManagerImpl(a_manager);
    if (changed && a_manager.ptr != previous.ptr) {
        PostChangeAnimationManager(a_manager, previous);
    }
    return changed;
}

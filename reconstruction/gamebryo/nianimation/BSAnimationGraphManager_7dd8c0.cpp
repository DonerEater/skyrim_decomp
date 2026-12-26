// Source exposure: mixed (community headers; sibling sources; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7dd8c0 BSAnimationGraphManager::VisitActiveGraph
// Adapted bodies: BSAnimationGraphManager::VisitActiveGraph from the sibling file below (CC0-1.0). Changes: the graph itself is handed on, by a call, and the lock is taken inline.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:186
#include "BSAnimationGraphManager_7dd8c0.h"

// Lets a visitor see the active graph, when there is one and it carries the expected name.
void BSAnimationGraphManager::VisitActiveGraph(const AnimationSystemUtils::VisithkbGraphFunctor& arFunctorC) const
{
    AutoMemContext  context(kMemoryContext3A);
    BSSpinLockGuard lock(updateLock);
    if (activeGraph < graphs.QSize()) {
        const BSTSmartPointer<BShkbAnimationGraph>& graph = graphs[activeGraph];
        if (graph) {
            if (graph->GetSharedNamebd2ff0().value == Obj17b0700::g_unk326fb50.value) {
                VisitGraph7dda40(arFunctorC.pFunctor, *graph);
            }
        }
    }
}

// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcc140 BShkbAnimationGraph::UpdateControllerTargetsbcc140
// Adapted bodies: BShkbAnimationGraph::UpdateControllerTargetsbcc140 from an unnamed function, f4_decomp f4blk_141610000_d_o2.cpp:171, NonTransControllerTargetFinder::operator() (inline, in the header) from f4blk_141630000_a_o2.cpp:1309 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:171
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_a_o2.cpp:1309
#include "BShkbAnimationGraph_bcc140.h"

// Finds the scene objects of all float controllers again.
void BShkbAnimationGraph::UpdateControllerTargetsbcc140()
{
    const hkRefPtr<hkaSkeleton> skeleton(characterInstance.setup->animationSkeleton);
    if (skeleton) {
        const NonTransControllerTargetFinder finder(skeleton, rootNode);
        fadeControllers.ForEach(finder);
        targetsDirty = false;
    }
}

// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; sibling bodies named for their resemblance only, not opened; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_f_o2.cpp:533 resembles GetChildren (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbbb080 BSModifyOnceModifier::GetChildren
#include "BSModifyOnceModifier_bbb080.h"

// Reports the modifiers that are set, unless only active children are asked for or the node is a clone.
void BSModifyOnceModifier::GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children)
{
    if (cloneState != CloneState::kClone && !(a_flags & kActiveOnly)) {
        if (onActivateModifier) {
            ExpandOne(*a_children.children).node = onActivateModifier;
        }
        if (onDeactivateModifier) {
            ExpandOne(*a_children.children).node = onDeactivateModifier;
        }
    } else {
        a_children.children->_size = 0;
    }
}

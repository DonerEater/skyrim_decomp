// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xef59a0 TraverseChildGraph
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_f4_mbstarray.cpp:161 TraverseChildGraph (CC0-1.0)
// Adapted bodies: TraverseChildGraph
// previousSibling, child, childNode, bone, ancestor: GUESS(low)
#include "ChildBoneAccum_ef59a0.h"

void TraverseChildGraph(ChildBoneArray& a_bones, std::int32_t a_parent, const NiNode* a_node)
{
    std::int32_t previousSibling = -1;
    const std::uint32_t count = a_node->childrenSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        const NiAVObject* const child = a_node->children[i];
        if (!child) {
            continue;
        }
        if (child->GetRTTI() == &NiRTTI_NiNode) {
            const NiNode* const childNode = static_cast<const NiNode*>(child);
            const bool required = !IsPlain(childNode);

            const std::uint32_t index = a_bones.AddUninitializedItem();
            ChildBoneAccum& bone = a_bones[index];
            bone.parent = static_cast<std::int16_t>(a_parent);
            bone.firstChild = -1;
            bone.nextSibling = -1;
            bone.node = childNode;
            bone.required = required;
            bone.numChildren = 0;
            bone.childRequired = false;
            bone.descendantRequired = false;

            if (a_parent >= 0) {
                ++a_bones[a_parent].numChildren;
            }
            if (previousSibling >= 0) {
                a_bones[previousSibling].nextSibling = static_cast<std::int16_t>(index);
            }
            previousSibling = index;

            TraverseChildGraph(a_bones, index, childNode);

            if (!required) {
                continue;
            }
        }
        if (a_parent >= 0) {
            a_bones[a_parent].childRequired = true;
            for (std::int32_t ancestor = a_bones[a_parent].parent; ancestor >= 0; ancestor = a_bones[ancestor].parent) {
                a_bones[ancestor].descendantRequired = true;
            }
        }
    }
}

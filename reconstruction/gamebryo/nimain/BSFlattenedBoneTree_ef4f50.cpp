// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:123
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef4f50 BSFlattenedBoneTree::UpdateBoneArray
// Adapted bodies: none in this file; the cited sibling body does the same. Names are labelled in the header.
#include "BSFlattenedBoneTree_ef4f50.h"

// Brings the world transform of every bone up to date: from the bone's node if it has one, otherwise from the parent bone
// or, for a bone without a parent, from the tree itself.
void BSFlattenedBoneTree::UpdateBoneArray()
{
    const std::uint32_t count = numBones;
    for (std::uint32_t i = 0; i < count; ++i) {
        BoneEntry& bone = boneEntries[i];
        if (!bone.node) {
            const NiTransform& parentWorld = bone.parentIndex >= 0 ? boneEntries[bone.parentIndex].world : world;
            bone.world = parentWorld * bone.local;
        } else {
            bone.world = bone.node->world;
        }
    }
}

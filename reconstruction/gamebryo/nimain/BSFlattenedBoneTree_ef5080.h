// Source exposure: mixed (sibling sources; community declarations; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the two cited sibling bodies, which have the same steps, were read; the body stands in the included bscore/BSTHashMap_3dad50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_0_f4_mnirefobject.cpp:236
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:387 (names only; CC0-1.0)
// The compared map is the one a flattened bone tree keeps from the names of its bones to their places; f4blk_141ba0000_0_f4_mnirefobject.cpp shows the tree calling the copy on it.
// BSFlattenedBoneTree: EXE_RTTI
// BSFlattenedBoneTree::numBones, BSFlattenedBoneTree::numPopulatedBones, BSFlattenedBoneTree::boneEntries, BoneEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFlattenedBoneTree::RecoverBoneIndex, apBoneWorldTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFlattenedBoneTree::boneMap: GUESS(low); the cited sibling calls the copy on this member of the tree
// NiNode: from gamebryo/nimain/NiAVObject_8fcd50.h; NiTransform: from gamebryo/nimain/NiPoint3_8fcd50.h; BSFixedString: from bscore/BSFixedString.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

struct BoneEntry;

// A node that keeps the bones below it in one array.
class BSFlattenedBoneTree : public NiNode
{
public:
    std::int32_t RecoverBoneIndex(const NiTransform* apBoneWorldTransform) const;  // callee at 0xf0a720

    std::uint32_t                            numBones;           // 128
    std::uint32_t                            numPopulatedBones;  // 12C
    BoneEntry*                               boneEntries;        // 130
    BSTHashMap<BSFixedString, std::uint32_t> boneMap;            // 138; the place of every bone by its name
};
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "BSFlattenedBoneTree::boneEntries offset");

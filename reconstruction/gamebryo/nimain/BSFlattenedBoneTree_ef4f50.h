// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:123
// Adapted bodies: none.
// BSFlattenedBoneTree: EXE_RTTI
// UpdateBoneArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BoneEntry, parentIndex, childCount, nextSiblingIndex, node, nodeName, numBones, numPopulatedBones, boneEntries: CRASHLOGGER_PDB(59818@2026.10.24); node has the type NiAVObject there too
// unk6A: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiObject_eeae90.h"

// One bone of the tree; a bone that has no node of its own takes its place from its parent bone.
struct BoneEntry
{
    NiTransform   local;             // 00
    NiTransform   world;             // 34
    std::int16_t  parentIndex;       // 68
    std::int16_t  unk6A;             // 6A
    std::uint16_t childCount;        // 6C
    std::int16_t  nextSiblingIndex;  // 6E
    NiAVObject*   node;              // 70
    const char*   nodeName;          // 78
};
static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

class BSFlattenedBoneTree : public NiNode
{
public:
    void UpdateBoneArray();  // compared: 0xef4f50

    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry*    boneEntries;        // 130
};
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "boneEntries offset");

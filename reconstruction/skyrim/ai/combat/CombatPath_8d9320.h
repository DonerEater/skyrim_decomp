// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sibling game-code array through a merged unit; the executable's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing; f4g_140848730.cpp:408 and f4g_140837c90.cpp:169 were read before drafting and give names only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPath::AddAvoidNode, arNode, BSPathingAvoidNode, BSPathingAvoidNode::Point1, BSPathingAvoidNode::Point2, BSPathingAvoidNode::fRadius, BSPathingAvoidNode::fCost, BSPathingAvoidNode::eType, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// request, nodes, created, a_size: GUESS(low)
// MemoryManager: from the included headers, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 (BSPathingAvoidNodeArray::operator new, operatornew; the same call of the game heap)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../../skyrim_shared/actors/Actor_785fe0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "CombatPath_8ecc80.h"

// A place, or a line between two places, that a path should keep away from.
class BSPathingAvoidNode
{
public:
    NiPoint3      Point1;   // 00
    NiPoint3      Point2;   // 0C
    float         fRadius;  // 18
    float         fCost;    // 1C
    std::uint32_t eType;    // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode>, public BSIntrusiveRefCounted
{
public:
    BSPathingAvoidNodeArray() { _refCount = 0; }
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

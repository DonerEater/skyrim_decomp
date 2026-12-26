// Source exposure: mixed (sibling sources; CrashLogger PDB names; symbol names, community and sibling declarations through the included array headers; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// BSTArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the instance for path goals, like that of BSTArray::Add
// From the included headers, labelled there: BSTArray and its members, a_item, a_newSize (bscore/BSTArray_3c39c0.h); BSPathingGoal (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"

// The members of the array of path goals that other functions of the image hold.
// noinline: own body at 0x4f6840; the image calls it out of line from 0x4f6550
template <>
std::uint32_t BSTArray<BSPathingGoal>::Add(const BSPathingGoal& a_item);  // callee at 0x4f6840
// noinline: own body at 0x4f6a20; the image calls it out of line from 0x4f6550
template <>
bool BSTArray<BSPathingGoal>::SetSize(std::uint32_t a_newSize);  // callee at 0x4f6a20

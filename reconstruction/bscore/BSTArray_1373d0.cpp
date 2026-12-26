// Source exposure: mixed (sibling game-code names and body, through bscore/BSTArray_3aa130.h; the pinned image listing; community headers).
// Code origin: explicit instantiation of BSTArray::Add from bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1373d0 BSTArray::Add
// CI hash: 0x1373d0 ??$Add@PEAVbhkRigidBody@@@?$BSTArray@PEAVbhkRigidBody@@VBSTArrayHeapAllocator@@@@QEAAIPEAVbhkRigidBody@@@Z
// Adapted bodies: none
#include "BSTArray_1373d0.h"

// Appends a rigid body pointer to a heap-backed BSTArray.
template std::uint32_t BSTArray<bhkRigidBody*, BSTArrayHeapAllocator>::Add<bhkRigidBody*>(bhkRigidBody*);

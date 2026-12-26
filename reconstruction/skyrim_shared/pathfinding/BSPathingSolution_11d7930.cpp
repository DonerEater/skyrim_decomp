// Source exposure: mixed (the public Fallout 4 sibling decompilation; sibling-build symbol names through the included headers; the pinned image listing; community headers and CrashLogger PDB names through the included headers).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d7300 BSPathingSolution::~BSPathingSolution
// CI hash: 0x11d7300 ??1BSPathingSolution@@QEAA@XZ
// 0x11d7930 BSPathingSolution::Clear
// CI hash: 0x11d7930 ?Clear@BSPathingSolution@@QEAAXXZ
// 0x11dc8e0 BSPathingSolution::`scalar deleting destructor'
// CI hash: 0x11dc8e0 ??_GBSPathingSolution@@QEAAPEAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f4.cpp:168 BSPathingSolution::Clear (CC0-1.0)
// Adapted bodies: BSPathingSolution::Clear from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kPathingContext, DeletePathingSolution, a_solution: GUESS(low)
#include "BSPathingSolution_11d7930.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // The allocation context of the path search.
    constexpr std::uint32_t kPathingContext = 0x4E;
}

// Drops the nodes of the path before its lists go.
BSPathingSolution::~BSPathingSolution()
{
    Clear();
}

// Forgets the path that was found.
void BSPathingSolution::Clear()
{
    AutoMemContext context(kPathingContext);
    virtualNodes.Clear();
    currentPathingNodes.Clear();
    firstLoadedVirtualNodeIndex = kNoNode;
    lastLoadedVirtualNodeIndex = kNoNode;
    bIncompletePath = false;
    bRequestGoalUnused = false;
}

void DeletePathingSolution(BSPathingSolution* a_solution)  // emission helper, not compared
{
    delete a_solution;
}

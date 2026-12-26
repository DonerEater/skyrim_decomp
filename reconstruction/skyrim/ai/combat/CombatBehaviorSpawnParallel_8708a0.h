// Source exposure: mixed (CrashLogger PDB names and layouts; sibling decompilation code; community headers, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehavior, CreateChildThread, CombatBehaviorSpawnParallel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_child, a_register, AddThreads, a_threads, threads, unk1C, spawnCount, flags: GUESS(low)
#pragma once

#include "../../../bscore/BSTArray_ce0a20.h"
#include "CombatBehaviorThread.h"
#include "CombatBehaviorTreeNode_875400.h"

#include <cstddef>
#include <cstdint>

class CombatBehavior
{
public:
    // Starts a thread that runs one child of the current node.
    CombatBehaviorThread* CreateChildThread(std::uint32_t a_child, bool a_register);  // compared callee: 0x86d770
};

class CombatBehaviorController
{
public:
    // Queues the threads after the running one.
    void AddThreads(const BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator>& a_threads);  // compared callee: 0x86e000
};

// Runs every child of its node several times at once, each in a thread of its own.
// The merged view in CombatBehaviorTreeNodeObjectBase_879640.h calls the member at 20 child; Enter counts with it how often
// each child is started, so it is a count here.
class CombatBehaviorSpawnParallel : public CombatBehavior
{
public:
    void Enter();  // compared: 0x8708a0

    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator> threads;  // 00
    std::int32_t  flags;       // 18
    std::uint32_t unk1C;       // 1C
    std::uint32_t spawnCount;  // 20
};
static_assert(offsetof(CombatBehaviorSpawnParallel, spawnCount) == 0x20, "CombatBehaviorSpawnParallel::spawnCount offset");

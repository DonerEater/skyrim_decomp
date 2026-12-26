// Source exposure: mixed (sibling decompilation code; community headers, names from a sibling symbol file through BSTArray_ce0a20.h; CrashLogger PDB names and layouts through CombatBehaviorSpawnParallel_8708a0.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8708a0 CombatBehaviorSpawnParallel::Enter
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:569 CombatBehaviorSpawnParallel::Enter (CC0-1.0)
// Adapted bodies: CombatBehaviorSpawnParallel::Enter
// copy, child: GUESS(low)
#include "CombatBehaviorSpawnParallel_8708a0.h"

void CombatBehaviorSpawnParallel::Enter()
{
    const CombatBehaviorTreeNode* const node = g_currentThread_tls_0x6a0->currentNode;
    for (std::uint32_t copy = 0; copy < spawnCount; ++copy) {
        for (std::uint32_t child = 0; child < node->childCount; ++child) {
            threads.Add(CreateChildThread(child, false));
        }
    }
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->controller->AddThreads(threads);
    thread->flags |= 1;
}

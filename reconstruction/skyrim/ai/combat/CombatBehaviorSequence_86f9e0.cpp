// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x86f9e0 CombatBehaviorSequence::LoadGame
// CI hash: 0x86f9e0 ?LoadGame@CombatBehaviorSequence@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatBehaviorSequence_86f9e0.h"

// The save names the child that was running; finds it again among the children of the current node.
void CombatBehaviorSequence::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatBehaviorTreeNode* const node = thread->currentNode;
    BSFixedString name;
    a_buffer->ReadBSFixedString(name);
    uiCurrentChild = node->Function875510(name);
}

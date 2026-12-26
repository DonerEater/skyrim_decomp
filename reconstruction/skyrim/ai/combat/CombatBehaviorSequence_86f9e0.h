// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorSequence, CombatBehaviorSequence::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged CombatBehaviorTreeNode_875510.h declares the callee with another parameter type
// CombatBehaviorSequence::uiCurrentChild: SYMBOLS(fo4-pdb)
// CombatBehaviorTreeNode::Function875510, a_buffer, a_name: GUESS(low); the names of the merged CombatBehaviorTreeNode_875510.h
// BGSLoadGameBuffer, BGSLoadGameBuffer::ReadBSFixedString, BSFixedString: from the merged header BGSLoadGameBuffer_6654f0.h, labelled there
// CombatBehaviorThread, CombatBehaviorThread::currentNode, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSLoadGameBuffer_6654f0.h"
#include "CombatBehaviorThread.h"

class CombatBehaviorTreeNode
{
public:
    // The index of the child with this name, or -1.
    std::uint32_t Function875510(const BSFixedString& a_name) const;  // callee at 0x875510
};

// Runs its children one after the other.
class CombatBehaviorSequence
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x86f9e0

    std::uint32_t uiCurrentChild;  // 00
};
static_assert(offsetof(CombatBehaviorSequence, uiCurrentChild) == 0x00, "CombatBehaviorSequence::uiCurrentChild offset");

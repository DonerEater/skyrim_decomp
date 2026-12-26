// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: the clean-up follows the cited sibling bodies, corrected to the pinned image listing; the rest from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_6_o2.cpp:745
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// BSWin32TaskletManager: EXE_RTTI
// BSWin32TaskletManager::GetSingleton, BSWin32TaskletManager::CloseTaskGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// kObstacleMemContext, kTaskMemContext, BSWin32TaskletManager::Functionec3aa0, Function4cf1e0, a_group, a_mode, a_collisionObject, taskContext, iter, last, result: GUESS(low)
// NavMeshObstacleManager: from skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h; AutoMemContext: from bscore/AutoMemContext.h; BSContainer::ForEachResult: from bscore/ForEachResult_864600.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/ForEachResult_864600.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"

constexpr std::uint32_t kTaskMemContext = 0x38;
constexpr std::uint32_t kObstacleMemContext = 0x4F;

// Partial view: the base class BSTaskletManager is left out.
class BSWin32TaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870

    bool CloseTaskGroup(void* const* a_group);         // callee at 0xec3a80
    void Functionec3aa0(void** a_group, bool a_mode);  // callee at 0xec3aa0; guess: waits for the group to end
};

// guess: ends the watch over one collision object; the answer tells whether to go on
BSContainer::ForEachResult Function4cf1e0(bhkNiCollisionObject* a_collisionObject);  // callee at 0x4cf1e0

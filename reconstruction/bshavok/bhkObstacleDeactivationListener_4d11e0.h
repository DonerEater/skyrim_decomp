// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through bhkObstacleDeactivationListener_4d11c0.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: EXE_RTTI
// bhkRigidBody, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, userData, deactivated, g_navMeshObstacleManager, g_deactivatedObstaclesLock: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTArray_3aa130.h"
#include "bshavok/bhkObstacleDeactivationListener_4d11c0.h"

class bhkRigidBody;

class hkpEntity
{
public:
    std::uint8_t  unk00[0x18];  // 00
    bhkRigidBody* userData;     // 18
};

// Keeps the walkable areas in step with the obstacles that lie on them.
class NavMeshObstacleManager
{
public:
    std::uint8_t                                   unk00[0xA0];    // 00
    BSTArray<bhkRigidBody*, BSTArrayHeapAllocator> deactivated;    // A0
};

extern NavMeshObstacleManager* g_navMeshObstacleManager;
extern BSSpinLock              g_deactivatedObstaclesLock;

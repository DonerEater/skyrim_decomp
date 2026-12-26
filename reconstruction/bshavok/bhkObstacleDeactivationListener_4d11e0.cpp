// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkObstacleDeactivationListener_4d11c0.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d11e0 bhkObstacleDeactivationListener::entityDeactivatedCallback
// CI hash: 0x4d11e0 ?entityDeactivatedCallback@bhkObstacleDeactivationListener@@UEAAXPEAVhkpEntity@@@Z
// kPathfindingContext, QueueDeactivated, a_manager, a_body, context, guard: GUESS(low)
// Adapted bodies: BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined through bscore/BSSpinLockGuard_14b8dd0.h
#include "bhkObstacleDeactivationListener_4d11e0.h"

namespace
{
    constexpr std::uint32_t kPathfindingContext = 0x4F;

    // Notes the body for the next update of the obstacles.
    inline void QueueDeactivated(NavMeshObstacleManager& a_manager, bhkRigidBody* a_body)
    {
        AutoMemContext  context(kPathfindingContext);
        BSSpinLockGuard guard(g_deactivatedObstaclesLock);
        a_manager.deactivated.Add(a_body);
    }
}

// A body that came to rest becomes an obstacle.
void bhkObstacleDeactivationListener::entityDeactivatedCallback(hkpEntity* a_entity)
{
    if (a_entity && a_entity->userData) {
        QueueDeactivated(*g_navMeshObstacleManager, a_entity->userData);
    }
}

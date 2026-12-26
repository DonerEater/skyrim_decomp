// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSReadWriteLock.h, community declarations; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fcf80 Projectile::CleanUpPointersOnDisable
// CI hash: 0x7fcf80 ?CleanUpPointersOnDisable@Projectile@@QEAAXXZ
// Adapted bodies: none
#include "Projectile_7fcf80.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context projectiles use here.
    constexpr std::uint32_t kProjectileContext = 0x6D;
}

// Drops the cause of the shot and the heap value the projectile owns.
void Projectile::CleanUpPointersOnDisable()
{
    AutoMemContext context(kProjectileContext);
    Function6d1e90();
    if (actorCause) {
        ActorCause* previous = actorCause;
        actorCause = nullptr;
        ReleaseActorCause(previous);
    }
    if (value148) {
        delete value148;
        value148 = nullptr;
    }
}

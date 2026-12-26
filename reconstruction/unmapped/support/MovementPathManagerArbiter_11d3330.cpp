// Source exposure: mixed (CrashLogger PDB function boundaries through unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h; the pinned image listing and its run-time type information; through BSReadWriteLock.h, CommonLibSSE-NG declarations; declarations of unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x11d3330 MovementPathManagerArbiter::~MovementPathManagerArbiter
// Unregister: GUESS(low)
// CI hash: 0x11d3330 ??1MovementPathManagerArbiter@@UEAA@XZ
#include "MovementPathManagerArbiter_11d3330.h"

// Takes the arbiter out of the registry under the write lock.
MovementPathManagerArbiter::~MovementPathManagerArbiter()
{
    const BSWriteLockGuard guard(lock);
    Unregister();
}

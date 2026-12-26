// Source exposure: mixed (CrashLogger PDB function boundaries; the pinned image listing and its run-time type information).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x122ac30 MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual (deleting destructor)
// Unregister: GUESS(low)
// CI hash: 0x122ac30 ??_GMovementAgentPathFollowerVirtual@@UEAAPEAXI@Z
#include "MovementAgentPathFollowerVirtual_122ac30.h"

// Takes the agent out of the registry before the members and bases are torn down.
MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual()
{
    Unregister();
}

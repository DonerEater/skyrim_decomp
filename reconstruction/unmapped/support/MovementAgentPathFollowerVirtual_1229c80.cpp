// Source exposure: mixed (CrashLogger PDB function boundaries through unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h; the pinned image listing and its run-time type information).
// Code origin: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x1226d10 (reconstruction/unmapped/support/MovementPlannerArbiter_1226d10.cpp)
// 0x1229c80 MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual
// Unregister: GUESS(low)
// CI hash: 0x1229c80 ??1MovementAgentPathFollowerVirtual@@UEAA@XZ
#include "MovementAgentPathFollowerVirtual_1229c80.h"

// Takes the agent out of the registry before the members and bases are torn down.
MovementAgentPathFollowerVirtual::~MovementAgentPathFollowerVirtual()
{
    Unregister();
}

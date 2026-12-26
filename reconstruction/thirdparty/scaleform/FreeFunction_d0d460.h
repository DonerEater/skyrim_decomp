// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged unit thirdparty/scaleform/ASGCScand10120 (the move of one child inside the ring; that unit is marked MIT for its community declarations; the body followed here is original there).
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// GCNode: GUESS(low); declared in the included header
// MoveBeforeRoot_d0d460, a_collector, a_node: GUESS(low)
#pragma once

#include "GASRefCountCollector.h"

// Moves an object that is in the collector's ring to the place before the root.
void MoveBeforeRoot_d0d460(GASRefCountCollector* a_collector, GCNode* a_node);  // compared: 0xd0d460

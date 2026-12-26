// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged unit thirdparty/scaleform/ASGCScand10120 (the move of one child inside the ring; that unit is marked MIT for its community declarations; the body followed here is original there).
// SPDX-License-Identifier: CC0-1.0
// 0xd0d460 MoveBeforeRoot_d0d460
// Adapted bodies: the ring move in MoveBeforeRoot_d0d460, from ASGCScand10120::RestoreChildren of the merged unit thirdparty/scaleform/ASGCScand10120
#include "FreeFunction_d0d460.h"

// Takes the object out of the ring and links it again just before the collector's root. An object outside the ring is left alone.
void MoveBeforeRoot_d0d460(GASRefCountCollector* a_collector, GCNode* a_node)
{
    if (a_node->InRing(a_node->refCount)) {
        a_node->Unlink();
        a_node->LinkBeforeRoot(a_collector);
    }
}

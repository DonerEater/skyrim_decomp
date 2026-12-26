// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// Code origin: original reconstruction from the pinned image listing; the ring insertion is the helper of the merged GASRefCountCollector.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf3b50 Collectorcf3b50::Functioncf3b50
// Adapted bodies: none in this unit; the ring insertion comes from GASRefCountCollector.h.
#include "Collectorcf3b50_cf3b50.h"

// Puts an object into the collector's ring just before the root and makes it the new root; an object that is in
// the ring already is left alone.
void Collectorcf3b50::Functioncf3b50(GCNode* a_node)
{
    if (!a_node->InRing(a_node->refCount)) {
        a_node->LinkBeforeRoot(this);
        root = a_node;
        a_node->refCount |= GCNode::kInRing;
    }
}

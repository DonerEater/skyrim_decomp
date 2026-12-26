// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad17c0 hkbBehaviorGraph::hkbBehaviorGraph
// CI hash: 0xad17c0 ??0hkbBehaviorGraph@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_ad17c0.h"

// Sets up what a file does not hold: the working lists, and the random numbers of a new graph.
hkbBehaviorGraph::hkbBehaviorGraph(hkFinishLoadedObjectFlag a_flag) :
    hkbGenerator(a_flag),
    mirroredExternalIdMap(a_flag)
{
    if (a_flag.finishing) {
        pseudoRandomGenerator = new RandomGenerator(kSeed);
    }
}

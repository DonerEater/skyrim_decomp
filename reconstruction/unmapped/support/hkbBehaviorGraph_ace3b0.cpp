// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through bshavok/hkbBehaviorGraph.h and bshavok/hkVtableClassRegistry_b2ebd0.h, CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xace3b0 hkbBehaviorGraph::Functionace3b0
// CI hash: 0xace3b0 ?Functionace3b0@hkbBehaviorGraph@@QEBAPEAVhkbNode@@PEAV2@@Z
// Adapted bodies: none.
#include "hkbBehaviorGraph_ace3b0.h"

#include "../../bshavok/hkVtableClassRegistry_b2ebd0.h"

// guess: returns the clone that stands for a_node in this graph. Returns a_node itself when it is a clone already, when
// the graph has no map, or when the map has no entry for it.
// CrashLogger's prototype has no parameter and returns void; this function takes a node and returns one.
hkbNode* hkbBehaviorGraph::Functionace3b0(hkbNode* a_node) const
{
    if (a_node->cloneState != kClone && nodeTemplateToCloneMap) {
        hkbNode* clone = static_cast<hkbNode*>(nodeTemplateToCloneMap->Functionaa6960(a_node, nullptr));
        if (!clone) {
            clone = a_node;
        }
        return clone;
    }
    return a_node;
}

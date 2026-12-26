// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaccaa0 hkbBehaviorGraph_accaa0::ClearCloneStates
// CI hash: 0xaccaa0 ?ClearCloneStates@hkbBehaviorGraph_accaa0@@QEAAXXZ
// Adapted bodies: none.
#include "hkbBehaviorGraph_accaa0.h"

// Sets the clone state of every node of the graph back to zero.
void hkbBehaviorGraph_accaa0::ClearCloneStates()
{
    hkHeapArray<hkbNodeInfo_accaa0> nodes;
    Functionaef720(rootGenerator, this, 0, nodes, nullptr);
    const std::int32_t count = nodes._size;
    for (std::int32_t i = 0; i < count; ++i) {
        nodes._data[i].node->cloneState = 0;
    }
    nodes.ClearAndDeallocate();
}

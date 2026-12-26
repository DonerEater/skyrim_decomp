// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab2a20 hkStackTracer::CallTree::getCallStackSize
// CI hash: 0xab2a20 ?getCallStackSize@hkStackTracer_CallTree@@QEBAHH@Z
// Adapted bodies: none
#include "hkStackTracer_CallTree_ab2a20.h"

// Counts the nodes from a_node up to the root; the root, whose index is not positive, is not counted.
std::int32_t hkStackTracer_CallTree::getCallStackSize(std::int32_t a_node) const
{
    std::int32_t count = 0;
    while (a_node > 0) {
        ++count;
        a_node = nodes._data[a_node].parent;
    }
    return count;
}

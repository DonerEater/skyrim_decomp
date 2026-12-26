// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through bshavok/hkbBehaviorGraph.h and bshavok/hkVtableClassRegistry_b2ebd0.h, CommonLibSSE-NG declarations, CrashLogger PDB layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBehaviorGraph, Functionace3b0, a_node, nodeTemplateToCloneMap: from bshavok/hkbBehaviorGraph.h, labelled there
// hkbNode, cloneState: from bshavok/hkbNode.h, labelled there
// Functionaa6960: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there (included by the .cpp)
// kClone: CRASHLOGGER_PDB(59818@2026.10.24); the CloneState value of that name
// clone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkbBehaviorGraph.h"

// This unit's function belongs to hkbBehaviorGraph, which the included header declares.

// The cloneState of a node that is a clone itself.
constexpr std::uint8_t kClone = 2;
static_assert(offsetof(hkbNode, cloneState) == 0x42, "hkbNode::cloneState offset");

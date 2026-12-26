// Source exposure: mixed (this project's unit for 0x7dd8c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// GraphQuery549d10: GUESS(low) STANDIN
// value, matched, GraphMatches_bcf800, a_graph, a_value, QueryGraphs_549d10, a_manager, a_query, context, lock, i, graph: GUESS(low)
// BSAnimationGraphManager, BShkbAnimationGraph, BSTSmartPointer, BSSpinLockGuard, AutoMemContext, kMemoryContext3A, updateLock, graphs, QSize, get: from the included headers, labelled there
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h"

#include <cstdint>

struct GraphQuery549d10
{
    void* value;    // 00
    bool  matched;  // 08
};

// guess: tells whether a graph has the value that a query asks for.
bool GraphMatches_bcf800(BShkbAnimationGraph* a_graph, void* a_value);  // callee at 0xbcf800

// Asks every graph of a manager.
void QueryGraphs_549d10(const BSAnimationGraphManager* a_manager, GraphQuery549d10* a_query);  // compared: 0x549d10

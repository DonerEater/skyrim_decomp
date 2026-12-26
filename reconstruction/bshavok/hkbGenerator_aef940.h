// Source exposure: mixed (the pinned image listing; the image's run-time type information, its reflection data, community declarations, CrashLogger PDB names and momusdigital sibling declarations, partly through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGenerator_aef940, hkbNode_aef940: EXE_RTTI STANDIN; views of hkbGenerator and hkbNode with one function each, which the merged hkbGenerator.h and hkbNode.h do not declare
// collectActiveNodesLeafFirst, collectActiveNodesLeafFirstRecurse: CRASHLOGGER_PDB(59818@2026.10.24); names only, the parameters are read from the listing
// GetEventQueue, a_context, a_graph, a_activeNodes, a_templateToIndexMap, a_childrenIndices, a_unk, a_nodeToIndexMap, a_flag: GUESS(low)
// g_timerName19e37b8: GUESS(low); a timer name in the image, bound by address
// queue, savedUnk18, savedUnk20, count, index, nodes, numChildren, firstChild, child, childIndex, queueAfter: GUESS(low)
// hkbNode_accb40, hkbBehaviorGraph_accb40, hkbNodeInfo_accb40, hkbEventQueue_accb40, hkbContext_accb40: from bshavok/hkbBehaviorGraph_accb40.h; hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h; hkArray, Objaa6680: through the first; labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkbBehaviorGraph_accb40.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName19e37b8[];

// The event queue of the context, or the one of its character when it has none.
inline hkbEventQueue_accb40* GetEventQueue(const hkbContext_accb40& a_context)
{
    return a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue;
}

class hkbNode_aef940 : public hkbNode_accb40
{
public:
    // Callee at 0xaf10b0; presumably adds this node and everything below it to the list.
    void collectActiveNodesLeafFirstRecurse(hkbContext_accb40& a_context, hkbBehaviorGraph_accb40* a_graph, hkArray<std::int32_t>* a_childrenIndices, void* a_unk, Objaa6680& a_nodeToIndexMap, hkArray<hkbNodeInfo_accb40>& a_activeNodes, Objaa6680* a_templateToIndexMap, bool a_flag);
};

class hkbGenerator_aef940 : public hkbNode_aef940
{
public:
    // The unnamed parameters are not read.
    void collectActiveNodesLeafFirst(hkbBehaviorGraph_accb40*, bool, hkArray<hkbNodeInfo_accb40>& a_activeNodes, Objaa6680* a_templateToIndexMap, hkArray<std::int32_t>* a_childrenIndices, void* a_unk, Objaa6680& a_nodeToIndexMap, hkbContext_accb40& a_context, bool, void*);  // compared: 0xaef940
};

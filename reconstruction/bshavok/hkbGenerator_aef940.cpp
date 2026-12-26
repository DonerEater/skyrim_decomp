// Source exposure: mixed (the pinned image listing; the image's run-time type information, its reflection data, community declarations, CrashLogger PDB names and momusdigital sibling declarations, partly through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaef940 hkbGenerator_aef940::collectActiveNodesLeafFirst
// CI hash: 0xaef940 ?collectActiveNodesLeafFirst@hkbGenerator_aef940@@QEAAXPEAVhkbBehaviorGraph_accb40@@_NAEAU?$hkArray@UhkbNodeInfo_accb40@@@@PEAVObjaa6680@@PEAU?$hkArray@H@@PEAXAEAV4@AEAUhkbContext_accb40@@15@Z
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbGenerator_aef940.h"

// Collects the active nodes below this generator inside a timer. The context uses the given index map during the walk, and two members
// of the event queue are put back afterwards. Then the last node loses one flag, and, when there is a list of child indices,
// another flag is handed down: from the last node but one to the first, a flagged node also flags the children whose unk7C names it.
void hkbGenerator_aef940::collectActiveNodesLeafFirst(hkbBehaviorGraph_accb40*, bool, hkArray<hkbNodeInfo_accb40>& a_activeNodes, Objaa6680* a_templateToIndexMap, hkArray<std::int32_t>* a_childrenIndices, void* a_unk, Objaa6680& a_nodeToIndexMap, hkbContext_accb40& a_context, bool, void*)
{
    hkTimerCommandAdd(g_timerName19e37b8);
    hkbEventQueue_accb40* const queue = GetEventQueue(a_context);
    void* const savedUnk18 = queue->unk18;
    const bool  savedUnk20 = queue->unk20;
    a_context.nodeToIndexMap = &a_nodeToIndexMap;
    collectActiveNodesLeafFirstRecurse(a_context, a_context.character->behaviorGraph, a_childrenIndices, a_unk, a_nodeToIndexMap, a_activeNodes, a_templateToIndexMap, false);

    const std::int32_t count = a_activeNodes._size;
    // NOTE: original does not test the list for being empty before it uses the last node
    _mm_prefetch(reinterpret_cast<const char*>(&a_activeNodes._data[count - 1]), _MM_HINT_NTA);
    if (count > 1) {
        // Fetch the node the loop starts with.
        _mm_prefetch(reinterpret_cast<const char*>(&a_activeNodes._data[count - 2]), _MM_HINT_NTA);
    }
    a_activeNodes._data[a_activeNodes._size - 1].unk87 = false;
    if (a_childrenIndices) {
        for (std::int32_t index = count - 2; index >= 0; --index) {
            const hkbNodeInfo_accb40* const nodes = a_activeNodes._data;
            if (index > 0) {
                // Fetch the node of the next round.
                _mm_prefetch(reinterpret_cast<const char*>(&nodes[index - 1]), _MM_HINT_NTA);
            }
            if (nodes[index].unk84) {
                const std::int32_t numChildren = nodes[index].unk70;
                const std::int32_t firstChild = nodes[index].unk74;
                for (std::int32_t child = 0; child < numChildren; ++child) {
                    const std::int32_t childIndex = a_childrenIndices->_data[firstChild + child];
                    if (a_activeNodes._data[childIndex].unk7C == index) {
                        a_activeNodes._data[childIndex].unk84 = true;
                    }
                }
            }
        }
    }

    hkbEventQueue_accb40* const queueAfter = GetEventQueue(a_context);
    queueAfter->unk18 = savedUnk18;
    queueAfter->unk20 = savedUnk20;
    a_context.nodeToIndexMap = nullptr;
    hkTimerCommandAdd(g_timerEnd);
}

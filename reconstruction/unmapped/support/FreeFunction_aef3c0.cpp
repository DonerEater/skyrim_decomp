// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; the included headers bshavok/hkBool.h and bshavok/hkbNode.h, labelled there; the headers bshavok/hkbBehaviorGraph.h, gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h and unmapped/support/hkbCharacter_ad7c90.h, cited in the labels, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0xaef3c0 ActivateNodeaef3c0
// CI hash: 0xaef3c0 ?ActivateNodeaef3c0@@YAXAEBVhkbContext_aef3c0@@PEAVhkbNode_aef3c0@@PEAUNodeRecordaef3c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_aef3c0.h"

// Does nothing when a_record is marked as activated. Otherwise activates a_node, sets the mark, and sets updateActiveNodes
// of the graph that belongs to the context's character when unk70 of the record is above zero; a flag that is set
// already stays set.
void ActivateNodeaef3c0(const hkbContext_aef3c0& a_context, hkbNode_aef3c0* a_node, NodeRecordaef3c0* a_record)
{
    if (!a_record->activated) {
        a_node->Activate(a_context);
        a_record->activated = true;
        hkbBehaviorGraph_aef3c0* graph = a_context.character->behaviorGraph;
        graph->updateActiveNodes = graph->updateActiveNodes | (a_record->unk70 > 0);
    }
}

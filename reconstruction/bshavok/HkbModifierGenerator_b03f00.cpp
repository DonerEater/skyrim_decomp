// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb03f00 HkbModifierGenerator_b03f00::UpdateSyncInfo
// Adapted bodies: none
#include "HkbModifierGenerator_b03f00.h"

// Copies sync state from the child generator and invokes the modifier if enabled and supported.
void HkbModifierGenerator_b03f00::UpdateSyncInfo(Context_b03f00& a_context, ActiveNode_b03f00& a_info)
{
    BehaviorGraph_b03f00* const graph = a_context.character00->behaviorGraph58;
    ActiveNode_b03f00* targetInfo = &a_info;
    if (a_info.isShadow89 != 0) {
        targetInfo = &graph->activeNodes98->data[a_info.shadowIndex68];
    }

    GeneratorNode_b03f00* gen = generator50;
    if (gen->cloneState42 == 2) {
        gen = graph->ResolveTemplate(gen);
    }

    const std::int32_t genIndex = LookupNodeIndex_b03f00(graph->nodeMapA0, gen, 0);
    ActiveNode_b03f00* const nodes = graph->activeNodes98->data;
    ActiveNode_b03f00* srcInfo = &nodes[genIndex];
    if (srcInfo->isShadow89 != 0) {
        srcInfo = &nodes[srcInfo->shadowIndex68];
    }

    CopyMem_b03f00(targetInfo, srcInfo, 0x50);
    targetInfo->flag4E = 0;

    if (modifier48 != nullptr && modifier48->enable48 != 0) {
        if (modifier48->GetClassType() == GetClassA_b03f00() ||
            modifier48->GetClassType() == GetClassB_b03f00()) {
            BehaviorGraph_b03f00* const activeGraph = a_context.character00->behaviorGraph58;
            ModifierNode_b03f00* const modClone = activeGraph->GetNodeClone(modifier48);
            modClone->ModifySyncInfo(a_context, *targetInfo);
        }
    }
}

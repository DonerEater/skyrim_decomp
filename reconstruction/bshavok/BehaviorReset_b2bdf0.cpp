// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2bdf0 BehaviorReset_b2bdf0::ResetNodes
// Adapted bodies: none
#include "BehaviorReset_b2bdf0.h"

// Collects active nodes and resets every node deriving from the target class.
void BehaviorReset_b2bdf0::ResetNodes()
{
    NodeInfoArray_b2bdf0 infos;
    CollectNodes_b2bdf0(graph80, this, 2, &infos, nullptr);

    const std::int32_t count = infos.size;
    for (std::int32_t i = 0; i < count; ++i) {
        Node_b2bdf0*            node = infos.data[i].node50;
        const ClassDesc_b2bdf0* cls = g_registry_b2bdf0->GetVtableRegistry()->GetClassForObject(node);
        if (g_targetClass_b2bdf0.IsSuperClass(cls).value != 0) {
            node->Reset();
        }
    }
}

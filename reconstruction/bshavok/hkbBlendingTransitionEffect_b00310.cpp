// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb00310 hkbBlendingTransitionEffect_b00310::Functionb00310
// Adapted bodies: none
#include "hkbBlendingTransitionEffect_b00310.h"

// Unwraps nested nodes of two transition classes before forwarding to the target helper.
void hkbBlendingTransitionEffect_b00310::Functionb00310(void* a_context, Node_b00310* a_node)
{
    while (true) {
        const ClassDesc_b00310* cls = g_typeRegistry_b00310->GetVtableRegistry()->GetClass(a_node);
        if (cls == &g_classA_b00310) {
            a_node = a_node->child;
        } else if (cls == &g_classB_b00310) {
            a_node = a_node->child;
        } else {
            break;
        }
    }
    ProcessNode_b00310(a_context, a_node);
}

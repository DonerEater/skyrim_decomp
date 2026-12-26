// Source exposure: mixed (the pinned image listing; through NodeName_ca2cb0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2cb0 VariableNode::FindByName
// CI hash: 0xca2cb0 ?FindByName@VariableNode@@QEAAPEAV1@PEBD@Z
// Adapted bodies: none
#include "VariableNode_ca2cb0.h"

// Searches the children, then what is below each of them.
VariableNode* VariableNode::FindByName(const char* a_name)
{
    if (!a_name) {
        return nullptr;
    }
    for (std::int32_t i = 0; i < numChildren; i++) {
        VariableNode* child = children[i];
        const char* childName = child->name.Get();
        if (childName && CompareText(childName, a_name) == 0) {
            return child;
        }
        VariableNode* found = child->FindByName(a_name);
        if (found) {
            return found;
        }
    }
    return nullptr;
}

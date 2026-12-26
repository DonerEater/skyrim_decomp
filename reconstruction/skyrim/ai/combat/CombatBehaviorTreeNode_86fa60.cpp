// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x86fa60 CombatBehaviorTreeNode::ChildrenHaveType
// CI hash: 0x86fa60 ?ChildrenHaveType@CombatBehaviorTreeNode@@QEBA_NAEBUTypeName_86fa60@@@Z
// Adapted bodies: none
#include "CombatBehaviorTreeNode_86fa60.h"

// Whether every child reports the given type; all children are asked, also after one that differs.
bool CombatBehaviorTreeNode::ChildrenHaveType(const TypeName_86fa60& a_type) const
{
    bool result = true;
    for (std::uint32_t i = 0; i < children.size; ++i) {
        if (children.data[i]->GetType().text != a_type.text) {
            result = false;
        }
    }
    return result;
}

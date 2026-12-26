// Source exposure: mixed (the pinned image listing; type names and layout from the CrashLogger PDB; through the included header: sibling game-code body, sibling symbol data; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14957e0 ObjectTypeInfo14957e0::VisitVariables
// CI hash: 0x14957e0 ?VisitVariables@ObjectTypeInfo14957e0@@QEBA?AW4VisitResult14957e0@@AEAUVariableNumberer14957e0@@W4Order14957e0@@@Z
// Adapted bodies: none.
#include "ObjectTypeInfo14957e0.h"

// Visits the variables of the parent type before or after the own ones, as a_order asks.
VisitResult14957e0 ObjectTypeInfo14957e0::VisitVariables(VariableNumberer14957e0& a_visitor, Order14957e0 a_order) const
{
    VisitResult14957e0 result = VisitResult14957e0::kContinue;
    if (linkedValid == kLinked) {
        if (a_order == Order14957e0::kParentFirst && parentTypeInfo) {
            result = parentTypeInfo->VisitVariables(a_visitor, a_order);
        }
        const VariableEntry14957e0*       variable = GetVariables();
        const VariableEntry14957e0* const last = variable + variableCount;
        for (; variable != last && result == VisitResult14957e0::kContinue; ++variable) {
            result = a_visitor(*variable);
        }
        if (a_order == Order14957e0::kParentLast && parentTypeInfo && result == VisitResult14957e0::kContinue) {
            result = parentTypeInfo->VisitVariables(a_visitor, a_order);
        }
    }
    return result;
}

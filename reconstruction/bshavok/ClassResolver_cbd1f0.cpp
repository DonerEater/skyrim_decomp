// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcbd1f0 ClassResolver_cbd1f0::ResolveClass
// Adapted bodies: none
#include "ClassResolver_cbd1f0.h"

// Resolves the concrete class for a member given a serialized node.
ClassInfo_cbd1f0* ClassResolver_cbd1f0::ResolveClass(const MemberInfo_cbd1f0* a_member, const Node_cbd1f0* a_node)
{
    if (a_node->IsNull() != 0) {
        return nullptr;
    }

    ClassInfo_cbd1f0* memberClass = a_member->GetClass();
    const char* const typeName = a_node->GetTypeName().CStr();
    ClassInfo_cbd1f0* const resolved = typeName != nullptr ? registry->GetClassByName(typeName) : nullptr;

    if (memberClass == nullptr) {
        return resolved;
    }
    if (resolved == nullptr) {
        return nullptr;
    }

    if (CompareStrings_cbd1f0(memberClass->GetName(), typeName) == 0) {
        return memberClass;
    }

    if (memberClass->IsSuperClass(resolved).value != 0) {
        return resolved;
    }

    if (AttrEntry_cbd1f0* const attr = a_member->GetAttribute(gDataObjectTypeAttr_cbd1f0)) {
        memberClass = registry->GetClassByName(attr->GetObjectName());
        if (memberClass->IsSuperClass(resolved).value != 0) {
            return resolved;
        }
    }

    return memberClass;
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaffb60 HkbVariableBindingSet_affb60::cacheBinding
// Adapted bodies: none
#include "HkbVariableBindingSet_affb60.h"

// Resolves a binding's member path on the target object and caches its byte offsets and flags.
void HkbVariableBindingSet_affb60::cacheBinding(Binding_affb60* a_binding, void* a_rootObject)
{
    std::uint8_t memberType;
    void*        resolvedClass = nullptr;
    char**       arrayPtr = nullptr;

    const char* path = reinterpret_cast<const char*>(a_binding->memberPath & ~static_cast<std::uintptr_t>(1));
    char*       memberAddr = ResolveMember_affb60(
        a_rootObject,
        path,
        &memberType,
        &a_binding->memberClass,
        &resolvedClass,
        &arrayPtr);

    if (memberAddr == nullptr) {
        a_binding->offsetInObjectPlusOne = -1;
        return;
    }

    char* base = static_cast<char*>(a_rootObject);
    if (arrayPtr == nullptr) {
        a_binding->offsetInObjectPlusOne = static_cast<std::int32_t>(memberAddr - base) + 1;
    } else {
        a_binding->offsetInObjectPlusOne = static_cast<std::int32_t>(reinterpret_cast<char*>(arrayPtr) - base) + 1;
        a_binding->offsetInArrayPlusOne = static_cast<std::int32_t>(memberAddr - *arrayPtr) + 1;
    }

    a_binding->memberType = memberType;
    a_binding->hasRoleFlag = 0;

    RoleAttr_affb60* attr = FindAttribute_affb60(resolvedClass, g_roleAttrName_affb60);
    if (attr != nullptr && (attr->data->flags & 0x10) != 0) {
        a_binding->hasRoleFlag = 1;
        hasRoleFlag = 1;
    }
}

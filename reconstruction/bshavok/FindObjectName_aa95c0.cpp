// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa95c0 FindObjectName_aa95c0::Find
// Adapted bodies: none
#include "FindObjectName_aa95c0.h"

// Searches declared class members for a string "name" field and returns its value.
const char* FindObjectName_aa95c0::Find(void* a_obj, const ClassDesc_aa95c0* a_cls)
{
    std::int32_t count = a_cls->GetNumMembers();
    for (std::int32_t i = 0; i < count; ++i) {
        const Member_aa95c0* member = a_cls->GetDeclaredMember(i);
        if (StrCmp_aa95c0(member->name, kNameKey_aa95c0) == 0) {
            Accessor_aa95c0 accessor;
            InitAccessor_aa95c0(&accessor, a_obj, member);
            switch (member->GetType()) {
            case kCString: {
                const char* value = *accessor.AsCString(0);
                return value ? value : kUnnamed_aa95c0;
            }
            case kStringPtr: {
                const char* value = reinterpret_cast<const char*>(
                    *accessor.AsStringPtr(0) & ~static_cast<std::uintptr_t>(1));
                return value ? value : kUnnamed_aa95c0;
            }
            default:
                break;
            }
        }
    }
    return nullptr;
}

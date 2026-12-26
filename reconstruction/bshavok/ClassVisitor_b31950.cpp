// Source exposure: mixed (the pinned image listing; through hkClass_af18b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb31950 ClassVisitor::Visit
// CI hash: 0xb31950 ?Visit@ClassVisitor@@SAHPEBVhkClass@@PEBVhkClassMember@@HPEAX@Z
// Adapted bodies: none
#include "ClassVisitor_b31950.h"

// Checks a member and, for a structure, everything inside it.
std::int32_t ClassVisitor::Visit(const hkClass* a_class, const hkClassMember* a_member, std::int32_t a_index, void* a_object)
{
    std::int32_t passed = a_class->CheckMember(a_index, a_object);
    if (a_member->type == kTypeStruct) {
        const hkClass* inner = a_member->GetStructClass();
        if (inner) {
            const std::int32_t count = a_member->GetNumElements();
            // NOTE: original checks the same object for every element; the index is not used.
            for (std::int32_t i = 0; i < count; i++) {
                for (std::int32_t j = 0; j < inner->GetNumMembers(); j++) {
                    const hkClassMember* member = inner->GetMember(j);
                    if (!Visit(inner, member, j, a_object)) {
                        passed = 0;
                    }
                }
            }
        }
    }
    return passed;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa91c0 MemberVisitor_aa91c0::VisitMembers
// Adapted bodies: none
#include "MemberVisitor_aa91c0.h"

// Traverses a_count elements of this reflected member according to its type tag.
void MemberVisitor_aa91c0::VisitMembers(void* a_data, std::int32_t a_count, Visitor_aa91c0* a_visitor) const
{
    if (a_count <= 0) {
        return;
    }

    switch (type) {
    case kPointer: {
        const ClassInfo_aa91c0* const cls = GetClass();
        if (cls != nullptr) {
            void** const ptrs = static_cast<void**>(a_data);
            for (std::int32_t i = 0; i < a_count; ++i) {
                const char* resolvedName = LookupTypeName_aa91c0(ptrs[i], cls);
                if (resolvedName == nullptr) {
                    resolvedName = name;
                }
                VisitPointer_aa91c0(resolvedName, ptrs[i], cls, a_visitor);
            }
        }
        break;
    }
    case kStruct: {
        const ClassInfo_aa91c0* const cls = GetClass();
        if (cls != nullptr) {
            VisitStructArray_aa91c0(name, cls, a_data, a_count, a_visitor);
        }
        break;
    }
    case kCString: {
        const char* const* const strs = static_cast<const char* const*>(a_data);
        for (std::int32_t i = 0; i < a_count; ++i) {
            VisitString_aa91c0(this, strs[i], a_visitor);
        }
        break;
    }
    case kStringPtr: {
        void** const slots = static_cast<void**>(a_data);
        for (std::int32_t i = 0; i < a_count; ++i) {
            VisitField33_aa91c0(a_visitor, name, &slots[i]);
        }
        break;
    }
    default:
        break;
    }
}

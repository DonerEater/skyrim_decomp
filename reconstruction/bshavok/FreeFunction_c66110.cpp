// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc66110 SizeOfRelativeArraysc66110
// CI hash: 0xc66110 ?SizeOfRelativeArraysc66110@@YAHAEBVhkClass@@AEBVDataObjectc66110@@@Z
// Adapted bodies: none.
#include "FreeFunction_c66110.h"

// The room that the elements of all relative arrays of an object need. Each array starts at a multiple of 16.
std::int32_t SizeOfRelativeArraysc66110(const hkClass& a_class, const DataObjectc66110& a_object)
{
    std::int32_t size = 0;
    for (std::int32_t i = 0; i < a_class.getNumMembers(); ++i) {
        const hkClassMember& member = a_class.getMember(i);
        if (member.m_type == kRelativeArrayType) {
            const DataArrayc66110 elements = a_object.GetMember(member.m_name).AsArray();
            size += (member.getArrayMemberSize() * elements.GetSize() + 15) & ~15;
        }
    }
    return size;
}

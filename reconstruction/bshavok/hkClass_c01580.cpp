// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names and layout; through the included headers, community declarations).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc01580 updateClassVersion1Inplace
// CI hash: 0xc01580 ?updateClassVersion1Inplace@@YAXPEAVhkClass@@AEAVhkClassFlagMap@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:563 updateClassVersion1Inplace (CC0-1.0)
// Adapted bodies: updateClassVersion1Inplace
// Parent, ClearVtableMark, a_offset, updated, flags, hasVtableOffset, top, numInterfacesOffset, i, member: GUESS(low)
#include "hkClass_c01580.h"

namespace
{
    // The parent, which is brought up to date as well.
    inline hkClass* Parent(const hkClass* a_class)
    {
        return const_cast<hkClass*>(a_class->getParent());
    }

    // Clears the field that held the vtable mark in version 1. The description of hkClass itself gives its offset.
    // RULE-EXCEPTION: R4, the offset is only known at run time, from that description.
    inline void ClearVtableMark(hkClass* a_class, int a_offset)
    {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(a_class) + a_offset) = 0;
    }
}

// Clears the old vtable mark of the class and its parents, and does the same for the classes of its members.
void updateClassVersion1Inplace(hkClass* a_class, hkClassFlagMap& a_flags)
{
    const UpdatedClasses updated{ &a_flags };
    for (;;) {
        int flags = updated.Flags(a_class);
        if ((flags & UpdatedClasses::kUpdated) != 0) {
            break;
        }
        updated.Mark(a_class, flags);

        // The old vtable mark is cleared up to the topmost parent.
        int      hasVtableOffset = g_hkClassClass.getMemberByName(g_hasVtableName)->m_offset;
        hkClass* top = a_class;
        while (top->getParent() != nullptr) {
            ClearVtableMark(top, hasVtableOffset);
            top = Parent(top);
        }

        // A topmost parent with a vtable now counts it as an interface.
        // RULE-EXCEPTION: R4, both offsets are only known at run time, from the description of hkClass.
        if (*reinterpret_cast<bool*>(reinterpret_cast<char*>(top) + hasVtableOffset)) {
            int numInterfacesOffset = g_hkClassClass.getMemberByName(g_numImplementedInterfacesName)->m_offset;
            ++*reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(top) + numInterfacesOffset);
        }
        ClearVtableMark(top, hasVtableOffset);

        for (int i = 0; i < a_class->getNumDeclaredMembers(); ++i) {
            const hkClassMember* member = a_class->getDeclaredMember(i);
            if (member->m_class != nullptr) {
                updateClassVersion1Inplace(const_cast<hkClass*>(member->getClass()), a_flags);
            }
        }

        if (a_class->getParent() == nullptr) {
            break;
        }
        a_class = Parent(a_class);
    }
}

// Source exposure: mixed (names and declarations from the sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDataClassDict_c61960::isSuperClass.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc61960 hkDataClassDict_c61960::isSuperClass
// CI hash: 0xc61960 ?isSuperClass@hkDataClassDict_c61960@@UEBA?AUhkBool_c61960@@PEBVhkDataClassImpl_c61960@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_5_o2_mhkdisablemathconstructors.cpp:7
#include "hkDataClassDict_c61960.h"

// Walks k's superclass chain checking whether any interned name matches this class's name.
hkBool_c61960 hkDataClassDict_c61960::isSuperClass(const hkDataClassImpl_c61960* k) const
{
    const hkDataClassImpl_c61960* c = k;
    while (c) {
        InternedString_c61960 internedClassName = intern(c->getName());
        if (internedClassName.getString() == m_name->getString()) {
            hkBool_c61960 result;
            result.m_bool = 1;
            return result;
        }
        c = c->getSuperClass();
    }
    hkBool_c61960 result;
    result.m_bool = 0;
    return result;
}

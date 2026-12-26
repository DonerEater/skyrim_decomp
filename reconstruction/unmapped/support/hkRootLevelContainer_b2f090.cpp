// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkRootLevelContainer_b2f090::findObjectByName.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb2f090 hkRootLevelContainer_b2f090::findObjectByName
// CI hash: 0xb2f090 ?findObjectByName@hkRootLevelContainer_b2f090@@QEBAPEAXPEBDPEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_8_o2.cpp:1114
// Adapted bodies: hkRootLevelContainer_b2f090::findObjectByName, from src/f4staging/f4blk_141740000_8_o2.cpp (0x141748fd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkRootLevelContainer_b2f090.h"

// Gives the object of the first variant after the previous object that carries the name.
void* hkRootLevelContainer_b2f090::findObjectByName(const char* objectName, const void* prevObject) const
{
    int i = 0;
    bool done = false;
    while (!done) {
        if (!prevObject || i >= m_namedVariants.m_size) {
            done = true;
        } else {
            const NamedVariant& nv = m_namedVariants.m_data[i];
            i++;
            if (nv.m_variant == prevObject) {
                done = true;
            }
        }
    }
    for (; i < m_namedVariants.m_size; i++) {
        const char* name = m_namedVariants.m_data[i].m_name.getCString();
        if (name && strCmp_aa58f0(objectName, name) == 0) {
            return m_namedVariants.m_data[i].m_variant;
        }
    }
    return 0;
}

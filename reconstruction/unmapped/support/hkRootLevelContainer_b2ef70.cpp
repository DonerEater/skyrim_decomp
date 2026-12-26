// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bshavok/hkRefVariant_bfab20.h and bshavok/hkStaticClassNameRegistry_b323f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb2ef70 hkRootLevelContainer_b2ef70::findObjectByType
// CI hash: 0xb2ef70 ?findObjectByType@hkRootLevelContainer_b2ef70@@QEBAPEAXPEBDPEBX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_8_o2.cpp:1046
// Labels: hkRootLevelContainer_b2ef70.h.
// Adapted bodies: hkRootLevelContainer_b2ef70::findObjectByType, from src/f4staging/f4blk_141740000_8_o2.cpp (0x141748eb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkRootLevelContainer_b2ef70.h"

// The first object of the type after prevObject; from the start when prevObject is null.
void* hkRootLevelContainer_b2ef70::findObjectByType(const char* typeName, const void* prevObject) const
{
    int i = 0;
    while (prevObject && i < numNamedVariants && !namedVariants[i++].holds(prevObject)) {
    }
    for (; i < numNamedVariants; ++i) {
        if (namedVariants[i].getTypeName() && hkString::strCmp(typeName, namedVariants[i].getTypeName()) == 0) {
            return namedVariants[i].variant.object;
        }
    }
    return nullptr;
}

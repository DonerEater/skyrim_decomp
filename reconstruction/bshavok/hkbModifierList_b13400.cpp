// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb13400 hkbModifierList::hkbModifierList
// CI hash: 0xb13400 ??0hkbModifierList@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbModifierList_b13400.h"

// Copies another list; both share its modifiers.
hkbModifierList::hkbModifierList(const hkbModifierList& a_other) :
    hkbModifier(a_other)
{
    userData |= 1;
    unk50 = a_other.unk50;
    const int count = unk50._size;
    for (int i = 0; i < count; ++i) {
        unk50._data[i]->addReference();
    }
}

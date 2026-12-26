// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb032c0 hkbManualSelectorGenerator::hkbManualSelectorGenerator
// CI hash: 0xb032c0 ??0hkbManualSelectorGenerator@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbManualSelectorGenerator_b032c0.h"

// Copies another selector; both share the generators they select from.
hkbManualSelectorGenerator::hkbManualSelectorGenerator(const hkbManualSelectorGenerator& a_other) :
    hkbGenerator(a_other),
    unk58(a_other.unk58),
    unk59(0)
{
    unk48 = a_other.unk48;
    const int count = unk48._size;
    for (int i = 0; i < count; ++i) {
        unk48._data[i]->addReference();
    }
}

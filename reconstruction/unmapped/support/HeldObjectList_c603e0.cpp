// Source exposure: mixed (the body in hkdataobjectdict.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: HeldObjectList_c603e0::ReleaseAll.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/data/dict/hkdataobjectdict.cpp:5016
// Adapted bodies: HeldObjectList_c603e0::ReleaseAll.
// 0xc603e0 HeldObjectList_c603e0::ReleaseAll
// CI hash: 0xc603e0 ?ReleaseAll@HeldObjectList_c603e0@@QEAAXXZ
#include "HeldObjectList_c603e0.h"

// Releases the object of each entry, then clears the state.
void HeldObjectList_c603e0::ReleaseAll()
{
    int i = 0;
    if (count > 0) {
        do {
            entries[i].object->Release();
            ++i;
        } while (i < count);
        state = 0;
    } else {
        state = 0;
    }
}

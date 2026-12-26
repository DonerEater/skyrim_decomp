// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/LocalPointerArray_1b2b10.h, labelled there; bshavok/hkArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbfa080 PathGroups_bfa080::Functionbfa080
// CI hash: 0xbfa080 ?Functionbfa080@PathGroups_bfa080@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141960000_7_o2.cpp:825
// Adapted bodies: PathGroups_bfa080::Functionbfa080, from src/f4staging/f4blk_141960000_7_o2.cpp (0x1419679f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PathGroups_bfa080.h"

// Releases every inner array from the last to the first, then the outer array.
void PathGroups_bfa080::Functionbfa080()
{
    hkArray<std::uint32_t>* items = groups._data;
    for (int i = groups._size - 1; i >= 0; --i) {
        Releasebfa080(items[i]);
    }
    Releasebfa080(groups);
}

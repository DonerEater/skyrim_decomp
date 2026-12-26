// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GMemoryHeapPT_117c0e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_e_f4.cpp:131
// Adapted bodies: Ownercf9030::Functioncf9030, from src/f4staging/f4blk_142100000_e_f4.cpp (0x14210ea30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownercf9030_cf9030.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcf9030 Ownercf9030::Functioncf9030
// CI hash: 0xcf9030 ?Functioncf9030@Ownercf9030@@QEAAXPEAVHeapCallbackcf9030@@@Z
#include "Ownercf9030_cf9030.h"

// Calls slot 01 of the visitor with this object and each entry of its child list, in list order, while holding the lock.
void Ownercf9030::Functioncf9030(HeapCallbackcf9030* a_visitor)
{
    GLock::Locker guard(&lock);
    for (Ownercf9030* child = children.GetFirst(); !children.IsNull(child); child = child->next) {
        a_visitor->Visit(this, child);
    }
}

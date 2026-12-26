// Source exposure: mixed (through NiSkinPartition_f06bd0.h: community headers and symbol tables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the one GPL-3.0 CommonLibSSE name (Clone) is only included, through gamebryo/nimain/NiObject.h, which states that licence; nothing in this file is adapted from it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf08d30 IndexMergef08d30::IndexMergef08d30
// CI hash: 0xf08d30 ??0IndexMergef08d30@@QEAA@AEBUIndexSet@NiSkinPartition@@0@Z
// Adapted bodies: none
#include "IndexMergef08d30_f08d30.h"

// Starts at the first index of both lists.
IndexMergef08d30::IndexMergef08d30(const NiSkinPartition::IndexSet& a_first, const NiSkinPartition::IndexSet& a_second) :
    lists{ &a_first, &a_second }
{
    positions[0] = 0;
    positions[1] = 0;
    // NOTE: original reads the first index of both lists without testing that they hold one
    current[0] = a_first.data[0];
    current[1] = a_second.data[0];
}

// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArrayUtil, _reserveMore: SYMBOLS(tesv-2013-map) STANDIN; the merged bshavok/hkArrayUtil.h cannot stand next to hkpWorld_b5a190.h, both define the allocator class
// ExpandOne, ResetNode, kNoNode, a_nodes, a_index, a_allocator, a_array, a_elementSize, node: GUESS(low)
// CallTree_ab28b0, hkArrayBase, hkMemoryAllocator: from the included headers, labelled there
#pragma once

#include "unmapped/support/CallTree_ab28b0.h"

// Growth for Havok arrays of any element type.
class hkArrayUtil
{
public:
    static void _reserveMore(hkMemoryAllocator& a_allocator, void* a_array, int a_elementSize);  // callee at 0xaa3780
};

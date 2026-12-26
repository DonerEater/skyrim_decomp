// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through AllocLite_11b16f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11b1470 Scaleform::RadixTreeMulti<Scaleform::HeapPT::DualTNode, Scaleform::HeapPT::AllocLite::SizeAccessor>::Remove
// CI hash: 0x11b1470 ?Remove@?$RadixTreeMulti@UDualTNode@HeapPT@Scaleform@@USizeAccessor@AllocLite@23@@Scaleform@@QEAAXPEAUDualTNode@HeapPT@2@@Z
// Adapted bodies: RadixTree::Remove in the header has the steps of the merged reconstruction/unmapped/support/FreeFunction_11b1340.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:29 resembles the removal (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "RadixTreeMulti_11b1470.h"

namespace Scaleform
{
// Takes a node out. Another node with the same key steps into its place in the tree; without one, the tree loses the key.
template <>
void RadixTreeMulti<HeapPT::DualTNode, HeapPT::AllocLite::SizeAccessor>::Remove(HeapPT::DualTNode* a_node)
{
    HeapPT::DualTNode* same = a_node->pPrev;
    if (same != a_node) {
        HeapPT::DualTNode* next = a_node->pNext;
        next->pPrev = same;
        same->pNext = next;
        Function11b1400(&Tree, a_node, same);
        return;
    }

    Tree.Remove(a_node);
}
}

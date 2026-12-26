// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through AllocLite_11b16f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RadixTreeMulti, RadixTree, ListNode, DualTNode, SizeAccessor, AllocLite, Remove: from AllocLite_11b16f0.h, labelled there
// Function11b1400: GUESS(low) STANDIN; the name the accepted unit of that address uses, declared here for the node type of this tree
// SizeTree11b1470, a_tree, a_old, a_new, a_node: GUESS(low) STANDIN
// The steps of RadixTree::Remove are those of the merged unmapped/support/FreeFunction_11b1340.cpp, which does the same with the links of the address tree.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142122280.cpp:29 resembles the removal (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include "AllocLite_11b16f0.h"

using SizeTree11b1470 = Scaleform::RadixTree<Scaleform::HeapPT::DualTNode, Scaleform::HeapPT::AllocLite::SizeAccessor>;

// Puts a_new into the place of a_old and clears the links of a_old. The merged unmapped/support/FreeFunction_11b1400.h
// declares it for a node type without the list links; this declares it for the nodes of this tree.
void Function11b1400(SizeTree11b1470* a_tree, Scaleform::HeapPT::DualTNode* a_old, Scaleform::HeapPT::DualTNode* a_new);  // callee at 0x11b1400

namespace Scaleform
{
// Takes a node out of the tree. A leaf below it, found by going down the second child before the first one, steps into
// its place.
template <>
inline void RadixTree<HeapPT::DualTNode, HeapPT::AllocLite::SizeAccessor>::Remove(HeapPT::DualTNode* a_node)
{
    HeapPT::DualTNode** slot = &a_node->Child[1];
    HeapPT::DualTNode*  leaf = *slot;
    if (!leaf) {
        slot = &a_node->Child[0];
        leaf = *slot;
    }
    if (leaf) {
        for (;;) {
            HeapPT::DualTNode** nextSlot = &leaf->Child[1];
            HeapPT::DualTNode*  next = *nextSlot;
            if (!next) {
                nextSlot = &leaf->Child[0];
                next = *nextSlot;
                if (!next) {
                    break;
                }
            }
            slot = nextSlot;
            leaf = next;
        }
        *slot = nullptr;
    }

    HeapPT::DualTNode* parent = a_node->Parent;
    if (parent) {
        if (a_node == Root) {
            Root = leaf;
        } else {
            HeapPT::DualTNode** parentSlot = parent->Child[0] == a_node ? &parent->Child[0] : &parent->Child[1];
            *parentSlot = leaf;
        }
        if (leaf) {
            leaf->Parent = parent;
            HeapPT::DualTNode* first = a_node->Child[0];
            if (first) {
                leaf->Child[0] = first;
                first->Parent = leaf;
            }
            HeapPT::DualTNode* second = a_node->Child[1];
            if (second) {
                leaf->Child[1] = second;
                second->Parent = leaf;
            }
        }
    }
    a_node->Child[1] = nullptr;
    a_node->Child[0] = nullptr;
    a_node->Parent = nullptr;
}

template <>
void RadixTreeMulti<HeapPT::DualTNode, HeapPT::AllocLite::SizeAccessor>::Remove(HeapPT::DualTNode* a_node);  // compared: 0x11b1470
}

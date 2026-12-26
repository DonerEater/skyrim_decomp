// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; another repository unit).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_a_f4.cpp:736 ProcessLists::GetNumberofCrimes (CC0-1.0)
// Adapted bodies: CrimeListNode::CountCrimes
// ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// CrimeListNode::CountCrimes, count, node: GUESS(low)
#pragma once

#include "ProcessLists_782700.h"

// Counts the crimes from this node on.
inline int CrimeListNode::CountCrimes() const
{
    int count = 0;
    const CrimeListNode* node = this;
    do {
        if (node->item) {
            ++count;
        }
        node = node->next;
    } while (node);
    return count;
}

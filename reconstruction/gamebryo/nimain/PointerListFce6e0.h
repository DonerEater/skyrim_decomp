// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerListFce6e0, PointerListFce6e0::Node, next, previous, object, head, tail, count, Clear, FreeNode: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "NiPointer.h"

#include <cstddef>
#include <cstdint>

// A linked list of counted objects; BSMultiBoundRoom has one at 0x168.
class PointerListFce6e0
{
public:
    struct Node
    {
        Node*                  next;      // 00
        Node*                  previous;  // 08
        NiPointer<NiRefObject> object;    // 10
    };
    static_assert(sizeof(Node) == 0x18, "PointerListFce6e0::Node size");

    void Clear();  // compared: 0xfce6e0

    Node*         head;   // 00
    Node*         tail;   // 08
    std::uint32_t count;  // 10
};

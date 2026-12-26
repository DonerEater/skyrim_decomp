// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the text at the end follows FixedString in the merged unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// Function13a1550, State13a1550, Base13a1550, Text13a1550, unk0000, unk5618, heap, length, inlineText, memory: GUESS(low) STANDIN; what the object is for is unknown
// bnet::impl::StdAllocator, g_allocator3356368: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "StdAllocator.h"

// The base part of the object.
class Base13a1550
{
public:
    Base13a1550();  // callee at 0x12a1310, declared only

    std::uint64_t unk0000[0x5618 / 8];  // 0000
};
static_assert(sizeof(Base13a1550) == 0x5618, "Base13a1550 size");

// guess: a text with room for 40 characters in place. The layout of FixedString in FixedString_1349f30.h, which has no constructor for an empty text.
class Text13a1550
{
public:
    // Starts empty.
    Text13a1550() :
        length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                       length;            // 18
    char                                              inlineText[0x28];  // 20
};
static_assert(sizeof(Text13a1550) == 0x48, "Text13a1550 size");

// The object. The merged FreeFunction_13a1450.h has it as State13a1450, whose destructor frees the block at 0x5618, but
// declares neither a constructor nor what follows that block.
class State13a1550 : public Base13a1550
{
public:
    Text13a1550 unk5618;  // 5618
};
static_assert(offsetof(State13a1550, unk5618) == 0x5618, "State13a1550::unk5618 offset");
static_assert(sizeof(State13a1550) == 0x5660, "State13a1550 size");

// Makes a new object on the heap.
State13a1550* Function13a1550();  // compared: 0x13a1550

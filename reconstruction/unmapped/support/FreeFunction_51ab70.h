// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function51ab70: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// query, index, child: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// CellQuery_51ab70, CellNode_51ab70, IsReady, HasChildren, node, children, flags: GUESS(low)
// unk00, unk38, unk44, unk48: GUESS(low)
#pragma once

#include <cstdint>

// What the code uses of a node: its children and flags; the unknown members only keep the places.
struct CellNode_51ab70
{
    // Tests flag bit 2.
    bool HasChildren() const
    {
        return (flags >> 2) & 1;
    }
    // Tests flag bit 1.
    bool IsReady() const
    {
        return (flags >> 1) & 1;
    }

    std::uint64_t    unk00[6];  // 00
    CellNode_51ab70* children;  // 30
    std::uint64_t    unk38;     // 38
    std::uint32_t    flags;     // 40
    std::uint32_t    unk44;     // 44
    std::uint64_t    unk48;     // 48
};
static_assert(sizeof(CellNode_51ab70) == 0x50, "CellNode_51ab70 size");

// What the code uses of the query: its node; the unknown member only keeps the place.
struct CellQuery_51ab70
{
    std::uint64_t          unk00;  // 00
    const CellNode_51ab70* node;   // 08
};

// Tells whether the query's node has children and all four of them are ready.
bool Function51ab70(const CellQuery_51ab70* query);

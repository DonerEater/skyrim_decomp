// Source exposure: mixed (names and declarations from the sibling decompilation; the project header bscore/Unlock1555120.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1553cb0, PtrArray_1553cb0::SetAt.
// owner, node, count, i, link, first: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// base, maxSize, size, esize, object, arg, index, element, nodes, objects, links, indices, children: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Function1553cb0: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// Owner_1553cb0, Node_1553cb0, PtrArray_1553cb0, ChildLink_1553cb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// Function1555120: GUESS(low); declared in bscore/Unlock1555120.h
// unk00, unk16, unk28, unk70: GUESS(low)
// Unlock1555120: from bscore/Unlock1555120.h, labelled there
#pragma once

#include "../../bscore/Unlock1555120.h"

#include <cstdint>

// What the code uses of PtrArray: base, maxSize, size and esize; the unknown members only keep the places.
struct PtrArray_1553cb0
{
    // Puts an element at a place and keeps the size and the count of filled places.
    inline void SetAt(std::uint32_t index, void* element)
    {
        if (index >= size) {
            size = static_cast<std::uint16_t>(index + 1);
            if (element != 0) {
                ++esize;
            }
        } else if (element != 0) {
            if (base[index] == 0) {
                ++esize;
            }
        } else if (base[index] != 0) {
            --esize;
        }
        base[index] = element;
    }

    std::uint64_t unk00;    // 00
    void**        base;     // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t esize;    // 14
    std::uint16_t unk16;    // 16
};
static_assert(sizeof(PtrArray_1553cb0) == 0x18, "PtrArray_1553cb0 size");

// What the code uses of ChildLink: object and arg.
struct ChildLink_1553cb0
{
    std::uint32_t object;  // 00
    std::uint32_t arg;     // 04
};
static_assert(sizeof(ChildLink_1553cb0) == 0x8, "ChildLink_1553cb0 size");

// What the code uses of Node: children; the unknown member only keeps the place.
struct Node_1553cb0
{
    std::uint64_t    unk00[8];  // 00
    PtrArray_1553cb0 children;  // 40
};

// What the code uses of Owner: nodes, objects, links and indices; the unknown members only keep the places.
struct Owner_1553cb0
{
    std::uint64_t    unk00[2];  // 00
    PtrArray_1553cb0 nodes;     // 10
    std::uint64_t    unk28[3];  // 28
    PtrArray_1553cb0 objects;   // 40
    PtrArray_1553cb0 links;     // 58
    std::uint64_t    unk70;     // 70
    std::uint32_t*   indices;   // 78, for each node the object index of its first child
};

// Fills the children of one node from the object list and hands each new child its argument.
void Function1553cb0(Owner_1553cb0* owner, std::uint32_t index);

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10e2880.
// Function10e2880: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Node_10e2880, List_10e2880, next, head, count, unk00, unk18, a_first, first: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// A node of the list: the next one.
struct Node_10e2880
{
    Node_10e2880* next;  // 00
};

// What the code uses of the list: head and count; the other members only keep the places.
struct List_10e2880
{
    std::uint8_t  unk00[0x10];  // 00
    Node_10e2880* head;         // 10
    std::uint16_t unk18;        // 18
    std::uint16_t count;        // 1A
};

// Takes the node at the head of the list, makes its next the head, lowers the count and returns the node.
Node_10e2880* Function10e2880(List_10e2880* a_first);

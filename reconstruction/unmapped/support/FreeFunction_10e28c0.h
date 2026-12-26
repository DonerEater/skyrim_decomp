// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10e28c0.
// node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// head, tail, next, prev, size: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// List_10e28c0, Node_10e28c0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk10, totalSize, total18, a_object, unk14, Function10e28c0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Node: prev, next and size; the unknown members only keep the places.
struct Node_10e28c0
{
    Node_10e28c0* prev;   // 00
    Node_10e28c0* next;   // 08
    std::uint64_t unk10;  // 10
    std::uint16_t size;   // 18
};

// What the code uses of List: head, tail, totalSize and total18; the unknown members only keep the places.
struct List_10e28c0
{
    Node_10e28c0* head;       // 00
    Node_10e28c0* tail;       // 08
    std::uint32_t totalSize;  // 10
    std::uint32_t unk14;      // 14
    std::uint32_t total18;    // 18
};

// Takes the node out of the list: empties head and tail when the node's next is the node itself; otherwise clears tail when it was the node, moves head to the next node when head was the node, and joins the two neighbours. Then clears the node's links, takes its size off totalSize and lowers total18 by 0x2000.
void Function10e28c0(List_10e28c0* a_object, Node_10e28c0* node);

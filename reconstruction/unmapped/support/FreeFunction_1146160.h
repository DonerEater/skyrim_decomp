// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1146160.
// owner, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// head, next, targetA, targetB, targetC, flags, value: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Owner_1146160, Node_1146160, Target_1146160: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, unk28, unk08, Function1146160: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Target: value; the unknown members only keep the places.
struct Target_1146160
{
    std::uint64_t unk00[5];  // 00
    std::uint32_t unk28;     // 28
    std::uint32_t value;     // 2C
};

// What the code uses of Node: next, targetA, targetB and others; the unknown members only keep the places.
struct Node_1146160
{
    Node_1146160*   next;      // 00
    std::uint64_t   unk08;     // 08
    Target_1146160* targetA;   // 10
    Target_1146160* targetB;   // 18
    Target_1146160* targetC;   // 20
    std::uint64_t   unk28[5];  // 28
    std::uint32_t   flags;     // 50
};

// What the code uses of Owner: head; the unknown members only keep the places.
struct Owner_1146160
{
    std::uint64_t unk00[6];  // 00
    Node_1146160* head;      // 30
};

// For each node in the list from head, writes its flags, with bits 24 to 29 also set, to value of targetA, targetB and targetC.
void Function1146160(Owner_1146160* owner);

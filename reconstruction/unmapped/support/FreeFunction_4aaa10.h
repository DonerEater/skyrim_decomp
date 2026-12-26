// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function4aaa10.
// excess, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// ItemQueue_4aaa10, QueueNode_4aaa10, QueueItem_4aaa10: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// head, count, next, item, expired: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// g_object20b2ee8, g_value_20a6038, unk00, unk40, Function4aaa10: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of QueueItem: expired; the unknown members only keep the places.
struct QueueItem_4aaa10
{
    std::uint64_t unk00[8];  // 00
    std::uint8_t  unk40;     // 40
    bool          expired;   // 41
};

// What the code uses of QueueNode: next and item; the unknown members only keep the places.
struct QueueNode_4aaa10
{
    std::uint64_t     unk00;  // 00
    QueueNode_4aaa10* next;   // 08
    QueueItem_4aaa10* item;   // 10
};

// What the code uses of ItemQueue: head and count.
struct ItemQueue_4aaa10
{
    QueueNode_4aaa10* head;   // 00
    std::uint32_t     count;  // 08
};
static_assert(sizeof(ItemQueue_4aaa10) == 0x10, "ItemQueue_4aaa10 size");

// The number of entries the queue may hold; declared only, as is the queue.
extern std::uint32_t g_value_20a6038;  // address 0x20a6038
extern ItemQueue_4aaa10 g_object20b2ee8;  // address 0x20b2ee8

// When the queue's count is above the limit in g_value_20a6038, walks from the head and marks items as expired, passing over nodes without an item, until it has marked as many as the excess or the list ends; guess: the head holds the oldest.
void Function4aaa10();

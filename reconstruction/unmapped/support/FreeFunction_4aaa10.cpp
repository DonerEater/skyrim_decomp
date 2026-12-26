// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function4aaa10.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4aaa10 Function4aaa10
// CI hash: 0x4aaa10 ?Function4aaa10@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_f_o2.cpp:592
// Adapted bodies: Function4aaa10, from src/f4staging/f4blk_140720000_f_o2.cpp (0x14072fb90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_4aaa10.h"

// When the queue's count is above the limit in g_value_20a6038, walks from the head and marks items as expired, passing over nodes without an item, until it has marked as many as the excess or the list ends; guess: the head holds the oldest.
void Function4aaa10()
{
    std::uint32_t count = g_object20b2ee8.count;
    if (count && count > g_value_20a6038) {
        std::int32_t excess = count - g_value_20a6038;
        for (QueueNode_4aaa10* node = g_object20b2ee8.head; node && excess > 0; node = node->next) {
            QueueItem_4aaa10* item = node->item;
            if (item) {
                item->expired = true;
                --excess;
            }
        }
    }
}

// Source exposure: mixed (this project's unit for 0x12a280; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15e4800 Function15e4800
// CI hash: 0x15e4800 ?Function15e4800@@YAXPEBUOwner15e4800@@@Z
#include "FreeFunction_15e4800.h"

// guess: takes away the callback of an owner; the ID leaves the list with its last callback.
void Function15e4800(const Owner15e4800* a_owner)
{
    for (std::uint32_t i = 0; i < g_callbacks369ae78.iSize; ++i) {
        Node15e4800** const lists = static_cast<Node15e4800**>(g_callbacks369ae78.pBuffer);
        Node15e4800* const head = lists[i];
        if (a_owner->id == head->id) {
            Node15e4800* previous = nullptr;
            for (Node15e4800* node = head; node; node = node->next) {
                if (node->owner == a_owner) {
                    if (previous) {
                        previous->next = node->next;
                    } else if (node->next) {
                        lists[i] = node->next;
                    } else {
                        g_callbacks369ae78.RemoveAt(i);
                    }
                    node->next = nullptr;
                    delete node;
                    return;
                }
                previous = node;
            }
            return;
        }
    }
}

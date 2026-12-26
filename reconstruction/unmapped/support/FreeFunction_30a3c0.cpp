// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x30a3c0 Function30a3c0
// Adapted bodies: none
#include "FreeFunction_30a3c0.h"

// Selects a weighted random entry from a singly linked list using a static RNG instance.
void* Function30a3c0(ListNode_30a3c0* a_list)
{
    std::uint32_t totalWeight = 0;
    for (ListNode_30a3c0* node = a_list; node != nullptr; node = node->next08) {
        if (node->entry00) {
            totalWeight += node->entry00->GetWeight();
        }
    }

    if (totalWeight == 0) {
        return nullptr;
    }

    static RandomGen_30a3c0 s_rng;
    const std::uint32_t     roll = s_rng.Next(0xFFFFFFFFu) % totalWeight;

    std::uint32_t rangeStart = 0;
    std::uint32_t rangeEnd = 0xFFFFFFFFu;
    Entry_30a3c0* chosen = nullptr;
    for (ListNode_30a3c0* node = a_list; node != nullptr; node = node->next08) {
        chosen = node->entry00;
        if (!chosen) {
            continue;
        }
        const std::uint32_t weight = chosen->GetWeight();
        if (weight == 0) {
            continue;
        }
        rangeEnd += weight;
        if (rangeStart <= roll && roll <= rangeEnd) {
            break;
        }
        rangeStart += weight;
    }

    if (chosen) {
        return chosen->result00;
    }
    return nullptr;
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in TESTopicInfo_3f2e80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2e80 TESTopicInfo::Function3f2e80
// Adapted bodies: none
#include "TESTopicInfo_3f2e80.h"

static bool GetTopicInfoValue(const TESTopicInfo* const& a_key, TopicInfoListNode*& a_value)
{
    std::uint32_t hash;
    HashKeyCE25F0(&hash, a_key);

    TopicInfoMapEntry* entries = g_entries209df60;
    if (!entries) {
        return false;
    }

    const std::uint32_t index = hash & (g_capacity209df44 - 1);
    TopicInfoMapEntry* entry = &entries[index];
    if (!entry->next) {
        return false;
    }

    TopicInfoMapEntry* const sentinel = g_sentinel209df50;
    do {
        if (entry->key == a_key) {
            a_value = entry->value;
            return true;
        }
        entry = entry->next;
    } while (entry != sentinel);
    return false;
}

bool TESTopicInfo::Function3f2e80(const void* a_item) const
{
    TopicInfoListNode* node;
    if (!GetTopicInfoValue(this, node) || !node) {
        return false;
    }

    while (node && node->item != a_item) {
        node = node->next;
    }
    return node != nullptr;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e3c30 Function15e3c30
// Adapted bodies: none
#include "FreeFunction_15e3c30.h"

// guess: looks up a cached entry by id or falls back to the sentinel list or pool.
void* Function15e3c30(std::uint64_t a_id)
{
    if (a_id == static_cast<std::uint64_t>(-1)) {
        for (FallbackNode15e3c30* node = g_fallbackHead_15e3c30; node != nullptr; node = node->next30) {
            if (node->unk00 == 0x18) {
                return node->unk28;
            }
        }
        return nullptr;
    }

    auto it = g_cacheMap_15e3c30->find(a_id);
    if (it != g_cacheMap_15e3c30->end()) {
        CacheEntry15e3c30* entry = it->second;
        if (entry->unk18 == 2) {
            const std::uint64_t stamp = g_accessCounter_15e3c30;
            entry->unk20 = stamp;
            g_accessCounter_15e3c30 = stamp + 1;
            if (entry->unk10 != nullptr) {
                return entry->unk10;
            }
        }
    }

    Helper126810();
    std::uint32_t index = g_poolIndex_15e3c30;
    const std::uint32_t count = g_poolCount_15e3c30;
    if (index >= count) {
        index %= count;
    }
    return g_poolEntries_15e3c30[index]->unk10;
}

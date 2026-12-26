// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2186f0 Owner2186f0::Function2186f0
// CI hash: 0x2186f0 ?Function2186f0@Owner2186f0@@QEAAPEAUEntry2186f0@@PEBX@Z
#include "Owner2186f0.h"

// Finds an entry by its first pointer.
Entry2186f0* Owner2186f0::Function2186f0(const void* a_key)
{
    if (a_key) {
        for (std::int32_t i = 0; i < kEntries2186f0; ++i) {
            if (unk10[i].unk00 == a_key) {
                return &unk10[i];
            }
        }
    }
    return nullptr;
}

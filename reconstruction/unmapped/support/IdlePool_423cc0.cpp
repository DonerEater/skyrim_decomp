// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x423cc0 IdlePool::ClearAll
// CI hash: 0x423cc0 ?ClearAll@IdlePool@@SAXXZ
// Adapted bodies: none
#include "IdlePool_423cc0.h"

// Deletes every object and gives the storage back.
void IdlePool::ClearAll()
{
    for (IdleObject*& object : g_idles) {
        if (object) {
            delete object;
        }
    }
    g_idles.Clear();
}

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd5b400 GFxSpriteDef_d5b400::`scalar deleting destructor'
// CI hash: 0xd5b400 ??_GGFxSpriteDef_d5b400@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GFxSpriteDef_d5b400.h"

// Destroy every frame's tags and release the extra block; the members and the base follow.
GFxSpriteDef_d5b400::~GFxSpriteDef_d5b400()
{
    for (std::uint32_t i = 0; i < frames.size; ++i) {
        frames.data[i].DestroyTags();
    }
    g_globalHeap_3275ae0->Free(unk50);
}

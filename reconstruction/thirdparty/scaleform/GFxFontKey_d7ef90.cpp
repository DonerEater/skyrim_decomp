// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GMemoryHeap_e00f30.h, ResourceKey_d7ef90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd7ef90 GFxFontKey::Create
// CI hash: 0xd7ef90 ?Create@GFxFontKey@@SA?AUResourceKey@@PEAVGFxResource@@PEAVGRefCountImpl@@@Z
// Adapted bodies: none
#include "GFxFontKey_d7ef90.h"

// Makes a key that holds the font resource and its source.
ResourceKey GFxFontKey::Create(GFxResource* a_resource, GRefCountImpl* a_source)
{
    FontKeyData* data = new FontKeyData(a_resource, a_source);
    ResourceKey  key(&g_fontKeyInterface, data);
    if (data) {
        data->Release();
    }
    return key;
}

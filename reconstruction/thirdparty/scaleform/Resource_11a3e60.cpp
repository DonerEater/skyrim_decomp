// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11a3e60 Resource_11a3e60::~Resource_11a3e60
// CI hash: 0x11a3e60 ??1Resource_11a3e60@@UEAA@XZ
// Adapted bodies: none
#include "Resource_11a3e60.h"

// Frees the block that belongs to the object and leaves the list.
Resource_11a3e60::~Resource_11a3e60()
{
    Block_11a3e60* const owned = block;
    if (owned && ownsBlock) {
        g_globalHeap->Free(owned->data);
        g_globalHeap->Free(owned);
    }
    if (node.next) {
        node.Unlink();
    }
}

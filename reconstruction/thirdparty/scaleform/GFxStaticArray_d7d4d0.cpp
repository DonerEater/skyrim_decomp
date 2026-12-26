// Source exposure: mixed (the pinned image listing; through GMemoryHeap_e00f30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd7d4d0 GFxStaticArray::dtor
// CI hash: 0xd7d4d0 ??_GGFxStaticArray@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GFxStaticArray_d7d4d0.h"

// Gives the storage back.
GFxStaticArray::~GFxStaticArray()
{
    g_globalHeap->Free(data);
}

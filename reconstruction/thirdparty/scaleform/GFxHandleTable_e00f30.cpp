// Source exposure: mixed (the pinned image listing; through GMemoryHeap_e00f30.h, GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe00f30 GFxHandleTable::Get
// CI hash: 0xe00f30 ?Get@GFxHandleTable@@QEAA?AV?$GPtr@VGRefCountNTSImpl@@@@I@Z
// Adapted bodies: none
#include "GFxHandleTable_e00f30.h"

// The object behind a slot, or none when it is gone.
GPtr<GRefCountNTSImpl> GFxHandleTable::Get(std::uint32_t a_index)
{
    GPtr<GRefCountNTSImpl> object;
    handles[slots[a_index]].Resolve(object);
    return GPtr<GRefCountNTSImpl>(object);
}

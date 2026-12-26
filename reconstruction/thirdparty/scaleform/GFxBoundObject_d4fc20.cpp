// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd4fc20 GFxBoundObject::Release
// CI hash: 0xd4fc20 ?Release@GFxBoundObject@@QEAAXXZ
// Adapted bodies: none
#include "GFxBoundObject_d4fc20.h"

// Gives up one owner; the last one deletes the object while its owner is kept alive.
void GFxBoundObject::Release()
{
    // owners are counted across threads
    if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
        GPtr<GRefCountImpl> guard(owner);
        delete this;
    }
}

// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there; FO4 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xddbab0 GFxDisplayList::Unload
// CI hash: 0xddbab0 ?Unload@GFxDisplayList@@QEAAXI@Z
// Adapted bodies: none
#include "GFxDisplayList_ddbab0.h"

// Tells a sprite that it goes away, then lets go of the entry.
void GFxDisplayList::Unload(std::uint32_t a_index)
{
    DisplayObject* object = objects[a_index];
    if (object) {
        if (object->ToSprite()) {
            const bool needsUnload = object->NeedsUnload();
            object->flags |= 0x100;
            if (needsUnload) {
                object->OnUnload();
            }
        }
        DisplayObject** list = objects;
        if (list[a_index]) {
            list[a_index]->Release();
        }
        list[a_index] = nullptr;
    }
}

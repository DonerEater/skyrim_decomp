// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x100f190 TextureSet::DecRef
// CI hash: 0x100f190 ?DecRef@TextureSet@@SAXPEAXPEAU1@@Z
// Adapted bodies: none
#include "TextureSet_100f190.h"

// Gives up one owner; the last one releases the device objects.
void TextureSet::DecRef(void* a_unused, TextureSet* a_set)
{
    // owners are counted across threads
    if (_InterlockedDecrement(&a_set->refCount) == 0) {
        if (a_set->objects[2]) {
            a_set->objects[2]->Release();
        }
        if (a_set->objects[0]) {
            a_set->objects[0]->Release();
        }
        if (a_set->objects[1]) {
            a_set->objects[1]->Release();
        }
        // NOTE: original releases the objects here and again in the destructor; whether each is held twice is not known.
        delete a_set;
    }
}

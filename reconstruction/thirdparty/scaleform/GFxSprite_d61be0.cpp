// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd61be0 GFxSprite::GetOrCreateASObject
// Adapted bodies: none
#include "GFxSprite_d61be0.h"

// Returns the cached ActionScript movie clip object, allocating and initializing one if absent.
GASMovieClipObject* GFxSprite::GetOrCreateASObject()
{
    if (asObject318.ptr == nullptr) {
        asObject318.Assign(new (movieRoot118->heap38) GASMovieClipObject(GetEnvContext()->GetGC(), this));
    }
    return asObject318.ptr;
}

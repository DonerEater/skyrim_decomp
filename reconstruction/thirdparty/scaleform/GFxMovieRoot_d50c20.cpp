// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd50c20 GFxMovieRoot::Functiond50c20
// Adapted bodies: none
#include "GFxMovieRoot_d50c20.h"

// Releases active entries in reverse element order, frees or reserves their storage, and clears their active flag.
void GFxMovieRoot::Functiond50c20()
{
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        Entryd50c20* entry = entries + i;
        if (entry->flags & 1) {
            entry->array.Resize(0);
            entry->flags = 0;
        }
    }
}

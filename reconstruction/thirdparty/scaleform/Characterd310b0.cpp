// Source exposure: mixed (CrashLogger PDB names through GFxCharacter_d36420.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd310b0 Characterd310b0::AddToPlayList
// CI hash: 0xd310b0 ?AddToPlayList@Characterd310b0@@QEAAXPEAVMovieRootd310b0@@@Z
// Adapted bodies: none.
#include "Characterd310b0.h"

// The links lead through the characters that were placed before this one. Without one that plays, the movie itself holds the start of the list.
void Characterd310b0::AddToPlayList(MovieRootd310b0* a_root)
{
    if (IsInPlayList() || a_root->IsListFixed()) {
        return;
    }
    if (NeverPlays() || (state & kRemoved) != 0 || depth < kLowestDepth) {
        return;
    }

    Characterd310b0* previous = previousPlaced;
    while (previous && !previous->IsInPlayList()) {
        previous = previous->previousPlaced;
    }
    if (previous) {
        nextToPlay = previous->nextToPlay;
        previous->nextToPlay = this;
    } else {
        nextToPlay = a_root->firstToPlay;
        a_root->firstToPlay = this;
    }
    flags |= 1u << kInPlayList;
    a_root->flags |= MovieRootd310b0::kListChanged;
}

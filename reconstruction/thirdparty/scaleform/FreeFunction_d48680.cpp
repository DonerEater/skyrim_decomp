// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/GFxMovieRoot (GFxMovieRoot::GetModalClip), for one focus group.
// SPDX-License-Identifier: CC0-1.0
// 0xd48680 GetModalClip_d48680
// Adapted bodies: GetModalClip_d48680, from GFxMovieRoot::GetModalClip of the merged unit unmapped/support/GFxMovieRoot
#include "FreeFunction_d48680.h"

// Returns the modal clip of a focus group, or null when the group has none. The reference taken for the clip is given
// up before the return, so the caller does not own one.
GFxASCharacter* GetModalClip_d48680(const GFxFocusGroupDescr* a_group, GFxMovieRoot* a_movieRoot)
{
    GFxCharacterHandle* modalHandle = a_group->modalClip;
    if (!modalHandle) {
        return nullptr;
    }

    GFxASCharacter* clip = modalHandle->ResolveCharacter(a_movieRoot);
    if (!clip) {
        return nullptr;
    }

    ++clip->refCount;
    clip->Release();
    return clip;
}

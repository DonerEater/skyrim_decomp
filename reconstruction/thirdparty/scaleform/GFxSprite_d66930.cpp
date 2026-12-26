// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd66930 GFxSprite::SetPlayState
// Adapted bodies: none
#include "GFxSprite_d66930.h"

// Stores the play state, then lets the movie know, unless one of two flags is set or the number at 0x24 is below -1.
void GFxSprite::SetPlayState(GFxMovie::PlayState a_state)
{
    unk148 = a_state;
    if (!(unk96 & kNoAdvance) && unk24 >= -1 && !IsUnloaded()) {
        Functiond599d0(this, movieRoot);
    }
}

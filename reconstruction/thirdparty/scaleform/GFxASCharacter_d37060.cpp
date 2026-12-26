// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing; solved units of this project).
// Code origin: original reconstruction from the pinned image listing, except GFxMovieRoot::HasFlagBit, which follows the solved GFxASCharacter_d36b00.h; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd37060 GFxASCharacter::Functiond37060
// Adapted bodies: none in this file; the header names one
#include "GFxASCharacter_d37060.h"

// Switches bit 12 of the character flags, copies bit 21 of the movie's flags into bit 20 and marks the movie as dirty.
// Switching on while the movie has that bit also frees the block at 0D8.
void GFxASCharacter::Functiond37060(bool a_enable)
{
    if (!a_enable) {
        Functiond32580();
    }
    GFxMovieRoot* root = GetMovieRoot();
    SetFlagBit(kFlagBit12, a_enable);
    SetFlagBit(kFlagBit20, root->HasFlagBit(GFxMovieRoot::kFlagBit21));
    if (root->HasFlagBit(GFxMovieRoot::kFlagBit21) && a_enable) {
        g_globalHeap3275ae0->Free(unk0D8);
        unk0D8 = nullptr;
    }
    root->flags |= GFxMovieRoot::kDirty;
}

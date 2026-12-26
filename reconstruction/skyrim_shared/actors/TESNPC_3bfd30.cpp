// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers; sibling sources named by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bfd30 TESNPC::Function3bfd30
// Adapted bodies: none
#include "TESNPC_3bfd30.h"

// Loads the character's face tint texture into the pointer, or clears the pointer when the character has no such file.
void TESNPC::Function3bfd30(NiPointer<NiSourceTexture>& a_texture)
{
    char path[kMaxPath];
    if (!GetFaceTint_1403602B0(path, kMaxPath)) {
        a_texture = nullptr;
        return;
    }
    NiPointer<NiSourceTexture> texture;
    g_tes32303b8->CreateTextureImage(path, texture, true, false);
    a_texture = texture;
}

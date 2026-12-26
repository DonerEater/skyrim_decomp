// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x32d910 BSTextureSet_32d910::SetTexture
// CI hash: 0x32d910 ?SetTexture@BSTextureSet_32d910@@UEAAXIAEAV?$NiPointer@VNiTexture32d910@@@@@Z
#include "BSTextureSet_32d910.h"

#include <cstring>

// guess: loads the texture of a slot.
void BSTextureSet_32d910::SetTexture(std::uint32_t a_slot, NiPointer<NiTexture32d910>& a_texture)
{
    NiPointer<NiTexture32d910> texture;
    const char* const name = GetTexturePath(a_slot);
    if (name && *name) {
        char path[260];
        strcpy_s(path, sizeof(path), g_textureFolder1836780);
        strcat_s(path, sizeof(path), name);
        Function14ec0a0(path, true, texture, false);
    }
    a_texture = texture;
}

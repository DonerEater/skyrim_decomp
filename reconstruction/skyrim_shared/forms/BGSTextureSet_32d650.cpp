// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32d650 BGSTextureSet::GetTextureName
// Adapted bodies: none
#include "BGSTextureSet_32d650.h"

// Returns the name of texture a_slot, or null when the slot is 8 or more or the name is missing or
// empty. A negative slot is not refused.
const char* BGSTextureSet::GetTextureName(std::int32_t a_slot) const
{
    const char* texturePath = nullptr;
    if (a_slot < kTextureCount) {
        texturePath = textures[a_slot].textureName;
        if (texturePath && !*texturePath) {
            texturePath = nullptr;
        }
    }
    return texturePath;
}

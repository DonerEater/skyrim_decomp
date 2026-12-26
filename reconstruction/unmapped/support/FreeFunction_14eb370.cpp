// Source exposure: mixed (this project's unit for 0x3bfd30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14eb370 LoadTexture_14eb370
#include "FreeFunction_14eb370.h"

// Loads a texture at once and stores it in a_texture, which keeps its old one until then.
void LoadTexture_14eb370(const char* a_path, NiPointer<NiTexture>& a_texture)
{
    NiPointer<NiTexture> texture;
    BSShaderManager::GetTexture(a_path, true, texture, false);
    a_texture = texture;
}

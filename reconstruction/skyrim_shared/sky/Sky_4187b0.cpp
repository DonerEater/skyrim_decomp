// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/sky/Sky_411280.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4187b0 Sky::ClearStoredCloudTextures
// CI hash: 0x4187b0 ?ClearStoredCloudTextures@Sky@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_5_o2.cpp:775
// Adapted bodies: Sky::ClearStoredCloudTextures, from src/f4staging/f4blk_140650000_5_o2.cpp (0x140655860) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Sky_4187b0.h"

// Sets every element of the array to null, then clears the array.
void Sky::ClearStoredCloudTextures()
{
    for (std::uint32_t i = 0; i < storedCloudTextures.size; ++i) {
        storedCloudTextures.Elements()[i] = nullptr;
    }
    storedCloudTextures.Clear();
}

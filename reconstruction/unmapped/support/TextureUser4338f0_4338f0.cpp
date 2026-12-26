// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4338f0 TextureUser4338f0::ApplyTexture
// CI hash: 0x4338f0 ?ApplyTexture@TextureUser4338f0@@QEAAXPEAVTextureOwner4338f0@@PEAUNode4338f0@@@Z
// Adapted bodies: none
#include "TextureUser4338f0_4338f0.h"

constexpr std::uint32_t kTextureIndex = 3;

// The material keeps its texture when none was loaded.
void TextureUser4338f0::ApplyTexture(TextureOwner4338f0* a_owner, Node4338f0* a_node)
{
    NiPointer<Texture4338f0> texture;
    const char* const        path = a_owner->GetTexture(kTextureIndex);
    g_tes32303b8->CreateTextureImage(path, texture, true, false);
    if (texture) {
        a_node->material->texture = texture;
    }
}

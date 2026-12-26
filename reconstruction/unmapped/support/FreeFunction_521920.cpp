// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x521920 Function521920
// Adapted bodies: none
#include "FreeFunction_521920.h"

#include <cstring>

// Allocate and register a zeroed RGBA texture when the shared texture singleton is not yet initialized.
void Function521920(void*, std::uint32_t a_width, std::uint32_t a_height, void*)
{
    if (g_texture_521920.ptr) {
        return;
    }

    const std::uint32_t byteSize = a_width * a_height * 4u;
    ScratchBuf_521920   scratch(byteSize, 8u);
    std::memset(scratch.data00, 0, byteSize);

    void* const tex = g_renderer_521920.CreateTexture(a_width, a_height, scratch.data00, 0, 0x1C, true);
    g_renderer_521920.RegisterTexture(tex, 0x1C, 0);

    g_texture_521920 = Functionef3b40(FixedString_521920(g_texName_521920));
    g_texture_521920.ptr->rendererData48 = tex;
}

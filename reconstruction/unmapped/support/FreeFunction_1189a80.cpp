// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1189a80 Function1189a80
// CI hash: 0x1189a80 ?Function1189a80@@YAPEAVTexture1187a20@@PEAVTextureDevice1187a20@@@Z
// Adapted bodies: none.
#include "FreeFunction_1189a80.h"

// The constructor of the texture, as in the unit that defines it.
inline Texture1187a20::Texture1187a20(TextureDevice1187a20* a_device) :
    TextureBase1187a20(&a_device->textures),
    device(a_device),
    texture(nullptr),
    shaderView(nullptr)
{
    std::memset(&shape, 0, sizeof(shape));
}

// Makes an empty texture that belongs to a_device. Null when there is no memory.
Texture1187a20* Function1189a80(TextureDevice1187a20* a_device)
{
    a_device->ReleasePending();
    SectionGuard1187a20 guard(a_device->lock);
    return new (Memory::pGlobalHeap) Texture1187a20(a_device);
}

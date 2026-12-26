// Source exposure: mixed (a sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of bsshader/Renderer_100e080.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:71 (the loader without the resource; adapted by way of bsshader/Renderer_100e080.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the cited sibling function
// 0x100e980 TextureLoader100e980::CreateTextureWithResource
#include "TextureLoader100e980.h"

#include <cstdlib>

static constexpr std::uint32_t kMemoryContext = 0x28;
static constexpr std::size_t   kMaxPath = 260;

// Reads a picture file and makes a texture of it, with its resource; returns null when the device refuses the picture.
BSGraphics::Texture* TextureLoader100e980::CreateTextureWithResource(const char* apFilename, BSGraphics::TextureFileFormat eFormat)
{
    AutoMemContext context(kMemoryContext);
    wchar_t        fileName[kMaxPath];
    std::mbstowcs(fileName, apFilename, kMaxPath);

    DirectX::ScratchImage image;
    DirectX::TexMetadata  metadata;
    switch (eFormat) {
    case BSGraphics::TextureFileFormat::DDS:
        DirectX::LoadFromDDSFile(fileName, 0, &metadata, image);
        break;
    case BSGraphics::TextureFileFormat::TGA:
        DirectX::LoadFromTGAFile(fileName, &metadata, image);
        break;
    case BSGraphics::TextureFileFormat::WIC:
    case BSGraphics::TextureFileFormat::PNG:
    case BSGraphics::TextureFileFormat::Other:
        DirectX::LoadFromWICFile(fileName, 0, &metadata, image);
        break;
    default:
        break;
    }

    BSGraphics::Texture*      texture = nullptr;
    ID3D11ShaderResourceView* view = nullptr;
    if (DirectX::CreateShaderResourceView(g_rendererData3330188->forwarder, image.GetImages(), image.GetImageCount(), metadata, &view) >= 0) {
        texture = new BSGraphics::Texture();
        texture->refCount = 1;
        texture->resourceView = view;
        DirectX::CreateTexture(g_rendererData3330188->forwarder, image.GetImages(), image.GetImageCount(), metadata, &texture->texture);
    }
    return texture;
}

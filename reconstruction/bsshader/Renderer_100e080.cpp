// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:71
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x100e080 BSGraphics::Renderer::CreateTextureFromFile
// Adapted bodies: Renderer::CreateTextureFromFile from the cited sibling
#include "Renderer_100e080.h"

#include <cstdlib>

static constexpr std::uint32_t kMemoryContext = 0x28;
static constexpr std::size_t   kMaxPath = 260;

// Reads a picture file and makes a texture of it; returns null when the device refuses the picture.
BSGraphics::Texture* BSGraphics::Renderer::CreateTextureFromFile(const char* apFilename, TextureFileFormat eFormat)
{
    AutoMemContext context(kMemoryContext);
    wchar_t        fileName[kMaxPath];
    std::mbstowcs(fileName, apFilename, kMaxPath);

    DirectX::ScratchImage image;
    DirectX::TexMetadata  metadata;
    switch (eFormat) {
    case TextureFileFormat::DDS:
        DirectX::LoadFromDDSFile(fileName, 0, &metadata, image);
        break;
    case TextureFileFormat::TGA:
        DirectX::LoadFromTGAFile(fileName, &metadata, image);
        break;
    case TextureFileFormat::WIC:
    case TextureFileFormat::PNG:
    case TextureFileFormat::Other:
        DirectX::LoadFromWICFile(fileName, 0, &metadata, image);
        break;
    default:
        break;
    }

    Texture*                  texture = nullptr;
    ID3D11ShaderResourceView* view = nullptr;
    if (DirectX::CreateShaderResourceView(g_rendererData3330188->forwarder, image.GetImages(), image.GetImageCount(), metadata, &view) >= 0) {
        texture = new Texture();
        texture->refCount = 1;
        texture->resourceView = view;
    }
    return texture;
}

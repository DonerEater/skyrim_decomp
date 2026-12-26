// Source exposure: mixed (a sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of bsshader/Renderer_100e080.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:71 (the loader without the resource; adapted by way of bsshader/Renderer_100e080.cpp, CC0-1.0)
// TextureLoader100e980: GUESS(low) STANDIN
// CreateTexture, a_device, a_images, a_imageCount, a_metadata, a_resource, CreateTextureWithResource, kMemoryContext, kMaxPath, context, fileName, mbstowcs, image, metadata, view: GUESS(low)
// BSGraphics, DirectX, Texture, TextureFileFormat, ScratchImage, TexMetadata, Image, AutoMemContext, LoadFromDDSFile, LoadFromTGAFile, LoadFromWICFile, CreateShaderResourceView, GetImages, GetImageCount, DDS, TGA, WIC, PNG, Other, refCount, resourceView, texture, forwarder, g_rendererData3330188, apFilename, eFormat, ID3D11Device, ID3D11Resource, ID3D11ShaderResourceView: from Renderer_100e080.h, labelled there
#pragma once

#include "bsshader/Renderer_100e080.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
    long CreateTexture(ID3D11Device* a_device, const Image* a_images, std::size_t a_imageCount, const TexMetadata& a_metadata, ID3D11Resource** a_resource);  // callee at 0x10299f0
}

// The part of the renderer that also keeps the texture itself, not only the view of it.
class TextureLoader100e980
{
public:
    BSGraphics::Texture* CreateTextureWithResource(const char* apFilename, BSGraphics::TextureFileFormat eFormat);  // compared: 0x100e980
};

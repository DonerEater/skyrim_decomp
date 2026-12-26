// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_f_o2.cpp:71
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_9_o2.cpp:23 (the members of TexMetadata and ScratchImage)
// AutoMemContext, MemoryManager: from the included headers, labelled there
// BSGraphics::Renderer, BSGraphics::Texture, RendererData, forwarder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DirectX::ScratchImage: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateTextureFromFile, TextureFileFormat, Unknown, Other, PNG, TGA, WIC, DDS, apFilename, eFormat, DirectX::TexMetadata, DirectX::Image, Release, LoadFromDDSFile, LoadFromTGAFile, LoadFromWICFile, CreateShaderResourceView, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, _nimages, _size, _metadata, _image, _memory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// texture, UAV, resourceView, Texture::height, Texture::width, refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ID3D11Device, ID3D11Resource, ID3D11ShaderResourceView, ID3D11UnorderedAccessView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_rendererData3330188, kMemoryContext, kMaxPath, GetImages, GetImageCount, a_file, a_flags, a_metadata, a_image, a_device, a_images, a_imageCount, a_view, a_size, unk*: GUESS(low)
// Adapted bodies: Renderer::CreateTextureFromFile and the ScratchImage constructor and destructor from the cited siblings
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

struct ID3D11Device;
struct ID3D11Resource;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

namespace DirectX
{
    struct Image;

    // What a picture file says about its picture.
    struct TexMetadata
    {
        std::size_t   width;      // 00
        std::size_t   height;     // 08
        std::size_t   depth;      // 10
        std::size_t   arraySize;  // 18
        std::size_t   mipLevels;  // 20
        std::uint32_t miscFlags;  // 28
        std::uint32_t format;     // 2C
        std::uint32_t dimension;  // 30
    };
    static_assert(sizeof(TexMetadata) == 0x38, "TexMetadata size");

    // The pictures of a file and the memory they are in.
    class ScratchImage
    {
    public:
        ScratchImage() : _nimages(0), _size(0), _image(nullptr), _memory(nullptr) {}
        ~ScratchImage() { Release(); }

        void Release();  // callee at 0x1021860

        const Image* GetImages() const { return _image; }
        std::size_t  GetImageCount() const { return _nimages; }

    private:
        std::size_t   _nimages;   // 00
        std::size_t   _size;      // 08
        TexMetadata   _metadata;  // 10
        Image*        _image;     // 48
        std::uint8_t* _memory;    // 50
    };
    static_assert(sizeof(ScratchImage) == 0x58, "ScratchImage size");

    long LoadFromDDSFile(const wchar_t* a_file, std::uint32_t a_flags, TexMetadata* a_metadata, ScratchImage& a_image);  // callee at 0x10221b0
    long LoadFromTGAFile(const wchar_t* a_file, TexMetadata* a_metadata, ScratchImage& a_image);                          // callee at 0x1024a90
    long LoadFromWICFile(const wchar_t* a_file, std::uint32_t a_flags, TexMetadata* a_metadata, ScratchImage& a_image);  // callee at 0x1026640
    long CreateShaderResourceView(ID3D11Device* a_device, const Image* a_images, std::size_t a_imageCount, const TexMetadata& a_metadata, ID3D11ShaderResourceView** a_view);  // callee at 0x1029e70
}

namespace BSGraphics
{
    enum class TextureFileFormat : std::int32_t
    {
        Unknown = -1,
        Other = 0,
        PNG = 1,
        TGA = 2,
        WIC = 3,
        DDS = 4
    };

    // A texture on the graphics device.
    struct Texture
    {
        Texture() : texture(nullptr), UAV(nullptr), resourceView(nullptr), height(0), width(0), unk1C(0), refCount(0) {}

        // Textures come from the engine heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        ID3D11Resource*            texture;       // 00
        ID3D11UnorderedAccessView* UAV;           // 08
        ID3D11ShaderResourceView*  resourceView;  // 10
        std::uint16_t              height;        // 18
        std::uint16_t              width;         // 1A
        std::uint32_t              unk1C;         // 1C; mips, format and an unknown half in the community header
        std::uint32_t              refCount;      // 20
    };
    static_assert(sizeof(Texture) == 0x28, "Texture size");

    // Partial view.
    struct RendererData
    {
        std::uint64_t unk00[7];   // 00
        ID3D11Device* forwarder;  // 38
    };
    static_assert(offsetof(RendererData, forwarder) == 0x38, "RendererData::forwarder offset");

    class Renderer
    {
    public:
        Texture* CreateTextureFromFile(const char* apFilename, TextureFileFormat eFormat);  // compared: 0x100e080
    };
}

extern BSGraphics::RendererData* g_rendererData3330188;  // rva: 0x3330188

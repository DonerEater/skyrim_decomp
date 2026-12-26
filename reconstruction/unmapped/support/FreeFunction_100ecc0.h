// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Renderer_100ecc0, g_renderer_100ecc0, TexMetadata_100ecc0, Image_100ecc0, ScratchImage_100ecc0, CaptureTexture_1029fd0, Convert_1027e30, SaveToDDS_1022a10, Function100ecc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

struct Renderer_100ecc0 {
    std::uint8_t unk00[0x38];
    void* device38;
    void* context40;
};
static_assert(offsetof(Renderer_100ecc0, device38) == 0x38, "Renderer_100ecc0 device38 offset");
static_assert(offsetof(Renderer_100ecc0, context40) == 0x40, "Renderer_100ecc0 context40 offset");

extern Renderer_100ecc0* g_renderer_100ecc0;

struct TexMetadata_100ecc0 {
    std::size_t width00;
    std::size_t height08;
    std::size_t depth10;
    std::size_t arraySize18;
    std::size_t mipLevels20;
    std::uint32_t miscFlags28;
    std::uint32_t format2C;
    std::uint32_t dimension30;
    std::uint32_t miscFlags2_34;
};
static_assert(sizeof(TexMetadata_100ecc0) == 0x38, "TexMetadata_100ecc0 size");
static_assert(offsetof(TexMetadata_100ecc0, format2C) == 0x2C, "TexMetadata_100ecc0 format2C offset");
static_assert(offsetof(TexMetadata_100ecc0, dimension30) == 0x30, "TexMetadata_100ecc0 dimension30 offset");

struct Image_100ecc0 {
    std::size_t width00;
    std::size_t height08;
    std::uint32_t format10;
    std::uint32_t unk14;
    std::size_t rowPitch18;
    std::size_t slicePitch20;
    std::uint8_t* pixels28;
};
static_assert(offsetof(Image_100ecc0, format10) == 0x10, "Image_100ecc0 format10 offset");

struct ScratchImage_100ecc0 {
    ScratchImage_100ecc0()
        : nimages00(0u), size08(0u), images48(nullptr), memory50(nullptr)
    {
    }

    ~ScratchImage_100ecc0()
    {
        Release_1021860();
    }

    const Image_100ecc0* GetImage_1021930(std::size_t mip, std::size_t item, std::size_t slice) const;
    void Release_1021860();

    std::size_t nimages00;
    std::size_t size08;
    TexMetadata_100ecc0 metadata10;
    Image_100ecc0* images48;
    std::uint8_t* memory50;
};
static_assert(sizeof(ScratchImage_100ecc0) == 0x58, "ScratchImage_100ecc0 size");
static_assert(offsetof(ScratchImage_100ecc0, images48) == 0x48, "ScratchImage_100ecc0 images48 offset");
static_assert(offsetof(ScratchImage_100ecc0, memory50) == 0x50, "ScratchImage_100ecc0 memory50 offset");

std::int32_t CaptureTexture_1029fd0(void* device, void* context, void* texture, ScratchImage_100ecc0* out);
std::int32_t Convert_1027e30(const Image_100ecc0* src, std::uint32_t format, std::uint32_t filter, float threshold, ScratchImage_100ecc0* out);
std::int32_t SaveToDDS_1022a10(const Image_100ecc0* images, std::size_t nimages, const TexMetadata_100ecc0* metadata, std::uint32_t flags, const wchar_t* filename);

void Function100ecc0(void* unused, void* texture, const char* path, std::int32_t formatMode, std::uint32_t targetFmt);  // compared: 0x100ecc0

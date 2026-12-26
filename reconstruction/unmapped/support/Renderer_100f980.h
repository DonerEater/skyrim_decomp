// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_100f5c0.h; declarations of bsshader/Renderer_1008c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Renderer_100f980::CopyTexturesOffline: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// apDst, auiTextureCount, apSrc, aiDstX, aiDstY, pdst, dst, destination, src_w, src_h, i, psrc, src, image, rect, pnewTex, SRVDesc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TexMetadata_100f980, Image_100f980, Rect_100f980, DXGI_FORMAT_100f980, D3D11_SRV_DIMENSION_100f980, DXGI_FORMAT_R8G8B8A8_UNORM_100f980, D3D11_SRV_DIMENSION_TEXTURE2D_100f980, CaptureTexture_1029fd0, CopyRectangle_1028de0, CreateTexture_10299f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// DXGI_FORMAT_UNKNOWN, D3D11_SRV_DIMENSION_UNKNOWN, GetTextureDimensions, Release, GetResource, GetImage, GetDesc, Data, view, imageCount, allocationSize, metadata, images, pixels, device, context, Width, Height, x, y, w, h, Format, ViewDimension, MipLevels, MostDetailedMip, FirstArraySlice, ArraySize, Texture2D, Texture2DArray, texture, width, height, resource, desc, left, top: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// IUnknown_100f980: STANDIN GUESS(low); partial view of IUnknown (bsshader/Renderer_1008c40.h): what the code uses
// Renderer_100f980: STANDIN GUESS(low); partial view of Renderer (bsshader/Renderer_1008c40.h): what the code uses
// ID3D11Device_100f980, ID3D11DeviceContext_100f980: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Texture_100f980, ScratchImage_100f980, RendererData_100f980, ID3D11DeviceChild_100f980, ID3D11Resource_100f980, ID3D11ShaderResourceView_100f980, ID3D11Texture2D_100f980, D3D11_TEXTURE2D_DESC_100f980, D3D11_SHADER_RESOURCE_VIEW_DESC_100f980, D3D11_TEX2D_SRV_100f980: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk08, unk00, unk30, Unk_00, Unk_01, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low); names chosen here
// GlobalSink_100f5c0, g_sink_3330190, CreateShaderResourceView: from unmapped/support/FreeFunction_100f5c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_100f5c0.h"

class ID3D11Device_100f980;
struct ID3D11DeviceContext_100f980;
struct Image_100f980;

enum DXGI_FORMAT_100f980
{
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_R8G8B8A8_UNORM_100f980 = 28
};

enum D3D11_SRV_DIMENSION_100f980
{
    D3D11_SRV_DIMENSION_UNKNOWN = 0,
    D3D11_SRV_DIMENSION_TEXTURE2D_100f980 = 4
};

// What the code uses of D3D11_TEXTURE2D_DESC: Width and Height; the unknown members only keep the places.
struct D3D11_TEXTURE2D_DESC_100f980
{
    std::uint32_t Width;     // 00
    std::uint32_t Height;    // 04
    std::uint32_t unk08[9];  // 08
};
static_assert(sizeof(D3D11_TEXTURE2D_DESC_100f980) == 0x2C, "D3D11_TEXTURE2D_DESC_100f980 size");

// What the code uses of D3D11_TEX2D_SRV: MipLevels; the unknown members only keep the places.
struct D3D11_TEX2D_SRV_100f980
{
    std::uint32_t unk00;      // 00
    std::uint32_t MipLevels;  // 04
};
static_assert(sizeof(D3D11_TEX2D_SRV_100f980) == 0x8, "D3D11_TEX2D_SRV_100f980 size");

// What the code uses of D3D11_SHADER_RESOURCE_VIEW_DESC: Format and ViewDimension.
struct D3D11_SHADER_RESOURCE_VIEW_DESC_100f980
{
    DXGI_FORMAT_100f980         Format;         // 00
    D3D11_SRV_DIMENSION_100f980 ViewDimension;  // 04
    union
    {
        D3D11_TEX2D_SRV_100f980 Texture2D;  // 08
        struct { std::uint32_t MostDetailedMip, MipLevels, FirstArraySlice, ArraySize; } Texture2DArray;  // 08
    };
};
static_assert(sizeof(D3D11_SHADER_RESOURCE_VIEW_DESC_100f980) == 0x18, "D3D11_SHADER_RESOURCE_VIEW_DESC_100f980 size");

// Partial view of IUnknown: its table up to the last slot that is called.
class IUnknown_100f980
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual unsigned long Release() = 0;  // 02
};
static_assert(sizeof(IUnknown_100f980) == 0x8, "IUnknown_100f980 size");

// What the code uses of ID3D11DeviceChild: its table up to the last slot that is called.
class ID3D11DeviceChild_100f980 : public IUnknown_100f980
{
public:
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
};
static_assert(sizeof(ID3D11DeviceChild_100f980) == 0x8, "ID3D11DeviceChild_100f980 size");

// What the code uses of ID3D11Resource: its table up to the last slot that is called.
class ID3D11Resource_100f980 : public ID3D11DeviceChild_100f980
{
public:
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
};
static_assert(sizeof(ID3D11Resource_100f980) == 0x8, "ID3D11Resource_100f980 size");

// What the code uses of ID3D11Texture2D: its table up to the last slot that is called.
class ID3D11Texture2D_100f980 : public ID3D11Resource_100f980
{
public:
    virtual void GetDesc(D3D11_TEXTURE2D_DESC_100f980 *) = 0;  // 0A
};

// What the code uses of ID3D11ShaderResourceView: its table up to the last slot that is called.
class ID3D11ShaderResourceView_100f980 : public ID3D11DeviceChild_100f980
{
public:
    virtual void GetResource(ID3D11Resource_100f980 **) = 0;  // 07
};

// What the code uses of TexMetadata: the unknown members only keep the places.
struct TexMetadata_100f980
{
    std::uint64_t unk00[6];  // 00
    std::uint32_t unk30;     // 30
};
static_assert(sizeof(TexMetadata_100f980) == 0x38, "TexMetadata_100f980 size");

// What the code uses of Rect: x, y, w and h.
struct Rect_100f980
{
    // Stores the four numbers of the rectangle.
    Rect_100f980(std::size_t left, std::size_t top, std::size_t width, std::size_t height) : x(left), y(top), w(width), h(height)
    {}

    std::size_t x;  // 00
    std::size_t y;  // 08
    std::size_t w;  // 10
    std::size_t h;  // 18
};
static_assert(sizeof(Rect_100f980) == 0x20, "Rect_100f980 size");

// What the code uses of ScratchImage: imageCount, allocationSize, metadata and others.
struct ScratchImage_100f980
{
    // Starts with no images and no pixels.
    ScratchImage_100f980() : imageCount(0), allocationSize(0), images(0), pixels(0)
    {}
    const Image_100f980 *GetImage(std::size_t, std::size_t, std::size_t) const;  // callee at 0x1021930
    void Release();  // callee at 0x1021860
    // Releases the images.
    ~ScratchImage_100f980()
    {
        Release();
    }

    std::size_t         imageCount;      // 00
    std::size_t         allocationSize;  // 08
    TexMetadata_100f980 metadata;        // 10
    Image_100f980*      images;          // 48
    std::uint8_t*       pixels;          // 50
};
static_assert(sizeof(ScratchImage_100f980) == 0x58, "ScratchImage_100f980 size");

// What the code uses of Texture: view.
struct Texture_100f980
{
    std::uint64_t                     unk00[2];  // 00
    ID3D11ShaderResourceView_100f980* view;      // 10
};

// What the code uses of RendererData: device and context; the unknown members only keep the places.
struct RendererData_100f980
{
    std::uint64_t                unk00[9];  // 00
    ID3D11Device_100f980*        device;    // 48
    ID3D11DeviceContext_100f980* context;   // 50
};
static_assert(sizeof(RendererData_100f980) == 0x58, "RendererData_100f980 size");

// What the code uses of Renderer: Data; the unknown members only keep the places.
struct Renderer_100f980
{
    // Reads the width and height of the resource behind the view, when the texture has a view.
    void GetTextureDimensions(Texture_100f980* texture, std::uint32_t& width, std::uint32_t& height)
    {
        if (texture->view) {
            ID3D11Resource_100f980* resource;
            texture->view->GetResource(&resource);
            D3D11_TEXTURE2D_DESC_100f980 desc;
            static_cast<ID3D11Texture2D_100f980*>(resource)->GetDesc(&desc);
            width = desc.Width;
            height = desc.Height;
            resource->Release();
        }
    }
    // Captures the destination texture, copies each source image into it at its place, makes a new texture from the result and puts a new view of it on the destination.
    void CopyTexturesOffline(Texture_100f980 *, std::uint32_t, Texture_100f980 **, const int *, const int *);

    RendererData_100f980 Data;  // 00
};

long CaptureTexture_1029fd0(ID3D11Device_100f980*, ID3D11DeviceContext_100f980*, ID3D11Resource_100f980*, ScratchImage_100f980&);  // callee at 0x1029fd0
long CopyRectangle_1028de0(const Image_100f980&, const Rect_100f980&, const Image_100f980&, unsigned long, std::size_t, std::size_t);  // callee at 0x1028de0
long CreateTexture_10299f0(ID3D11Device_100f980*, const Image_100f980*, std::size_t, const TexMetadata_100f980&, ID3D11Resource_100f980**);  // callee at 0x10299f0

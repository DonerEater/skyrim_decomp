// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CubemapSpec_100ad40, Texture2DDesc_100ad40, RtvDesc_100ad40, SrvDesc_100ad40, D3DDevice_100ad40, CubemapTarget_100ad40, Renderer_100ad40, g_d3dDevice_100ad40, Function100ad40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CubemapSpec_100ad40 {
    std::uint32_t width00;
    std::uint32_t height04;
    std::uint32_t format08;
};

struct Texture2DDesc_100ad40 {
    std::uint32_t width00;
    std::uint32_t height04;
    std::uint32_t mipLevels08;
    std::uint32_t arraySize0C;
    std::uint32_t format10;
    std::uint32_t sampleCount14;
    std::uint32_t sampleQuality18;
    std::uint32_t usage1C;
    std::uint32_t bindFlags20;
    std::uint32_t cpuAccessFlags24;
    std::uint32_t miscFlags28;
};
static_assert(sizeof(Texture2DDesc_100ad40) == 0x2C, "Texture2DDesc_100ad40 size");

struct RtvDesc_100ad40 {
    std::uint32_t format00;
    std::uint32_t viewDimension04;
    std::uint32_t mipSlice08;
    std::uint32_t firstArraySlice0C;
    std::uint32_t arraySize10;
};
static_assert(sizeof(RtvDesc_100ad40) == 0x14, "RtvDesc_100ad40 size");

struct SrvDesc_100ad40 {
    std::uint32_t format00;
    std::uint32_t viewDimension04;
    std::uint32_t mostDetailedMip08;
    std::uint32_t mipLevels0C;
    std::uint32_t unk10;
    std::uint32_t unk14;
};
static_assert(sizeof(SrvDesc_100ad40) == 0x18, "SrvDesc_100ad40 size");

struct D3DDevice_100ad40 {
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual std::int32_t CreateTexture2D(
        const Texture2DDesc_100ad40* desc,
        const void* initialData,
        void** outTexture) = 0;
    virtual void VFunc06() = 0;
    virtual std::int32_t CreateShaderResourceView(
        void* resource,
        const SrvDesc_100ad40* desc,
        void** outView) = 0;
    virtual void VFunc08() = 0;
    virtual std::int32_t CreateRenderTargetView(
        void* resource,
        const RtvDesc_100ad40* desc,
        void** outView) = 0;
};

struct CubemapTarget_100ad40 {
    void* texture00;
    void* rtvs08[6];
    void* srv38;
};
static_assert(sizeof(CubemapTarget_100ad40) == 0x40, "CubemapTarget_100ad40 size");
static_assert(offsetof(CubemapTarget_100ad40, rtvs08) == 0x08, "CubemapTarget_100ad40 rtvs08 offset");
static_assert(offsetof(CubemapTarget_100ad40, srv38) == 0x38, "CubemapTarget_100ad40 srv38 offset");

struct Renderer_100ad40 {
    std::uint8_t unk00[0x48];
    D3DDevice_100ad40* device48;
    std::uint8_t unk50[0x26E8];
    CubemapTarget_100ad40 cubemaps2738[1];
};
static_assert(offsetof(Renderer_100ad40, device48) == 0x48, "Renderer_100ad40 device48 offset");
static_assert(offsetof(Renderer_100ad40, cubemaps2738) == 0x2738, "Renderer_100ad40 cubemaps2738 offset");

extern D3DDevice_100ad40* g_d3dDevice_100ad40;

void Function100ad40(
    Renderer_100ad40* self,
    std::uint32_t index,
    const char* name,
    const CubemapSpec_100ad40* spec);  // compared: 0x100ad40

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100ad40 Function100ad40
// Adapted bodies: none.
#include "FreeFunction_100ad40.h"

// Creates a 6-face cubemap texture, per-face render target views, and a cubemap shader resource view for the given slot.
void Function100ad40(
    Renderer_100ad40* self,
    std::uint32_t index,
    const char* /*name*/,
    const CubemapSpec_100ad40* spec)
{
    Texture2DDesc_100ad40 texDesc;
    texDesc.width00 = spec->width00;
    texDesc.height04 = spec->height04;
    texDesc.mipLevels08 = 1u;
    texDesc.arraySize0C = 6u;
    texDesc.format10 = spec->format08;
    texDesc.sampleCount14 = 1u;
    texDesc.sampleQuality18 = 0u;
    texDesc.usage1C = 0u;
    texDesc.bindFlags20 = 0x28u;
    texDesc.cpuAccessFlags24 = 0u;
    texDesc.miscFlags28 = 4u;

    self->device48->CreateTexture2D(&texDesc, nullptr, &self->cubemaps2738[index].texture00);

    RtvDesc_100ad40 rtvDesc;
    rtvDesc.format00 = texDesc.format10;
    rtvDesc.viewDimension04 = 5u;
    rtvDesc.mipSlice08 = 0u;
    rtvDesc.arraySize10 = 1u;
    for (std::int32_t face = 0; face < 6; ++face) {
        rtvDesc.firstArraySlice0C = static_cast<std::uint32_t>(face);
        g_d3dDevice_100ad40->CreateRenderTargetView(
            self->cubemaps2738[index].texture00,
            &rtvDesc,
            &self->cubemaps2738[index].rtvs08[face]);
    }

    SrvDesc_100ad40 srvDesc{};
    srvDesc.format00 = texDesc.format10;
    srvDesc.viewDimension04 = 9u;
    srvDesc.mostDetailedMip08 = 0u;
    srvDesc.mipLevels0C = 1u;
    g_d3dDevice_100ad40->CreateShaderResourceView(
        self->cubemaps2738[index].texture00,
        &srvDesc,
        &self->cubemaps2738[index].srv38);
}

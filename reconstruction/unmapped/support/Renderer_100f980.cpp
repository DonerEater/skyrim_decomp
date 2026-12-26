// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_100f5c0.h; declarations of bsshader/Renderer_1008c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100f980 Renderer_100f980::CopyTexturesOffline
// CI hash: 0x100f980 ?CopyTexturesOffline@Renderer_100f980@@QEAAXPEAUTexture_100f980@@IPEAPEAU2@PEBH2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_0_o2.cpp:129
// Adapted bodies: Renderer_100f980::CopyTexturesOffline, from src/f4staging/f4blk_141d10000_0_o2.cpp (0x141d101a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Renderer_100f980.h"

// Captures the destination texture, copies each source image into it at its place, makes a new texture from the result and puts a new view of it on the destination.
void Renderer_100f980::CopyTexturesOffline(Texture_100f980* apDst, std::uint32_t auiTextureCount, Texture_100f980** apSrc, const int* aiDstX, const int* aiDstY)
{
    ID3D11Resource_100f980* pdst;
    apDst->view->GetResource(&pdst);
    ScratchImage_100f980 dst;
    CaptureTexture_1029fd0(Data.device, Data.context, pdst, dst);
    const Image_100f980* destination = dst.GetImage(0, 0, 0);
    std::uint32_t src_w, src_h;
    for (std::uint32_t i = 0; i < auiTextureCount; ++i) {
        ID3D11Resource_100f980* psrc;
        apSrc[i]->view->GetResource(&psrc);
        ScratchImage_100f980 src;
        CaptureTexture_1029fd0(Data.device, Data.context, psrc, src);
        const Image_100f980* image = src.GetImage(0, 0, 0);
        GetTextureDimensions(apSrc[i], src_w, src_h);
        Rect_100f980 rect(0, 0, src_w, src_h);
        CopyRectangle_1028de0(*image, rect, *destination, 0x100000, aiDstX[i], aiDstY[i]);
        psrc->Release();
    }
    ID3D11Resource_100f980* pnewTex = 0;
    CreateTexture_10299f0(Data.device, destination, 1, dst.metadata, &pnewTex);
    D3D11_SHADER_RESOURCE_VIEW_DESC_100f980 SRVDesc;
    std::memset(static_cast<void*>(&SRVDesc), 0, sizeof(SRVDesc));
    SRVDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM_100f980;
    SRVDesc.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D_100f980;
    SRVDesc.Texture2D.MipLevels = 1;
    // guess: the object that main declares as a sink is the Direct3D device here.
    g_sink_3330190->CreateShaderResourceView(pnewTex, &SRVDesc, &apDst->view);
    pnewTex->Release();
    pdst->Release();
}

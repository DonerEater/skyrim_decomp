// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the body follows BSGraphics::Renderer::CreateRenderTexture in bsshader/Renderer_100d990.cpp.
// Adapted bodies: BSGraphics::Renderer::CreateRenderTexture (bsshader/Renderer_100d990.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// textureDesc, initialData, texture, result, rendererData, viewDesc, format, height, width: GUESS(low)
// 0x100de60 BSGraphics::Renderer100de60::CreateTexture
// CI hash: 0x100de60 ?CreateTexture@Renderer100de60@BSGraphics@@QEAAPEAVRendererData@NiTexture@@IIPEBXW4D3D11_USAGE@@W4DXGI_FORMAT@@_N@Z
#include "Renderer_100de60.h"

#include <cstring>

namespace BSGraphics
{
    // Creates a single-level 2D texture, filled from a_initialData when that is given, and wraps it in a new record.
    // Every usage except staging also gets a shader view. Returns null when the texture cannot be created.
    NiTexture::RendererData* Renderer100de60::CreateTexture(std::uint32_t a_width, std::uint32_t a_height, const void* a_initialData,
                                                            D3D11_USAGE a_usage, DXGI_FORMAT a_format, bool a_unorderedAccess)
    {
        ScopedMemoryContext memoryContext(kRenderTextureMemoryContext);

        NiTexture::RendererData* rendererData = nullptr;

        D3D11_SUBRESOURCE_DATA initialData;
        initialData.pSysMem = a_initialData;
        initialData.sysMemPitch = (Owner1011c70::GetSize(a_format) >> 3) * a_width;

        D3D11_TEXTURE2D_DESC textureDesc;
        textureDesc.width = a_width;
        textureDesc.height = a_height;
        textureDesc.mipLevels = 1;
        textureDesc.arraySize = 1;
        textureDesc.sampleCount = 1;
        textureDesc.sampleQuality = 0;
        textureDesc.usage = a_usage;
        textureDesc.format = a_format;
        textureDesc.bindFlags = a_usage == D3D11_USAGE_STAGING ? 0 : kBindShaderResource;
        if (a_unorderedAccess) {
            textureDesc.bindFlags |= kBindUnorderedAccess;
        }
        switch (a_usage) {
        case D3D11_USAGE_DEFAULT:
            textureDesc.cpuAccessFlags = 0;
            break;
        case D3D11_USAGE_DYNAMIC:
            textureDesc.cpuAccessFlags = kCpuAccessWrite;
            break;
        case D3D11_USAGE_STAGING:
            textureDesc.cpuAccessFlags = kCpuAccessWrite | kCpuAccessRead;
            break;
        }
        textureDesc.miscFlags = 0;

        ID3D11Texture2D* texture;
        long result;
        if (a_initialData) {
            result = g_device->CreateTexture2D(&textureDesc, &initialData, &texture);
        } else {
            result = g_device->CreateTexture2D(&textureDesc, nullptr, &texture);
        }
        if (result >= 0 && texture != nullptr) {
            rendererData = new NiTexture::RendererData();
            const std::uint32_t format = textureDesc.format;
            const std::uint32_t height = textureDesc.height;
            const std::uint16_t width = static_cast<std::uint16_t>(textureDesc.width);
            rendererData->width = width;
            rendererData->height = static_cast<std::uint16_t>(height);
            rendererData->format = static_cast<std::uint8_t>(format);
            rendererData->mips = 1;
            rendererData->unk1E = 0;
            rendererData->refCount = 1;
            rendererData->texture = texture;

            if (a_usage == D3D11_USAGE_STAGING) {
                rendererData->resourceView = nullptr;
            } else {
                D3D11_SHADER_RESOURCE_VIEW_DESC viewDesc;
                std::memset(&viewDesc, 0, sizeof(viewDesc));
                viewDesc.format = textureDesc.format;
                viewDesc.viewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
                viewDesc.texture2D.mipLevels = textureDesc.mipLevels;
                g_device->CreateShaderResourceView(texture, &viewDesc, &rendererData->resourceView);
            }
        }

        return rendererData;
    }
}

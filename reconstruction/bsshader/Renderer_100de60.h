// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the body follows BSGraphics::Renderer::CreateRenderTexture in bsshader/Renderer_100d990.cpp.
// Adapted bodies: BSGraphics::Renderer::CreateRenderTexture (bsshader/Renderer_100d990.cpp, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// D3D11_SUBRESOURCE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the Direct3D 11 record, only declared in Renderer_100d990.h; the merged definition in bsshader/Renderer.h cannot be included together with that header
// pSysMem: GUESS(low)
// sysMemPitch, sysMemSlicePitch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner1011c70, Owner1011c70::GetSize, a_kind: GUESS(low) STANDIN; declared again because the merged unmapped/support/Owner1011c70_1011c70.h does not say that the call cannot throw
// Renderer100de60: STANDIN GUESS(low); adds one method to the merged BSGraphics::Renderer, which does not declare it
// CreateTexture, a_initialData, a_usage, a_format, a_unorderedAccess: GUESS(low)
// a_width, a_height: GUESS(low); as in the merged CreateRenderTexture
// D3D11_USAGE, D3D11_USAGE_DEFAULT, D3D11_USAGE_IMMUTABLE, D3D11_USAGE_DYNAMIC, D3D11_USAGE_STAGING: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the Direct3D 11 usage values
// kBindUnorderedAccess, kCpuAccessWrite, kCpuAccessRead: GUESS(low); the Direct3D 11 values
// NiTexture, NiTexture::RendererData, ScopedMemoryContext, D3D11_TEXTURE2D_DESC, D3D11_SHADER_RESOURCE_VIEW_DESC, DXGI_FORMAT: from bsshader/Renderer_100d990.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Renderer_100d990.h"

enum D3D11_USAGE
{
    D3D11_USAGE_DEFAULT = 0,
    D3D11_USAGE_IMMUTABLE = 1,
    D3D11_USAGE_DYNAMIC = 2,
    D3D11_USAGE_STAGING = 3
};

struct D3D11_SUBRESOURCE_DATA
{
    const void*   pSysMem;           // 00
    std::uint32_t sysMemPitch;       // 08
    std::uint32_t sysMemSlicePitch;  // 0C
};
static_assert(offsetof(D3D11_SUBRESOURCE_DATA, sysMemPitch) == 0x08, "D3D11_SUBRESOURCE_DATA sysMemPitch offset");
static_assert(sizeof(D3D11_SUBRESOURCE_DATA) == 0x10, "D3D11_SUBRESOURCE_DATA size");

class Owner1011c70
{
public:
    // Presumably gives the bits of one texel for a format value.
    // noexcept: the matched body at 0x1011c70 only picks a constant, and the unwind range of 0x100de60 starts after this call
    static std::uint32_t GetSize(std::int32_t a_kind) noexcept;
};

namespace BSGraphics
{
    constexpr std::uint32_t kBindUnorderedAccess = 0x80;
    constexpr std::uint32_t kCpuAccessWrite = 0x10000;
    constexpr std::uint32_t kCpuAccessRead = 0x20000;

    class Renderer100de60 : public Renderer
    {
    public:
        NiTexture::RendererData* CreateTexture(std::uint32_t a_width, std::uint32_t a_height, const void* a_initialData,
                                               D3D11_USAGE a_usage, DXGI_FORMAT a_format, bool a_unorderedAccess);  // compared: 0x100de60
    };
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; declarations of bscore/AbstractHeap_cebe70.h and unmapped/support/FreeFunction_10149a0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer, KillWindow, UpdateRenderTargetsAndStates: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererWindow, RenderTargetData, DepthStencilData, RendererData, CubemapRenderTargetData, hWnd, windowX, windowY, windowWidth, windowHeight, swapChain, renderView, resourceView, texture, textureCopy, RTV, SRV, SRVCopy, UAV, views, readOnlyViews, depthSRV, stencilSRV, cubeSideRTV, adapter, desiredRefreshRate, actualRefreshRate, scaleMode, scanlineOrdering, isNotWindowed, fullScreen, borderlessDisplay, readOnlyDepth, instantiated, requestedWindowSizeChange, newWidth, newHeight, presentInterval, forwarder, context, renderWindows, renderTargets, depthStencils, cubemapRenderTargets, texture3DRenderTargets, clearColor, clearStencil, lock, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererShadowState, depthStencilDepthMode, depthStencilDepthModePrevious, depthStencilStencilMode, stencilRef, rasterStateDepthBiasMode, DIRTY_RENDERTARGET, DIRTY_DEPTH_MODE, DIRTY_DEPTH_STENCILREF_MODE, DIRTY_RASTER_DEPTH_BIAS: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetDepthMode, SetStencilMode, SetDepthBiasMode, SetTexture, unknown98, unknownA4, g_renderer, a_mode, a_slot, a_stencilRef, a_texture: GUESS(low)
// IUnknown, IDXGISwapChain, ID3D11Texture2D, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11DepthStencilView, ID3D11UnorderedAccessView, ID3D11DeviceContext, g_rendererContext, g_shadowState, psResourceModifiedBits, psSamplerModifiedBits, textureAddressMode, textureFilterMode, psResourceViews, RefreshRate, numerator, denominator, resourceViewCopy, unorderedAccessView, unk25, unknown00, unknown0C, unknown13C, ClearTables: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/AbstractHeap_cebe70.h"
#include "../unmapped/support/FreeFunction_10149a0.h"

struct IUnknown
{
    virtual void          UnknownSlot0() = 0;
    virtual void          UnknownSlot1() = 0;
    virtual std::uint32_t Release() = 0;  // 02
};

struct IDXGISwapChain : IUnknown {};
struct ID3D11Texture2D : IUnknown {};
struct ID3D11RenderTargetView : IUnknown {};
struct ID3D11ShaderResourceView : IUnknown {};
struct ID3D11DepthStencilView : IUnknown {};
struct ID3D11UnorderedAccessView : IUnknown {};

struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void UnknownSlot18() = 0;
    virtual void UnknownSlot19() = 0;
    virtual void UnknownSlot20() = 0;
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void OMSetRenderTargets(std::uint32_t a_numViews,
                                    ID3D11RenderTargetView* const* a_renderTargetViews,
                                    ID3D11DepthStencilView* a_depthStencilView) = 0;  // 33
};

extern "C"
{
    __declspec(dllimport) std::int32_t __stdcall DestroyWindow(void* a_hWnd);
}

namespace BSGraphics
{
    struct RendererWindow
    {
        // Clears every member except the unordered access view.
        RendererWindow()
            : hWnd(nullptr)
            , windowX(0)
            , windowY(0)
            , windowWidth(0)
            , windowHeight(0)
            , swapChain(nullptr)
            , texture(nullptr)
            , textureCopy(nullptr)
            , renderView(nullptr)
            , resourceView(nullptr)
            , resourceViewCopy(nullptr)
        {
        }

        void*                      hWnd;                 // 00
        std::int32_t               windowX;              // 08
        std::int32_t               windowY;              // 0C
        std::int32_t               windowWidth;          // 10
        std::int32_t               windowHeight;         // 14
        IDXGISwapChain*            swapChain;            // 18
        ID3D11Texture2D*           texture;              // 20
        ID3D11Texture2D*           textureCopy;          // 28
        ID3D11RenderTargetView*    renderView;           // 30
        ID3D11ShaderResourceView*  resourceView;         // 38
        ID3D11ShaderResourceView*  resourceViewCopy;     // 40
        ID3D11UnorderedAccessView* unorderedAccessView;  // 48
    };
    static_assert(sizeof(RendererWindow) == 0x50, "RendererWindow size");
    static_assert(offsetof(RendererWindow, swapChain) == 0x18, "swapChain offset");
    static_assert(offsetof(RendererWindow, renderView) == 0x30, "renderView offset");
    static_assert(offsetof(RendererWindow, resourceView) == 0x38, "resourceView offset");

    struct RenderTargetData
    {
        ID3D11Texture2D*           texture;      // 00
        ID3D11Texture2D*           textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTargetData) == 0x30, "RenderTargetData size");

    struct DepthStencilData
    {
        // Clears the texture and all of its views.
        DepthStencilData()
            : texture(nullptr)
            , depthSRV(nullptr)
            , stencilSRV(nullptr)
        {
            std::memset(views, 0, sizeof(views));
            std::memset(readOnlyViews, 0, sizeof(readOnlyViews));
        }

        ID3D11Texture2D*          texture;           // 00
        ID3D11DepthStencilView*   views[8];          // 08
        ID3D11DepthStencilView*   readOnlyViews[8];  // 48
        ID3D11ShaderResourceView* depthSRV;          // 88
        ID3D11ShaderResourceView* stencilSRV;        // 90
    };
    static_assert(sizeof(DepthStencilData) == 0x98, "DepthStencilData size");
    static_assert(offsetof(DepthStencilData, readOnlyViews) == 0x48, "readOnlyViews offset");
    static_assert(offsetof(DepthStencilData, depthSRV) == 0x88, "depthSRV offset");
    static_assert(offsetof(DepthStencilData, stencilSRV) == 0x90, "stencilSRV offset");

    struct CubemapRenderTargetData
    {
        ID3D11Texture2D*          texture;         // 00
        ID3D11RenderTargetView*   cubeSideRTV[6];  // 08
        ID3D11ShaderResourceView* SRV;             // 38
    };
    static_assert(sizeof(CubemapRenderTargetData) == 0x40, "CubemapRenderTargetData size");

    // A refresh rate as a fraction.
    struct RefreshRate
    {
        std::uint32_t numerator;    // 0
        std::uint32_t denominator;  // 4
    };

    struct RendererData
    {
        RendererData();  // compared: 0x1013cf0

        // Empties every table of render targets and sets the clear colour to zero.
        void ClearTables()
        {
            std::memset(renderTargets, 0, sizeof(renderTargets));
            // NOTE: original clears the depth tables twice when the renderer is made: every entry clears itself first, and
            // then all tables are cleared here together.
            std::memset(depthStencils, 0, sizeof(depthStencils));
            std::memset(cubemapRenderTargets, 0, sizeof(cubemapRenderTargets));
            std::memset(texture3DRenderTargets, 0, sizeof(texture3DRenderTargets));
            std::memset(clearColor, 0, sizeof(clearColor));
        }

        std::uint32_t           adapter;                    // 0000
        RefreshRate             desiredRefreshRate;         // 0004
        RefreshRate             actualRefreshRate;          // 000C
        std::uint32_t           scaleMode;                  // 0014
        std::uint32_t           scanlineOrdering;           // 0018
        std::uint32_t           isNotWindowed;              // 001C
        bool                    fullScreen;                 // 0020
        bool                    borderlessDisplay;          // 0021
        bool                    readOnlyDepth;              // 0022
        bool                    instantiated;               // 0023
        bool                    requestedWindowSizeChange;  // 0024
        bool                    unk25;                      // 0025
        std::uint32_t           newWidth;                   // 0028
        std::uint32_t           newHeight;                  // 002C
        std::uint32_t           presentInterval;            // 0030
        void*                   forwarder;                  // 0038
        ID3D11DeviceContext*    context;                    // 0040
        RendererWindow          renderWindows[32];          // 0048
        RenderTargetData        renderTargets[116];         // 0A48
        DepthStencilData        depthStencils[12];          // 2008
        CubemapRenderTargetData cubemapRenderTargets[1];    // 2728
        Group10149a0            texture3DRenderTargets[3];  // 2768
        float                   clearColor[4];              // 27C8
        std::uint8_t            clearStencil;               // 27D8
        BSCriticalSection       lock;                       // 27E0
    };
    static_assert(offsetof(RendererData, texture3DRenderTargets) == 0x2768, "texture3DRenderTargets offset");
    static_assert(offsetof(RendererData, clearColor) == 0x27C8, "clearColor offset");
    static_assert(offsetof(RendererData, lock) == 0x27E0, "lock offset");
    static_assert(offsetof(RendererData, renderWindows) == 0x0048, "renderWindows offset");
    static_assert(offsetof(RendererData, renderTargets) == 0x0A48, "renderTargets offset");
    static_assert(offsetof(RendererData, depthStencils) == 0x2008, "depthStencils offset");

    struct RendererShadowState
    {
        enum : std::uint32_t
        {
            DIRTY_RENDERTARGET = 0x1,
            DIRTY_DEPTH_MODE = 0x4,
            DIRTY_DEPTH_STENCILREF_MODE = 0x8,
            DIRTY_RASTER_DEPTH_BIAS = 0x40
        };

        // Chooses how pixels are tested against the depth buffer.
        void SetDepthMode(std::uint32_t a_mode)
        {
            if (depthStencilDepthMode != a_mode) {
                depthStencilDepthMode = a_mode;
                if (depthStencilDepthModePrevious != a_mode) {
                    unknown00 |= DIRTY_DEPTH_MODE;
                } else {
                    unknown00 &= ~DIRTY_DEPTH_MODE;
                }
            }
        }

        // Chooses the stencil test and the value it compares with.
        void SetStencilMode(std::uint32_t a_mode, std::uint32_t a_stencilRef)
        {
            if (depthStencilStencilMode != a_mode || stencilRef != a_stencilRef) {
                unknown00 |= DIRTY_DEPTH_STENCILREF_MODE;
                depthStencilStencilMode = a_mode;
                stencilRef = a_stencilRef;
            }
        }

        // Chooses the depth bias of the rasterizer.
        void SetDepthBiasMode(std::uint32_t a_mode)
        {
            if (rasterStateDepthBiasMode != a_mode) {
                rasterStateDepthBiasMode = a_mode;
                unknown00 |= DIRTY_RASTER_DEPTH_BIAS;
            }
        }

        // Binds a texture to a pixel shader slot.
        void SetTexture(std::uint32_t a_slot, ID3D11ShaderResourceView* a_texture)
        {
            if (psResourceViews[a_slot] != a_texture) {
                psResourceViews[a_slot] = a_texture;
                psResourceModifiedBits |= 1u << a_slot;
            }
        }

        std::uint32_t             unknown00;               // 000; the flags of the states that changed
        std::uint32_t             psResourceModifiedBits;  // 004
        std::uint32_t             psSamplerModifiedBits;   // 008
        std::uint8_t              unknown0C[0x7C];         // 00C
        std::uint32_t             depthStencilDepthMode;          // 088
        std::uint32_t             depthStencilDepthModePrevious;  // 08C
        std::uint32_t             depthStencilStencilMode;        // 090
        std::uint32_t             stencilRef;                     // 094
        std::uint8_t              unknown98[0x08];                // 098
        std::uint32_t             rasterStateDepthBiasMode;       // 0A0
        std::uint8_t              unknownA4[0x18];                // 0A4
        std::uint32_t             textureAddressMode[16];  // 0BC
        std::uint32_t             textureFilterMode[16];   // 0FC
        std::uint32_t             unknown13C;              // 13C
        ID3D11ShaderResourceView* psResourceViews[16];     // 140
    };
    static_assert(offsetof(RendererShadowState, psResourceModifiedBits) == 0x004, "psResourceModifiedBits offset");
    static_assert(offsetof(RendererShadowState, psSamplerModifiedBits) == 0x008, "psSamplerModifiedBits offset");
    static_assert(offsetof(RendererShadowState, depthStencilDepthMode) == 0x088, "depthStencilDepthMode offset");
    static_assert(offsetof(RendererShadowState, rasterStateDepthBiasMode) == 0x0A0, "rasterStateDepthBiasMode offset");
    static_assert(offsetof(RendererShadowState, textureAddressMode) == 0x0BC, "textureAddressMode offset");
    static_assert(offsetof(RendererShadowState, textureFilterMode) == 0x0FC, "textureFilterMode offset");
    static_assert(offsetof(RendererShadowState, psResourceViews) == 0x140, "psResourceViews offset");

    extern ID3D11DeviceContext* g_rendererContext;
    extern RendererShadowState  g_shadowState;

    class Renderer
    {
    public:
        void KillWindow(std::uint32_t a_windowId);
        void UpdateRenderTargetsAndStates(bool a_force);

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");

    extern Renderer g_renderer;  // 0x3331f40
}

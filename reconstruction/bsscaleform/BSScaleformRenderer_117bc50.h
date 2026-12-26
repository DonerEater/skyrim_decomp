// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_d_f4.cpp:77 resembles BSScaleformRenderer::BSScaleformRenderer (read after drafting; nothing was adapted from it; CC0-1.0)
// RE::BSScaleformRenderer, BSScaleformRenderer::config: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformRenderer::BSScaleformRenderer: GUESS(low); it fills the one member and returns the object
// GRenderer, GFxStateBag, GFxState, StateType, kNone, kRenderConfig, SetState, a_stateType, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRenderer::GetRenderCaps, GRenderer::CreateTexture, GRenderer::CreateTextureYUV, GRenderer::BeginFrame, GRenderer::EndFrame, GRenderer::CreateRenderTarget, GRenderer::SetDisplayRenderTarget, GRenderer::PushRenderTarget, GRenderer::PopRenderTarget, GRenderer::PushTempRenderTarget, GRenderer::ReleaseTempRenderTargets, GRenderer::BeginDisplay, GRenderer::EndDisplay, GRenderer::SetMatrix, GRenderer::SetUserMatrix, GRenderer::SetCxform, GRenderer::PushBlendMode, GRenderer::PopBlendMode, GRenderer::PushUserData, GRenderer::PopUserData, GRenderer::SetPerspective3D, GRenderer::SetView3D, GRenderer::SetWorld3D, GRenderer::MakeViewAndPersp3D, GRenderer::SetStereoParams, GRenderer::SetStereoDisplay, GRenderer::SetVertexData, GRenderer::SetIndexData, GRenderer::ReleaseCachedData, GRenderer::DrawIndexedTriList, GRenderer::DrawLineStrip, GRenderer::LineStyleDisable, GRenderer::LineStyleColor, GRenderer::FillStyleDisable, GRenderer::FillStyleColor, GRenderer::FillStyleBitmap, GRenderer::FillStyleGouraud, GRenderer::DrawBitmaps, GRenderer::DrawDistanceFieldBitmaps, GRenderer::BeginSubmitMask, GRenderer::EndSubmitMask, GRenderer::DisableMask, GRenderer::CheckFilterSupport, GRenderer::DrawBlurRect, GRenderer::DrawColorMatrixRect, GRenderer::GetRenderStats, GRenderer::GetStats, GRenderer::ReleaseResources, GRenderer::AddEventHandler, GRenderer::RemoveEventHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their order is used, most signatures are not declared
// GetStateBagImpl, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RE::GFxRenderConfig, RenderFlag, kStrokeNormal, kEdgeAA, renderer, maxCurvePixelError, renderFlags, strokerAAWidth, rendererCapBits, rendererVtxFmts, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImpl, GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore::_refCount (in GRefCountImpl here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Renderer1189a50, Slot33, Slot34, Slot35: STANDIN GUESS(low); a class of its own because the slots come after the last one the community header lists for GRenderer
// CreateRenderer1189a50: GUESS(low); the function merged as Obj1189a50::Function1189a50, whose result is used here
// a_object, a_device, a_context, a_arg3, a_loader, a_renderer: GUESS(low)
// parameters, unk0C, unk14, unk34: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bsshader/Renderer_3331f40.h"
#include "GMemoryHeap_3275ae0.h"
#include "GPtr_cf3250.h"

// Partial view: the count sits in a base class of its own, which is written out here.
class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();  // 00

    void Release();  // 0xcf3250

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial view: the slots are in the community order, most signatures are left out.
class GRenderer : public GRefCountImpl
{
public:
    virtual void GetRenderCaps();               // 01
    virtual void CreateTexture();               // 02
    virtual void CreateTextureYUV();            // 03
    virtual void BeginFrame();                  // 04
    virtual void EndFrame();                    // 05
    virtual void CreateRenderTarget();          // 06
    virtual void SetDisplayRenderTarget();      // 07
    virtual void PushRenderTarget();            // 08
    virtual void PopRenderTarget();             // 09
    virtual void PushTempRenderTarget();        // 0A
    virtual void ReleaseTempRenderTargets();    // 0B
    virtual void BeginDisplay();                // 0C
    virtual void EndDisplay();                  // 0D
    virtual void SetMatrix();                   // 0E
    virtual void SetUserMatrix();               // 0F
    virtual void SetCxform();                   // 10
    virtual void PushBlendMode();               // 11
    virtual void PopBlendMode();                // 12
    virtual void PushUserData();                // 13
    virtual void PopUserData();                 // 14
    virtual void SetPerspective3D();            // 15
    virtual void SetView3D();                   // 16
    virtual void SetWorld3D();                  // 17
    virtual void MakeViewAndPersp3D();          // 18
    virtual void SetStereoParams();             // 19
    virtual void SetStereoDisplay();            // 1A
    virtual void SetVertexData();               // 1B
    virtual void SetIndexData();                // 1C
    virtual void ReleaseCachedData();           // 1D
    virtual void DrawIndexedTriList();          // 1E
    virtual void DrawLineStrip();               // 1F
    virtual void LineStyleDisable();            // 20
    virtual void LineStyleColor();              // 21
    virtual void FillStyleDisable();            // 22
    virtual void FillStyleColor();              // 23
    virtual void FillStyleBitmap();             // 24
    virtual void FillStyleGouraud();            // 25
    virtual void DrawBitmaps();                 // 26
    virtual void DrawDistanceFieldBitmaps();    // 27
    virtual void BeginSubmitMask();             // 28
    virtual void EndSubmitMask();               // 29
    virtual void DisableMask();                 // 2A
    virtual void CheckFilterSupport();          // 2B
    virtual void DrawBlurRect();                // 2C
    virtual void DrawColorMatrixRect();         // 2D
    virtual void GetRenderStats();              // 2E
    virtual void GetStats();                    // 2F
    virtual void ReleaseResources();            // 30
    virtual void AddEventHandler();             // 31
    virtual void RemoveEventHandler();          // 32
};

// guess: the renderer class the game makes, with the slots that follow those of the base.
class Renderer1189a50 : public GRenderer
{
public:
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35(void* a_device, void* a_context, std::uint32_t a_arg3);  // 35
};

Renderer1189a50* CreateRenderer1189a50();  // callee at 0x1189a50

// The template between this class and GRefCountImpl is left out.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType : std::uint32_t
    {
        kNone = 0,
        kRenderConfig = 1
    };

    // Objects of this family come from the shared Scaleform heap.
    static void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, 0); }
    static void  operator delete(void* a_object);

    StateType     stateType;  // 10
    std::uint32_t unk14;      // 14
};

class GFxRenderConfig : public GFxState
{
public:
    enum RenderFlag : std::uint32_t
    {
        kStrokeNormal = 1 << 0,
        kEdgeAA = 1 << 4
    };

    GFxRenderConfig(GRenderer* a_renderer, std::uint32_t a_flags);  // 0xe77db0

    GRenderer*    renderer;            // 18
    float         maxCurvePixelError;  // 20
    std::uint32_t renderFlags;         // 24
    float         strokerAAWidth;      // 28
    std::uint32_t rendererCapBits;     // 2C
    std::uint32_t rendererVtxFmts;     // 30
    std::uint32_t unk34;               // 34
};
static_assert(sizeof(GFxRenderConfig) == 0x38, "GFxRenderConfig size");

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                              // 00
    virtual ~GFxStateBag();                                                    // 01
    virtual void SetState(GFxState::StateType a_stateType, GFxState* a_state);  // 02
};

class BSScaleformRenderer
{
public:
    explicit BSScaleformRenderer(GFxStateBag* a_loader);  // compared: 0x117bc50

    GPtr<GFxRenderConfig> config;  // 00
};
static_assert(sizeof(BSScaleformRenderer) == 0x8, "BSScaleformRenderer size");

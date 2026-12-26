// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations and the sibling notes of the included headers thirdparty/scaleform/GFxState.h, thirdparty/scaleform/GRenderer.h and thirdparty/scaleform/GRefCountImplCore.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxState, GFxStateBag, GFxStateBag::GetStateAddRef, GRefCountImpl, GRefCountImpl::AddRef, GRefCountImpl::Release, GPtr, GPtr::Adopt, GPtr::get: declared and labelled in the included thirdparty/scaleform/GFxState.h and thirdparty/scaleform/GRefCountImplCore.h
// GRenderer, GRenderer::MakeViewAndPersp3D, GMatrix3D, GRectF: declared and labelled in the included thirdparty/scaleform/GRenderer.h and thirdparty/scaleform/GRectF.h
// visibleFrameRect, renderer, unk78, unk80, unk88: CRASHLOGGER_PDB(59818@2026.10.24)
// kRenderConfig: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumerator GFxState::StateType::kRenderConfig there, number 1
// GFxCharacter_d39e90, MovieRoot_d39e90, RenderConfig_d39e90: GUESS(low) STANDIN
// UpdateViewAndPerspective, GetMovieRoot, GetRenderConfig, GetRenderer, stateBag, config, root, unk08, unk18: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low)
// Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxState.h"
#include "thirdparty/scaleform/GRenderer.h"

// The render-settings state type, StateType::kRenderConfig in CommonLibSSE-NG's GFxState; the shared
// thirdparty/scaleform/GFxState.h does not list it.
constexpr GFxState::StateType kRenderConfig = static_cast<GFxState::StateType>(1);

class RenderConfig_d39e90 : public GFxState
{
public:
    GPtr<GRenderer> renderer;  // 18
};
static_assert(offsetof(RenderConfig_d39e90, renderer) == 0x18, "renderer sits at 0x18");

class MovieRoot_d39e90
{
public:
    virtual ~MovieRoot_d39e90();  // 00

    // Returns the render settings of the movie, holding one reference, or null.
    GPtr<RenderConfig_d39e90> GetRenderConfig() const
    {
        return GPtr<RenderConfig_d39e90>::Adopt(static_cast<RenderConfig_d39e90*>(stateBag.GetStateAddRef(kRenderConfig)));
    }

    // Returns the renderer the render settings name, or null.
    GPtr<GRenderer> GetRenderer() const
    {
        GPtr<RenderConfig_d39e90> config = GetRenderConfig();
        return GPtr<GRenderer>(config ? config->renderer.get() : nullptr);
    }

    std::uint64_t unk08;              // 08
    GFxStateBag   stateBag;           // 10
    std::uint8_t  unk18[0xB0];        // 18
    GRectF        visibleFrameRect;   // C8
};
static_assert(offsetof(MovieRoot_d39e90, visibleFrameRect) == 0xC8, "visibleFrameRect sits at 0xC8");

class GFxCharacter_d39e90
{
public:
    virtual ~GFxCharacter_d39e90();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual MovieRoot_d39e90* GetMovieRoot();  // 15

    // Has the renderer build this character's view and perspective matrices for the movie's visible frame.
    void UpdateViewAndPerspective();  // compared: 0xd39e90

    std::uint8_t     unk08[0x70];  // 08
    GMatrix3D*       unk78;        // 78
    GMatrix3D*       unk80;        // 80
    float            unk88;        // 88, a field of view; the record gives it as an unsigned int
};
static_assert(offsetof(GFxCharacter_d39e90, unk78) == 0x78, "unk78 sits at 0x78");
static_assert(offsetof(GFxCharacter_d39e90, unk88) == 0x88, "unk88 sits at 0x88");

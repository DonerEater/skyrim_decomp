// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, NiSourceTexture: EXE_RTTI; BookMenu is a partial view, the members after the page texture are left out
// BookMenu::PreDisplay, BookMenu::book, BookMenu::numRenderTargets, BookMenu::pageTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderTargetManager::SetRenderTarget, RenderTargetManager::SetDepthStencilRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24); SetRenderTarget is a renderer method there, the object passed is the target manager; the merged body at 0x1015670 leaves out the last parameter, which it does not use and other merged callers pass
// ImageSpaceManager, ImageSpaceEffectParam, ImageSpaceEffectEnum, ISCopy, RenderTargetManager, RENDER_TARGET, RENDER_TARGET_DEPTHSTENCIL, kBOOK_TEXT_0, kBOOK_TEXT, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_rtManager3335600, g_imageSpaceManager33d40a0: GUESS(low); as in the merged units bsshader/VolumetricLightingDescriptor_15312d0.h and skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4820.h
// ImageSpaceManager::Function14ee590, g_setPageMethod196ff60, kTargetMode, a_effect, a_source, a_target, a_param, a_slot, a_mode, a_slice, a_viewport, a_arg4, page, unk50, unk70, unk7C: GUESS(low)
// IMenu: from skyrim/interface/IMenu_99bbf0.h; SimpleAnimationGraphManagerHolder: from gamebryo/nianimation/BSAnimationGraphManager_5567d0.h; BSGraphics::Renderer: from bsshader/Renderer_1578e50.h; GPtr, GFxMovieView: from bsscaleform/GFxMovieView_907130.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; GFxValue: from bsscaleform/GFxValue.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxMovieView_907130.h"
#include "bsscaleform/GFxValue.h"
#include "bsshader/Renderer_1578e50.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/BSAnimationGraphManager_5567d0.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "skyrim/interface/IMenu_99bbf0.h"

class NiSourceTexture;
class ImageSpaceEffectParam;

class ImageSpaceManager
{
public:
    enum ImageSpaceEffectEnum : std::uint32_t
    {
        ISCopy = 34
    };

    // guess: draws one image space effect from a texture into a render target.
    void Function14ee590(ImageSpaceEffectEnum a_effect, NiSourceTexture* a_source, std::uint32_t a_target, ImageSpaceEffectParam* a_param);  // callee at 0x14ee590
};

enum RENDER_TARGET : std::uint32_t
{
    kBOOK_TEXT_0 = 105
};

enum RENDER_TARGET_DEPTHSTENCIL : std::uint32_t
{
    kBOOK_TEXT = 9
};

class RenderTargetManager
{
public:
    void SetRenderTarget(std::uint32_t a_slot, std::uint32_t a_target, std::uint32_t a_mode, bool a_viewport);           // compared callee: 0x10155b0
    void SetDepthStencilRenderTarget(std::uint32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_arg4);  // compared callee: 0x1015670
};

extern ImageSpaceManager*  g_imageSpaceManager33d40a0;  // rva: 0x33d40a0
extern RenderTargetManager g_rtManager3335600;          // rva: 0x3335600

// guess: name of the book movie's method that picks the page to draw.
extern const char g_setPageMethod196ff60[];  // rva: 0x196ff60

// Shows an open book.
class BookMenu :
    public IMenu,                               // 00
    public SimpleAnimationGraphManagerHolder,   // 30
    public BSTEventSink<BSAnimationGraphEvent>  // 48
{
public:
    void PreDisplay() override;  // 07, compared: 0x907130

    std::uint64_t              unk50[3];          // 50
    GPtr<GFxMovieView>         book;              // 68
    void*                      unk70;             // 70
    std::uint32_t              numRenderTargets;  // 78
    std::uint32_t              unk7C;             // 7C
    NiPointer<NiSourceTexture> pageTexture;       // 80
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(offsetof(BookMenu, numRenderTargets) == 0x78, "BookMenu::numRenderTargets offset");
static_assert(offsetof(BookMenu, pageTexture) == 0x80, "BookMenu::pageTexture offset");

// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: written from the listing, except the pass drawing block, which follows a solved unit (see Adapted bodies); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: the block that draws the pass under the lock, from the solved reconstruction/bsshader/BSImagespaceShader_1565090.cpp. The rest corresponds to the sister function cited below and was written from the listing before that was opened. The lock guard comes from the included shared header bscore/BSSpinLockGuard_199fa0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_8_f4.cpp:321
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_e_o2.cpp:270 (opened for this function; ImageSpaceEffect::Render there is another function, nothing was adapted from it; CC0-1.0)
// BSImagespaceShader, BSShader, ImageSpaceEffect, ImageSpaceEffect::Render, a_shape, a_param, ImageSpaceEffectParam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger names the compared address ImageSpaceEffect::Render, the slot this class overrides
// SetupTechnique, RestoreTechnique, SetupMaterial, RestoreMaterial, SetupGeometry, RestoreGeometry, GetTechniqueName, ReloadShaders, BSImagespaceShader::Unk_0A, BSImagespaceShader::Unk_0B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots, the uncalled ones without parameters
// Setup, ShutDown, BorrowTextures, ReturnTextures, IsActive, UpdateParams, SetRenderStates, RestoreRenderStates: CRASHLOGGER_PDB(59818@2026.10.24); slots, without parameters
// active, effects, effectParams, effectTextures, effectInputs, unk70, unk88, ImageSpaceTexture, ImageSpaceManager, NiRect, left, right, top, bottom, NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoneMatrixSetterI, shaderType, vertexShaders, pixelShaders, fxpFilename: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWidth, GetHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community getters take the absolute distance, plain differences here
// BSRenderPass, BSBatchRenderer, SetupAndDrawPass, ClearBSShaders, GetThreadRenderContextLock, RenderTargetManager, SetDepthStencilRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShader::MakeRenderPass: CRASHLOGGER_PDB(59818@2026.10.24)
// a_property, a_geometry, a_numLights, a_lights: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the parameter types are those of the merged bsshader/BSShader_1555820.h too, which defines MakeRenderPass
// a_passEnum: GUESS(low); as in that merged header
// BSLight, BSShaderProperty: EXE_RTTI
// ClearRenderPass: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the solved BSImagespaceShader_1565090.h
// a_pass, a_technique, a_alpha, a_flags: GUESS(low)
// a_clearAll, a_readOnly: GUESS(low); as in the merged BSImagespaceShader_1565090.h and BSCubeMapCamera_1559ea0.h: their callers pass them, while the merged definitions BSBatchRenderer_15608d0.h and RenderTargetManager_1015670.h need neither and leave them out; the target is signed, because -1 stands for none
// ImageSpaceShaderParam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// useClearColor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the community header calls the byte here SLIMode, the listing only shows that it decides about the clear colour
// clearColor: GUESS(low); the sister class has four floats here, the community header two unnamed words
// SetRenderTarget: GUESS(low); the name of the merged skyrim_shared/forms/TESImagespaceManager_14edbf0.h
// Function15550b0, scissorRect, HasScissor, SetScissorMode, RendererShadowState, dirtyFlags, scissorMode: GUESS(low)
// g_shaderParam3698a80, g_defaultShaderParam3698ab0, g_clearMainTarget3336401, g_renderTargetManager3335600, g_shadowState20cfc00: GUESS(low)
// g_imageSpaceManager33d40a0: GUESS(low); as in the merged skyrim_shared/world/ImageSpaceModifierInstanceDOF_2a4820.h; the merged console commands call it g_global333d40a0, with a placeholder type
// target, clear, color, scissor, pass, guard, kTechnique, kClearMode, kNoTarget, kScissorDirtyBit, unk04, unk24, a_target, a_other: GUESS(low)
// ImageSpaceShaderParam::unk08, ImageSpaceManager::unk00, ImageSpaceEffect::unk09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mode, a_slice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bsshader/Renderer_1564e30.h"
#include "bsshader/ShaderTableLayout.h"
#include "gamebryo/nimain/BSGeometry_1533780.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

class BSLight;
class BSShaderProperty;
class BSTriShape;
class ImageSpaceManager;

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();  // 00
};

// Partial view of the shader parameter: whether the target is cleared first, and with which colour.
class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    std::uint32_t unk08;        // 08
    bool          useClearColor;  // 0C
    NiColorA      clearColor;   // 10
};
static_assert(offsetof(ImageSpaceShaderParam, clearColor) == 0x10, "ImageSpaceShaderParam clearColor offset");

class ImageSpaceTexture
{
public:
    // guess: the number of the render target behind the texture.
    std::int32_t Function15550b0();  // callee at 0x15550b0
};

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* a_pass);  // callee at 0x1555920
};

class BSBatchRenderer
{
public:
    static void SetupAndDrawPass(BSRenderPass* a_pass, std::uint32_t a_technique, bool a_alpha, std::uint32_t a_flags);  // callee at 0x1560340
    static void ClearBSShaders(bool a_clearAll);  // callee at 0x15608d0
};

namespace BSGraphics
{
    BSSpinLock* GetThreadRenderContextLock();  // callee at 0x1555990

    class RenderTargetManager
    {
    public:
        void SetRenderTarget(std::int32_t a_target, std::uint32_t a_mode, bool a_other);  // callee at 0x1015730
        void SetDepthStencilRenderTarget(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_slice, bool a_readOnly);  // callee at 0x1015670
    };

    // Partial view of the state that waits to be sent to the graphics device.
    struct RendererShadowState
    {
        static constexpr std::uint32_t kScissorDirtyBit = 0x1000;

        // Turns the scissor test on or off and marks the change.
        void SetScissorMode(std::uint32_t a_mode)
        {
            if (scissorMode != a_mode) {
                scissorMode = a_mode;
                dirtyFlags |= kScissorDirtyBit;
            }
        }

        std::uint32_t dirtyFlags;   // 00
        std::uint32_t unk04[40];    // 04
        std::uint32_t scissorMode;  // A4
    };
    static_assert(offsetof(RendererShadowState, scissorMode) == 0xA4, "RendererShadowState scissorMode offset");
}

// A rectangle.
template <class T>
class NiRect
{
public:
    // The distance between left and right.
    T GetWidth() const { return right - left; }
    // The distance between top and bottom.
    T GetHeight() const { return bottom - top; }

    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};

// Partial view of the image space manager.
class ImageSpaceManager
{
public:
    // True when a scissor rectangle is set.
    bool HasScissor() const { return scissorRect.left != -1 && scissorRect.right != -1; }

    std::uint32_t        unk00[4];     // 00
    NiRect<std::int32_t> scissorRect;  // 10
};

// Partial view: only the destructor is declared.
class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
};

class BSShader :
    public NiRefObject,          // 00
    public NiBoneMatrixSetterI,  // 10
    public BSReloadShaderI       // 18
{
public:
    virtual void SetupTechnique();    // 02
    virtual void RestoreTechnique();  // 03
    virtual void SetupMaterial();     // 04
    virtual void RestoreMaterial();   // 05
    virtual void SetupGeometry();     // 06
    virtual void RestoreGeometry();   // 07
    virtual void GetTechniqueName();  // 08
    virtual void ReloadShaders();     // 09

    BSRenderPass* MakeRenderPass(BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum, std::uint8_t a_numLights, BSLight** a_lights);  // callee at 0x1555820

    std::int32_t                       shaderType;     // 20
    std::uint32_t                      unk24;          // 24
    ResearchLayouts::ShaderTableLayout vertexShaders;  // 28
    ResearchLayouts::ShaderTableLayout pixelShaders;   // 58
    const char*                        fxpFilename;    // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();                                               // 00
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);  // 01
    virtual void Setup();                                                      // 02
    virtual void ShutDown();                                                   // 03
    virtual void BorrowTextures();                                             // 04
    virtual void ReturnTextures();                                             // 05
    virtual bool IsActive();                                                   // 06
    virtual bool UpdateParams();                                               // 07
    virtual bool SetRenderStates();                                            // 08
    virtual bool RestoreRenderStates();                                        // 09

    bool                                      active;          // 08
    bool                                      unk09;           // 09
    NiTPrimitiveArray<ImageSpaceEffect*>      effects;         // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;    // 28
    NiTPrimitiveArray<ImageSpaceTexture*>     effectTextures;  // 40
    NiTPrimitiveArray<void*>                  effectInputs;    // 58
    NiTPrimitiveArray<std::int32_t>           unk70;           // 70
    bool                                      unk88;           // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// Partial view: the slots after 0B are not declared.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B

    void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param) override;  // 01 of ImageSpaceEffect
};

extern ImageSpaceShaderParam*           g_shaderParam3698a80;            // rva: 0x3698a80
extern ImageSpaceShaderParam            g_defaultShaderParam3698ab0;     // rva: 0x3698ab0
extern bool                            g_clearMainTarget3336401;       // rva: 0x3336401
extern BSGraphics::RenderTargetManager g_renderTargetManager3335600;   // rva: 0x3335600
extern BSGraphics::RendererShadowState g_shadowState20cfc00;           // rva: 0x20cfc00
extern ImageSpaceManager*              g_imageSpaceManager33d40a0;     // rva: 0x33d40a0

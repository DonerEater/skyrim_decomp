// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pass layout and texture slot helper come from the merged reconstruction/bsshader/ShaderTargetPass_1540fc0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSImagespaceShader, BSImagespaceShader::Render, BSGraphics, g_renderer, g_shadowState, SetPixelShaderView, g_renderTargetManager3335600, SetRenderTarget_10155b0: declared in the included headers
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declared in the included header
// Function158c540: GUESS(low); the owner class name in BSImagespaceShaderISSnowSSS_1544ab0 follows the inventory name of 0x158c540
// BSImagespaceShaderISSnowSSS_1544ab0, SnowPass_1544ab0, ShaderVector_1544ab0, ShaderConstants_1544ab0, SceneRoot_1544ab0, SceneChild_1544ab0, SceneLight_1544ab0: GUESS(low) STANDIN
// Function1544ab0, SetPixelShaderSampler, shader, enabled, ownColor, otherColor, child, light, color, scale, ShaderVector_1544ab0::x, ShaderVector_1544ab0::y, ShaderVector_1544ab0::z, ShaderVector_1544ab0::w, unknown..: GUESS(low)
// g_colorSource20d8bf8, g_shadowSceneNode20d68b0, g_colorRed20d8b68, g_colorGreen20d8b80, g_colorBlue20d8b98, g_strength20d8be0, g_scaleX20d8bb0, g_scaleY20d8bc8, a_source, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSImagespaceShader_1565090.h"
#include "ShaderTargetPass_1540fc0.h"
#include "gamebryo/nimain/NiPoint3.h"

// The snow shader that takes the pass constants; only the callee this pass uses.
class BSImagespaceShaderISSnowSSS_1544ab0 : public BSImagespaceShader
{
public:
    void Function158c540(const void* a_constants);  // callee at 0x158c540
};

// What the colour of the third source hangs from.
struct SceneLight_1544ab0
{
    std::uint8_t           unknown000[0x11C];
    P207SolRetry::NiPoint3 color;  // 11C
};
static_assert(offsetof(SceneLight_1544ab0, color) == 0x11C, "color offset");

struct SceneChild_1544ab0
{
    std::uint8_t        unknown00[0x48];
    SceneLight_1544ab0* light;  // 48
};
static_assert(offsetof(SceneChild_1544ab0, light) == 0x48, "light offset");

struct SceneRoot_1544ab0
{
    std::uint8_t        unknown000[0x200];
    SceneChild_1544ab0* child;  // 200
};
static_assert(offsetof(SceneRoot_1544ab0, child) == 0x200, "child offset");

extern std::int32_t       g_colorSource20d8bf8;       // 0x20d8bf8
extern SceneRoot_1544ab0* g_shadowSceneNode20d68b0;   // 0x20d68b0
extern float              g_colorRed20d8b68;          // 0x20d8b68
extern float              g_colorGreen20d8b80;        // 0x20d8b80
extern float              g_colorBlue20d8b98;         // 0x20d8b98
extern float              g_strength20d8be0;          // 0x20d8be0
extern float              g_scaleX20d8bb0;            // 0x20d8bb0
extern float              g_scaleY20d8bc8;            // 0x20d8bc8

// Sets how a pixel shader slot samples and marks the slot when that changes it.
inline void SetPixelShaderSampler(std::uint32_t a_slot, std::uint32_t a_addressMode, std::uint32_t a_filterMode)
{
    if (BSGraphics::g_shadowState.textureAddressMode[a_slot] != a_addressMode) {
        BSGraphics::g_shadowState.textureAddressMode[a_slot] = a_addressMode;
        BSGraphics::g_shadowState.psSamplerModifiedBits |= (1u << a_slot);
    }
    if (BSGraphics::g_shadowState.textureFilterMode[a_slot] != a_filterMode) {
        BSGraphics::g_shadowState.textureFilterMode[a_slot] = a_filterMode;
        BSGraphics::g_shadowState.psSamplerModifiedBits |= (1u << a_slot);
    }
}

// Four floats of one shader constant register.
struct ShaderVector_1544ab0
{
    ShaderVector_1544ab0() = default;
    ShaderVector_1544ab0(float a_x, float a_y, float a_z, float a_w) : x(a_x), y(a_y), z(a_z), w(a_w) {}

    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ShaderVector_1544ab0) == 0x10, "ShaderVector_1544ab0 size");

// The constants the snow shader takes.
struct ShaderConstants_1544ab0
{
    ShaderVector_1544ab0 color;  // 00
    ShaderVector_1544ab0 scale;  // 10
};
static_assert(sizeof(ShaderConstants_1544ab0) == 0x20, "ShaderConstants_1544ab0 size");

// An image space pass with its shader and two colours of its own.
class SnowPass_1544ab0
{
public:
    std::int32_t Function1544ab0(std::int32_t a_source, std::int32_t a_target);  // compared: 0x1544ab0

    BSImagespaceShaderISSnowSSS_1544ab0* shader;      // 00
    bool                                 enabled;     // 08
    P207SolRetry::NiPoint3               ownColor;    // 0C
    P207SolRetry::NiPoint3               otherColor;  // 18
};
static_assert(offsetof(SnowPass_1544ab0, enabled) == 0x08, "enabled offset");
static_assert(offsetof(SnowPass_1544ab0, ownColor) == 0x0C, "ownColor offset");
static_assert(offsetof(SnowPass_1544ab0, otherColor) == 0x18, "otherColor offset");

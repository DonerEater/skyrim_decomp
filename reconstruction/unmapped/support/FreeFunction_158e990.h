// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the flag names and values come from CommonLibSSE.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Vc, Texture, Normals, BinormalTangent, AlphaTest, RenderNormal, RenderNormalFalloff, RenderNormalClamp, RenderNormalClear, RenderDepth, RenderShadowmap, RenderShadowmapPb, DepthWriteDecals, DebugColor, GrayscaleMask, RenderShadowmask, RenderShadowmaskSpot, RenderShadowmaskPb, RenderShadowmaskDpb, LodObject, OpaqueEffect: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the flags of BSUtilityShader
// UtilityFlag, Unk05, Unk06, kIgnoredFlags, kShadowmaskFlags, kShadowmapFlags, kColourFlags, ReduceUtilityTechnique, g_byte20d6811, a_technique: GUESS(low); the utility shader calls the function with its technique
#pragma once

#include <cstdint>

// The flags of a technique of the utility shader.
enum UtilityFlag : std::uint32_t
{
    Vc = 0x1,
    Texture = 0x2,
    Normals = 0x8,
    BinormalTangent = 0x10,
    Unk05 = 0x20,
    Unk06 = 0x40,
    AlphaTest = 0x80,
    RenderNormal = 0x200,
    RenderNormalFalloff = 0x400,
    RenderNormalClamp = 0x800,
    RenderNormalClear = 0x1000,
    RenderDepth = 0x2000,
    RenderShadowmap = 0x4000,
    RenderShadowmapPb = 0x10000,
    DepthWriteDecals = 0x20000,
    DebugColor = 0x80000,
    GrayscaleMask = 0x100000,
    RenderShadowmask = 0x200000,
    RenderShadowmaskSpot = 0x400000,
    RenderShadowmaskPb = 0x800000,
    RenderShadowmaskDpb = 0x1000000,
    LodObject = 0x8000000,
    OpaqueEffect = 0x20000000,
};

// Flags that make no difference to the choice of a shader.
constexpr std::uint32_t kIgnoredFlags = Unk05 | Unk06 | DepthWriteDecals | DebugColor | GrayscaleMask | LodObject;
// Any of the shadow mask passes.
constexpr std::uint32_t kShadowmaskFlags = RenderShadowmask | RenderShadowmaskSpot | RenderShadowmaskPb | RenderShadowmaskDpb;
// The two bits of the shadow map passes.
constexpr std::uint32_t kShadowmapFlags = RenderShadowmap | RenderShadowmapPb;
// Flags that only matter when a colour is written.
constexpr std::uint32_t kColourFlags = Vc | Texture | Normals | BinormalTangent | RenderNormal | RenderNormalFalloff | RenderNormalClamp | RenderNormalClear | OpaqueEffect;

extern std::uint8_t g_byte20d6811;  // external: 0x20d6811

std::uint32_t ReduceUtilityTechnique(std::uint32_t a_technique);  // compared: 0x158e990

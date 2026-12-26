// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1544880, Vec3_1544880, Shader1544880, Owner1544880, RenderTargetEntry1544880, Renderer1544880, gRenderTargets_1544880, gCurrentTex_1544880, gStateFlagsB_1544880, gStateFlagsA_1544880, gDirty_1544880, gRenderer_1544880, SetParams, Dispatch, SetRenderTarget, x, y, z, unk00, shader08, texture, unk08, a_self, a_srcTarget, a_dstTarget, a_paramX, a_paramY, a_params, a_arg, a_slot, a_target, a_mode, a_flag: GUESS(low)
#pragma once

#include <cstdint>

struct Vec3_1544880
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Shader1544880
{
    void SetParams(const Vec3_1544880* a_params);
    void Dispatch(void* a_arg);
};

struct Owner1544880
{
    std::uint8_t unk00[0x08];  // 00
    Shader1544880* shader08;   // 08
};

struct RenderTargetEntry1544880
{
    void* texture;             // 00
    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(RenderTargetEntry1544880) == 0x98, "RenderTargetEntry1544880 size");

struct Renderer1544880
{
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_flag);
};

extern RenderTargetEntry1544880 gRenderTargets_1544880[];
extern void* gCurrentTex_1544880;
extern std::uint32_t gStateFlagsB_1544880;
extern std::uint32_t gStateFlagsA_1544880;
extern bool gDirty_1544880;
extern Renderer1544880 gRenderer_1544880;

void Function1544880(Owner1544880* a_self, std::int32_t a_srcTarget, std::int32_t a_dstTarget, float a_paramX, float a_paramY);  // compared: 0x1544880

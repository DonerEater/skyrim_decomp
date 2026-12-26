// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555140, TextureResource_1555140, TextureSlot_1555140, ImageSpaceTexture_1555140, RenderTargetEntry_1555140, DepthTargetEntry_1555140, ShadowState_1555140, g_shadowState_1555140, g_renderTargets_1555140, g_depthTargets_1555140, g_depthDirty_1555140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TextureResource_1555140
{
    std::uint8_t unk00[0x10];  // 00
    void* resourceView;        // 10
};
static_assert(offsetof(TextureResource_1555140, resourceView) == 0x10, "TextureResource_1555140::resourceView offset");

struct TextureSlot_1555140
{
    std::uint8_t unk00[0x48];           // 00
    TextureResource_1555140* resource;  // 48
};
static_assert(offsetof(TextureSlot_1555140, resource) == 0x48, "TextureSlot_1555140::resource offset");

struct ImageSpaceTexture_1555140
{
    TextureSlot_1555140* texture;  // 00
    std::int32_t renderTarget;     // 08
    std::int32_t depthTarget;      // 0C
    std::uint32_t filterMode;      // 10
    std::uint32_t clampMode;       // 14
};
static_assert(offsetof(ImageSpaceTexture_1555140, clampMode) == 0x14, "ImageSpaceTexture_1555140::clampMode offset");

struct RenderTargetEntry_1555140
{
    void* resourceView;        // 00
    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(RenderTargetEntry_1555140) == 0x30, "RenderTargetEntry_1555140 size");

struct DepthTargetEntry_1555140
{
    void* resourceView;        // 00
    std::uint8_t unk08[0x90];  // 08
};
static_assert(sizeof(DepthTargetEntry_1555140) == 0x98, "DepthTargetEntry_1555140 size");

struct ShadowState_1555140
{
    std::uint32_t dirtyFlags;         // 000
    std::uint32_t textureDirtyFlags;  // 004
    std::uint32_t samplerDirtyFlags;  // 008
    std::uint8_t unk0C[0xB0];         // 00C
    std::uint32_t clampModes[16];     // 0BC
    std::uint32_t filterModes[16];    // 0FC
    std::uint32_t unk13C;             // 13C
    void* resourceViews[16];          // 140
};
static_assert(offsetof(ShadowState_1555140, clampModes) == 0xBC, "ShadowState_1555140::clampModes offset");
static_assert(offsetof(ShadowState_1555140, filterModes) == 0xFC, "ShadowState_1555140::filterModes offset");
static_assert(offsetof(ShadowState_1555140, resourceViews) == 0x140, "ShadowState_1555140::resourceViews offset");

extern ShadowState_1555140 g_shadowState_1555140;
extern RenderTargetEntry_1555140 g_renderTargets_1555140[];
extern DepthTargetEntry_1555140 g_depthTargets_1555140[];
extern bool g_depthDirty_1555140;

void Function1555140(const ImageSpaceTexture_1555140* a_self, std::uint32_t a_slot);  // compared: 0x1555140

// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1544680, ColorRgba_1544680, SimpleColorPass_1544680: GUESS(low)
// SetSimpleColor_1544680, PushViewport_1544680, PopViewport_1544680, BindRenderTarget_1544680, DispatchShader_1544680, ApplyRendererState_1544680: GUESS(low)
// g_viewport_1544680, g_renderer_1544680: GUESS(low)
#pragma once

#include <cstdint>

struct ColorRgba_1544680 {
    float r;
    float g;
    float b;
    float a;
};

struct SimpleColorPass_1544680 {
    void* shader;
    std::uint64_t field08;
    bool enabled;
    ColorRgba_1544680 color;
    float viewportX;
    float viewportY;
    float viewportW;
    float viewportH;
};

extern std::uint8_t g_viewport_1544680[];
extern std::uint8_t g_renderer_1544680[];

void SetSimpleColor_1544680(void* shader, const ColorRgba_1544680* color);
void PushViewport_1544680(void* viewport, float x, float y, float w, float h);
void PopViewport_1544680(void* viewport);
void BindRenderTarget_1544680(void* renderer, std::int32_t targetIndex, std::int32_t slot, bool clear);
void DispatchShader_1544680(void* shader, std::int32_t mode);
void ApplyRendererState_1544680(void* renderer, std::int32_t slot, std::int32_t targetIndex, std::int32_t mode, bool flag);

// Dispatches the simple-color image-space pass when enabled and returns the output target index,
// or returns inputTarget unchanged when disabled.
std::int32_t Function1544680(SimpleColorPass_1544680* pass, std::int32_t inputTarget, std::int32_t outputTarget);  // compared: 0x1544680

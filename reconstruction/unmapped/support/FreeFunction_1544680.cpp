// 0x1544680 Function1544680
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_1544680.h"

#include <cstring>

// Dispatches the simple-color image-space pass when enabled and returns the output target index,
// or returns inputTarget unchanged when disabled.
std::int32_t Function1544680(SimpleColorPass_1544680* pass, std::int32_t inputTarget, std::int32_t outputTarget)
{
    if (!pass->enabled) {
        return inputTarget;
    }

    ColorRgba_1544680 colorCopy;
    memcpy_s(&colorCopy, sizeof(colorCopy), &pass->color, sizeof(pass->color));
    SetSimpleColor_1544680(pass->shader, &colorCopy);
    PushViewport_1544680(
        g_viewport_1544680,
        pass->viewportX,
        pass->viewportY,
        pass->viewportW,
        pass->viewportH);
    BindRenderTarget_1544680(g_renderer_1544680, outputTarget, 0, true);
    DispatchShader_1544680(pass->shader, 0);
    PopViewport_1544680(g_viewport_1544680);
    ApplyRendererState_1544680(g_renderer_1544680, 0, -1, 3, true);
    return outputTarget;
}

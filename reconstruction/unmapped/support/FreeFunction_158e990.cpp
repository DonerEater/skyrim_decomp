// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the flag names and values come from CommonLibSSE.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x158e990 ReduceUtilityTechnique
// CI hash: 0x158e990 ?ReduceUtilityTechnique@@YAII@Z
// Adapted bodies: none
#include "FreeFunction_158e990.h"

// Leaves out the flags that make no difference, so that equal techniques share one shader.
std::uint32_t ReduceUtilityTechnique(std::uint32_t a_technique)
{
    a_technique &= ~kIgnoredFlags;
    if (g_byte20d6811) {
        const bool isShadowmask = (a_technique & kShadowmaskFlags) != 0;
        const bool isDepth = (a_technique & RenderDepth) != 0;
        if (isShadowmask && isDepth) {
            a_technique = (a_technique & kShadowmaskFlags) | RenderDepth | Texture;
        }
    }
    const std::uint32_t shadowmap = a_technique & kShadowmapFlags;
    if (shadowmap == kShadowmapFlags) {
        return a_technique;
    }
    if ((a_technique & (OpaqueEffect | RenderShadowmap)) == RenderShadowmap || (a_technique & (kShadowmaskFlags | RenderDepth)) == RenderDepth) {
        if (!(a_technique & AlphaTest) && shadowmap != RenderShadowmapPb) {
            a_technique &= ~kColourFlags;
        }
    }
    return a_technique;
}

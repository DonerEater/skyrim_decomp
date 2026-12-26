// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xe6fba0 Functione6fba0
#include "FreeFunction_e6fba0.h"

// Tests whether a scaled glyph's rasterized height fits within the allowed fraction of the cache texture height.
bool Functione6fba0(
    const Cache_e6fba0* a_cache,
    const GlyphRect_e6fba0* a_rect,
    std::uint32_t a_nominalSize,
    float a_scale,
    const Param_e6fba0* a_param,
    float a_ratio)
{
    if (a_param->flag0C != 0 || a_param->flag0D != 0) {
        return true;
    }

    std::uint32_t fontSize = static_cast<std::uint32_t>(static_cast<float>(a_nominalSize) * a_scale + 0.5f);
    if ((a_param->flags & 1u) == 0) {
        const std::uint32_t idx = fontSize + ((fontSize + 3u) >> 2);
        std::uint32_t snapped = 0xFFu;
        if (idx <= 0xFFu) {
            snapped = g_fontSizes_e6fba0[a_cache->sizeTable[idx]];
        }
        fontSize = snapped;
    }

    const float fsize = static_cast<float>(fontSize);
    const float hi = std::ceil(fsize * a_rect->bottom * (1.0f / 1024.0f));
    const float lo = std::floor(fsize * a_rect->top * (1.0f / 1024.0f));
    const std::uint32_t glyphHeight = static_cast<std::uint32_t>(hi - lo) + 1u;
    const std::uint32_t availHeight = a_cache->textureHeight - a_cache->borderMargin * 2u;
    return static_cast<float>(glyphHeight) < static_cast<float>(availHeight) * a_ratio;
}

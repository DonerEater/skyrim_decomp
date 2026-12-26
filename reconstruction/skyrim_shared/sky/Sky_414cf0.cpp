// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources).
// Code origin: adapted from the cited sibling bodies; the offsets, the order of the reads and the plain RGB blend follow the pinned image listing
// Adapted bodies: Sky::SetColor, from f4blk_140650000_1_f2.cpp:70 (signature, flash) and sky.cpp:2525 (blend, clamp calls); BSClamp, from f4g_140015830.cpp:697
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_1_f2.cpp:70
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:2525
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:697 (BSClamp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kByteToUnit: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x414cf0 Sky::SetColor
#include "Sky_414cf0.h"

namespace
{
    constexpr float kByteToUnit = 1.0f / 255.0f;
}

// Blends four packed colours by weight, then adds the lightning flash and limits it to the weather's lightning colour.
void Sky::SetColor(NiColor& aColor, COLOR_BLEND* apColorBlend, float afAddFlash) const
{
    float red = 0.0f;
    for (int i = 0; i < COLOR_BLEND::kColorCount; ++i) {
        red += apColorBlend->uiRGBVal[i].r * apColorBlend->fBlend[i];
    }
    aColor.r = red * kByteToUnit;

    float green = 0.0f;
    for (int i = 0; i < COLOR_BLEND::kColorCount; ++i) {
        green += apColorBlend->uiRGBVal[i].g * apColorBlend->fBlend[i];
    }
    aColor.g = green * kByteToUnit;

    float blue = 0.0f;
    for (int i = 0; i < COLOR_BLEND::kColorCount; ++i) {
        blue += apColorBlend->uiRGBVal[i].b * apColorBlend->fBlend[i];
    }
    aColor.b = blue * kByteToUnit;

    if (afAddFlash > 1.0f) {
        afAddFlash = 1.0f;
    }
    if (afAddFlash > 0.0f) {
        aColor.r += afAddFlash;
        aColor.g += afAddFlash;
        aColor.b += afAddFlash;
        if (currentWeather) {
            BSClamp(aColor.r, 0.0f, currentWeather->data.lightningColor.red * kByteToUnit);
            BSClamp(aColor.g, 0.0f, currentWeather->data.lightningColor.green * kByteToUnit);
            BSClamp(aColor.b, 0.0f, currentWeather->data.lightningColor.blue * kByteToUnit);
            return;
        }
    }
    aColor.Clamp();
}

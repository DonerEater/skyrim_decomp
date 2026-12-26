// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.h, gamebryo/nimain/BSFadeNode_1514840.h and gamebryo/nimain/BSDynamicTriShape_43b2e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_7_f2.cpp:7
// Adapted bodies: BSPSysSimpleColorModifier_157d420::Function157d420, from src/f4staging/f4blk_1428c0000_7_f2.cpp (0x1428c7180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: BSPSysSimpleColorModifier_157d420.h.
// 0x157d420 BSPSysSimpleColorModifier_157d420::Function157d420
// CI hash: 0x157d420 ?Function157d420@BSPSysSimpleColorModifier_157d420@@QEAA_NMPEAVPSysData_157d420@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// range12, range23, count, ageFraction, lerp: GUESS(low)
// i, alpha, change: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "BSPSysSimpleColorModifier_157d420.h"

// Without a color array nothing happens. With one, refreshes the settings when marked dirty, colors every particle
// from its age fraction, fades its alpha in and out, and when the data is of the queried type passes each alpha to
// its shader property. Always returns true.
bool BSPSysSimpleColorModifier_157d420::Function157d420(float a_time, PSysData_157d420* a_data)
{
    ColorA_157d420* colors = a_data->colors;
    if (!colors) {
        return true;
    }

    if (dirty) {
        Function157d790();
        dirty = false;
    }
    float range12 = color2Start - color1End;
    float range23 = color3Start - color2End;

    std::uint16_t count = a_data->particleCount;
    for (std::uint16_t i = 0; i < count; i++) {
        ParticleInfo_157d420* info = &a_data->info[i];
        float ageFraction = info->age / info->lifeSpan;

        if (range12 != 0.0f && ageFraction < color2Start) {
            if (ageFraction < color1End) {
                colors[i].r = color1.r;
                colors[i].g = color1.g;
                colors[i].b = color1.b;
            } else {
                float lerp = (ageFraction - color1End) / range12;
                colors[i].r = color1.r + (color2.r - color1.r) * lerp;
                colors[i].g = color1.g + (color2.g - color1.g) * lerp;
                colors[i].b = color1.b + (color2.b - color1.b) * lerp;
            }
        } else if (range23 != 0.0f && ageFraction > color2End) {
            if (ageFraction > color3Start) {
                colors[i].r = color3.r;
                colors[i].g = color3.g;
                colors[i].b = color3.b;
            } else {
                float lerp = (ageFraction - color2End) / range23;
                colors[i].r = color2.r + (color3.r - color2.r) * lerp;
                colors[i].g = color2.g + (color3.g - color2.g) * lerp;
                colors[i].b = color2.b + (color3.b - color2.b) * lerp;
            }
        } else {
            colors[i].r = color2.r;
            colors[i].g = color2.g;
            colors[i].b = color2.b;
        }

        if (fadeOutPercent != 0.0f && ageFraction > fadeOutPercent) {
            float lerp = (ageFraction - fadeOutPercent) / (1.0f - fadeOutPercent);
            colors[i].a = color2.a + (color3.a - color2.a) * lerp;
        } else if (fadeInPercent != 0.0f && ageFraction < fadeInPercent) {
            float alpha = color1.a;
            float change = color2.a - alpha;
            float lerp = ageFraction / fadeInPercent;
            change *= lerp;
            colors[i].a = alpha + change;
        } else {
            colors[i].a = color2.a;
        }
    }

    if (!a_data->IsKindOf(&g_rtti331f1f8)) {
        return true;
    }
    for (std::uint16_t i = 0; i < count; ++i) {
        BSShaderUtil::SetMaterialAlpha(a_data->targets->data[i], colors[i].a, false);
    }
    return true;
}

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/nimain/Unlockedbfb0.h and gamebryo/nianimation/NiBlendPoint3Interpolator_f73c80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LoadBinary_f73b50.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf73b50 LoadBinary_f73b50
// CI hash: 0xf73b50 ?LoadBinary_f73b50@@YAXPEAUBlendPoint3InterpolatorView_f73b50@@AEAUContextedbfb0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:7
// Adapted bodies: LoadBinary_f73b50, from src/f4staging/f4blk_141c30000_2_f2.cpp (0x141c32440) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f73b50.h"

// Calls Functionf5b9c0, reads the point from the stream and sets validValue when the point differs from the three global floats.
void LoadBinary_f73b50(BlendPoint3InterpolatorView_f73b50* interpolator, Contextedbfb0& stream)
{
    Functionf5b9c0(interpolator, stream);
    interpolator->point3Value.Functionedbfb0(&stream);
    const Unlockedbfb0& point = interpolator->point3Value;
    if (!(point.x == g_unk20cf2c0 && point.y == g_unk20cf2c4 && point.z == g_unk20cf2c8)) {
        interpolator->validValue = true;
    }
}

// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Color_e75c80::SetHSV.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe75c80 Color_e75c80::SetHSV
// CI hash: 0xe75c80 ?SetHSV@Color_e75c80@@QEAAXMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:373
// Adapted bodies: Color_e75c80::SetHSV.
#include "Color_e75c80.h"

// Takes hue, saturation and value from 0 to 1.
void Color_e75c80::SetHSV(float h, float s, float v)
{
    float r, g, b;
    float f, p, q, t;

    if (s == 0)
    {
        r = g = b = v;
        goto convert_rgb;
    }
    if (h == 1.0)
        h = 0.0;
    else
        h *= 6.0;
    f = h - (int)h;
    p = v * (1.0f - s);
    q = v * (1.0f - s * f);
    t = v * (1.0f - s * (1.0f - f));
    switch ((int)h)
    {
    case 0:
        r = v;
        g = t;
        b = p;
        break;
    case 1:
        r = q;
        g = v;
        b = p;
        break;
    case 2:
        r = p;
        g = v;
        b = t;
        break;
    case 3:
        r = p;
        g = q;
        b = v;
        break;
    case 4:
        r = t;
        g = p;
        b = v;
        break;
    default:
        r = v;
        g = p;
        b = q;
        break;
    }
convert_rgb:
    SetRGBFloat(r, g, b);
}

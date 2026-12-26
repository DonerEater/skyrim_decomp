// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::Render::Color_e756e0::GetHSV.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe756e0 Scaleform::Render::Color_e756e0::GetHSV
// CI hash: 0xe756e0 ?GetHSV@Color_e756e0@Render@Scaleform@@QEBAXPEAM00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:134
// Adapted bodies: Scaleform::Render::Color_e756e0::GetHSV.
#include "Color_e756e0.h"

namespace Scaleform
{
namespace Render
{
// Converts this color's RGB channels to hue, saturation, and value in [0, 1].
void Color_e756e0::GetHSV(float* ph, float* ps, float* pv) const
{
    float red, green, blue;
    GetRGBFloat(&red, &green, &blue);
    float minGB = (green < blue) ? green : blue;
    float lowest = (red < minGB) ? red : minGB;
    float maxGB = (green > blue) ? green : blue;
    float highest = (red > maxGB) ? red : maxGB;
    float range = highest - lowest;
    *pv = highest;
    if (highest == 0)
    {
        *ps = 0.0f;
        *ph = 0.0f;
        return;
    }
    *ps = range / highest;
    if (*ps == 0.0f)
    {
        *ph = 0.0f;
        return;
    }
    if (red == highest)
    {
        *ph = (green - blue) / range;
    }
    else if (green == highest)
    {
        *ph = 2 + (blue - red) / range;
    }
    else
    {
        *ph = 4 + (red - green) / range;
    }
    *ph /= 6.0;
    if (*ph < 0.0)
    {
        *ph += 1.0;
    }
    if (*ph > 1.0)
    {
        *ph -= 1.0;
    }
}
}
}

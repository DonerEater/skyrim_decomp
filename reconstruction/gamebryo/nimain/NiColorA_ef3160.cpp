// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xef3160 NiColorA_ef3160::ScaleToOne
// CI hash: 0xef3160 ?ScaleToOne@NiColorA_ef3160@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "NiColorA_ef3160.h"

// Gives the larger of two numbers.
inline float GetLarger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Divides the three colors by the largest one when that is above one. The alpha channel has a limit of its own. There is no lower limit.
void NiColorA_ef3160::ScaleToOne()
{
    const float largest = GetLarger(GetLarger(green, red), blue);
    if (largest > 1.0f) {
        const float scale = 1.0f / largest;
        red *= scale;
        green *= scale;
        blue *= scale;
    }
    if (alpha > 1.0f) {
        alpha = 1.0f;
    }
}

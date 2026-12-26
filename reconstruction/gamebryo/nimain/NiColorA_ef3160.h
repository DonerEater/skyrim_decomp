// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiColorA_ef3160, red, green, blue, alpha, ScaleToOne, GetLarger, a_left, a_right, largest, scale: GUESS(low); four floats behind NiColor's own clamp, so guess: the class NiColorA
#pragma once

// A colour with an alpha channel; the merged NiColorA_ef3110 limits each channel by itself.
struct NiColorA_ef3160
{
    // Brings the largest of the three colors down to one when it is above, and the alpha channel by itself.
    void ScaleToOne();  // compared: 0xef3160

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA_ef3160) == 0x10, "NiColorA_ef3160 size");

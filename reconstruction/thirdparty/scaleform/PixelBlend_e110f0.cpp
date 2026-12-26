// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PixelBlend_e110f0::Bilinear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe110f0 PixelBlend_e110f0::Bilinear
// CI hash: 0xe110f0 ?Bilinear@PixelBlend_e110f0@@SAXPEAEPEBE111HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_f_o2.cpp:8
// Adapted bodies: PixelBlend_e110f0::Bilinear.
#include "PixelBlend_e110f0.h"

// Blends four pixels with fractions in 256ths, rounded; the result is opaque.
void PixelBlend_e110f0::Bilinear(std::uint8_t* a_out, const std::uint8_t* a_c00, const std::uint8_t* a_c10, const std::uint8_t* a_c01,
                                 const std::uint8_t* a_c11, int a_fx, int a_fy)
{
    int sum[3];
    sum[0] = sum[1] = sum[2] = 256 * 256 / 2;
    int weight = (256 - a_fx) * (256 - a_fy);
    sum[0] += weight * a_c00[0];
    sum[1] += weight * a_c00[1];
    sum[2] += weight * a_c00[2];
    weight = a_fx * (256 - a_fy);
    sum[0] += weight * a_c10[0];
    sum[1] += weight * a_c10[1];
    sum[2] += weight * a_c10[2];
    weight = (256 - a_fx) * a_fy;
    sum[0] += weight * a_c01[0];
    sum[1] += weight * a_c01[1];
    sum[2] += weight * a_c01[2];
    weight = a_fx * a_fy;
    sum[0] += weight * a_c11[0];
    sum[1] += weight * a_c11[1];
    sum[2] += weight * a_c11[2];
    a_out[0] = static_cast<std::uint8_t>(sum[0] >> 16);
    a_out[1] = static_cast<std::uint8_t>(sum[1] >> 16);
    a_out[2] = static_cast<std::uint8_t>(sum[2] >> 16);
    a_out[3] = 0xff;
}

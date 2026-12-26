// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: GrayBlend_e10e10::Bilinear.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe10e10 GrayBlend_e10e10::Bilinear
// CI hash: 0xe10e10 ?Bilinear@GrayBlend_e10e10@@SAXPEAEPEBE111HH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_e_o2.cpp:393
// Adapted bodies: GrayBlend_e10e10::Bilinear.
#include "GrayBlend_e10e10.h"

// Blends four gray pixels with fractions in 256ths, rounded.
void GrayBlend_e10e10::Bilinear(std::uint8_t* a_out, const std::uint8_t* a_c00, const std::uint8_t* a_c10, const std::uint8_t* a_c01,
                                const std::uint8_t* a_c11, int a_fx, int a_fy)
{
    *a_out = static_cast<std::uint8_t>(((256 - a_fx) * (256 - a_fy) * *a_c00 + a_fx * (256 - a_fy) * *a_c10 +
                                        a_fy * (256 - a_fx) * *a_c01 + a_fx * a_fy * *a_c11 + 0x8000) >>
                                       16);
}

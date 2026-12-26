// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// stbi__idct_block, stbi__YCbCr_to_RGB_row: COMMUNITY(nothings/stb@21866938, MIT); lines that changed after version 2.05 are in the form of nothings/stb@947bdcd0
// out, out_stride, data, y, pcb, pcr, count, step: COMMUNITY(nothings/stb@21866938, MIT)
// stbi_uc: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"

namespace StbImageA
{
void stbi__idct_block(stbi_uc *out, int out_stride, short data[64]);
void stbi__YCbCr_to_RGB_row(stbi_uc *out, const stbi_uc *y, const stbi_uc *pcb, const stbi_uc *pcr, int count, int step);
}  // namespace StbImageA

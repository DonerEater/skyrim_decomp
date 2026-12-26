// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version.
// stbi__create_png_image, stbi__create_png_image_raw: COMMUNITY(nothings/stb@21866938, MIT)
// image_data, image_data_len, out_x, out_y, out_n, depth, color, interlaced, raw, raw_len: COMMUNITY(nothings/stb@21866938, MIT)
// a: from unmapped/support/FreeFunction_15d8600.h, labelled there
// x, y, stbi__png, stbi__uint32, img_x, img_y, stbi__malloc, img_n, STBI_FREE: from unmapped/support/FreeFunction_5a37c0.h, labelled there
// stbi_uc, out: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15d8600.h"

namespace StbImageB
{
int stbi__create_png_image_raw(stbi__png *a, stbi_uc *raw, stbi__uint32 raw_len, int out_n, stbi__uint32 x, stbi__uint32 y, int depth, int color);  // callee at 0x15d7330, declared only
int stbi__create_png_image(stbi__png *__restrict a, stbi_uc *image_data, stbi__uint32 image_data_len, int out_n, int depth, int color, int interlaced);
}  // namespace StbImageB

// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version.
// stbi__compute_transparency, stbi__expand_png_palette, stbi__parse_png_file, stbi__do_png, stbi__do_zlib: COMMUNITY(nothings/stb@21866938, MIT)
// obuf, olen, tc, out_n, palette, pal_img_n, p, comp: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__zexpand, stbi__parse_zlib, z, a, n, zout, parse_header: from unmapped/support/FreeFunction_15d8600.h, labelled there
// x, y, stbi__zbuf, stbi__png, z_expandable, zout_start, zout_end, stbi__context, stbi__uint32, img_x, img_y, stbi__malloc, STBI_FREE, img_out_n, expanded, idata: from unmapped/support/FreeFunction_5a37c0.h, labelled there
// stbi_uc: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15d8600.h"

namespace StbImageB
{
int stbi__do_zlib(stbi__zbuf *a, char *obuf, int olen, int, int parse_header);
int stbi__compute_transparency(stbi__png *z, stbi_uc *__restrict tc, int out_n);
int stbi__expand_png_palette(stbi__png *a, stbi_uc *__restrict palette, int, int pal_img_n);
int stbi__parse_png_file(stbi__png *z);  // callee at 0x15d6020, declared only; its callers here pass the decoder alone
unsigned char *stbi__do_png(stbi__png *__restrict p, int *x, int *y, int *comp);
}  // namespace StbImageB

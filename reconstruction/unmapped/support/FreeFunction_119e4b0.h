// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngrtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_set_crc_action, png_set_dither, png_set_rgb_to_gray_fixed, png_do_read_transformations, png_dsort_struct, next, left, right, png_dsort, png_dsortp, png_dsortpp, crit_action, ancil_action, maximum_colors, histogram, full_dither, error_action: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// green, msg, num_palette, palette, png_ptr, red, row, row_info, rowbytes: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_do_background, png_do_bgr, png_do_dither, png_do_expand, png_do_expand_palette, png_do_gamma, png_do_gray_to_rgb, png_do_invert, png_do_packswap, png_do_read_filler, png_do_read_invert_alpha, png_do_read_swap_alpha, png_do_rgb_to_gray, png_do_strip_filler, png_do_swap, png_do_unpack, png_do_unshift, png_error, png_free, png_malloc, png_malloc_warn, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

typedef struct png_dsort_struct
{
   struct png_dsort_struct * next;
   png_byte left;
   png_byte right;
} png_dsort;
typedef png_dsort *       png_dsortp;
typedef png_dsort * * png_dsortpp;

void png_set_crc_action(png_structp png_ptr, int crit_action, int ancil_action);
void png_set_dither(png_structp png_ptr, png_colorp palette, int num_palette, int maximum_colors, png_uint_16p histogram, int full_dither);
void png_set_rgb_to_gray_fixed(png_structp png_ptr, int error_action, png_fixed_point red, png_fixed_point green);
void png_do_read_transformations(png_structp png_ptr);

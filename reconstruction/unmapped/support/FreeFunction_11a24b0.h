// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngset.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_set_cHRM, png_set_cHRM_fixed, png_set_gAMA, png_set_gAMA_fixed, png_set_hIST, png_set_IHDR, png_set_pCAL, png_set_PLTE, png_set_sRGB_gAMA_and_cHRM, png_set_iCCP, png_set_text_2, png_set_tRNS, png_set_sPLT, png_set_unknown_chunks, png_set_keep_unknown_chunks, keep, num_chunks: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// X0, X1, blue_x, blue_y, file_gamma, gamma, green_x, green_y, height, hist, info_ptr, int_gamma, intent, interlace_type, length, name, nentries, nparams, num_palette, num_text, num_trans, num_unknowns, palette, params, png_ptr, profile, proflen, purpose, red_x, red_y, size, text_ptr, trans, trans_values, type, units, white_x, white_y, width: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// unknowns: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_error, png_free, png_free_data, png_malloc, png_malloc_warn, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
// bit_depth, chunk_list, color_type, compression_type, entries, filter_type: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

void png_set_cHRM(png_structp png_ptr, png_infop info_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y);
void png_set_cHRM_fixed(png_structp png_ptr, png_infop info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y);
void png_set_gAMA(png_structp png_ptr, png_infop info_ptr, double file_gamma);
void png_set_gAMA_fixed(png_structp png_ptr, png_infop info_ptr, png_fixed_point int_gamma);
void png_set_hIST(png_structp png_ptr, png_infop info_ptr, png_uint_16p hist);
void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type);
void png_set_pCAL(png_structp png_ptr, png_infop info_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_charp units, png_charpp params);
void png_set_PLTE(png_structp png_ptr, png_infop info_ptr, png_colorp palette, int num_palette);
void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent);
void png_set_iCCP(png_structp png_ptr, png_infop info_ptr, png_charp name, int compression_type, png_charp profile, png_uint_32 proflen);
int png_set_text_2(png_structp png_ptr, png_infop info_ptr, png_textp text_ptr, int num_text);
void png_set_tRNS(png_structp png_ptr, png_infop info_ptr, png_bytep trans, int num_trans, png_color_16p trans_values);
void png_set_sPLT(png_structp png_ptr, png_infop info_ptr, png_sPLT_tp entries, int nentries);
void png_set_unknown_chunks(png_structp png_ptr, png_infop info_ptr, png_unknown_chunkp unknowns, int num_unknowns);
void png_set_keep_unknown_chunks(png_structp png_ptr, int keep, png_bytep chunk_list, int num_chunks);

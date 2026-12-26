// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngwutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_write_chunk, png_text_compress, png_write_compressed_data_out, png_write_IHDR, png_write_PLTE, png_write_gAMA, png_write_gAMA_fixed, png_write_sRGB, png_write_iCCP, png_write_sPLT, png_write_sBIT, png_write_cHRM, png_write_cHRM_fixed, png_write_tRNS, png_write_bKGD, png_write_hIST, png_check_keyword, png_write_tEXt: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_write_zTXt, png_write_oFFs, png_write_pCAL, png_write_sCAL, png_write_pHYs, png_write_tIME, input_len, num_output_ptr, max_output_ptr, output_ptr, compression_state, comp, new_key: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// X0, X1, back, blue_x, blue_y, buf, chunk_name, compression, data, file_gamma, filter_type, green_x, green_y, height, hist, input, interlace_type, key, length, mod_time, msg, name, nparams, num_hist, num_pal, num_trans, palette, params, png_ptr, profile, profile_len, purpose, red_x, red_y, sbit, size, spalette, srgb_intent, text, text_len, tran, trans, type, unit, unit_type, units, white_x, white_y, width, x_offset, x_pixels_per_unit, y_offset, y_pixels_per_unit: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_IHDR, png_PLTE, png_bKGD, png_cHRM, png_calculate_crc, png_error, png_free, png_gAMA, png_hIST, png_iCCP, png_malloc, png_malloc_warn, png_oFFs, png_pCAL, png_pHYs, png_reset_crc, png_sBIT, png_sCAL, png_sPLT, png_sRGB, png_tEXt, png_tIME, png_tRNS, png_warning, png_write_data, png_zTXt, png_zalloc: from unmapped/support/FreeFunction_1196a30.h, labelled there
// bit_depth, color_type, compression_type: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

typedef struct
{
    char *input;   /* the uncompressed input data */
    int input_len;   /* its length */
    int num_output_ptr; /* number of output pointers used */
    int max_output_ptr; /* size of output_ptr */
    png_charpp output_ptr; /* array of pointers to output */
} compression_state;

void png_write_chunk(png_structp png_ptr, png_bytep chunk_name, png_bytep data, png_size_t length);
int png_text_compress(png_structp png_ptr, png_charp text, png_size_t text_len, int compression, compression_state *comp);
void png_write_compressed_data_out(png_structp png_ptr, compression_state *comp);
void png_write_IHDR(png_structp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type);
void png_write_PLTE(png_structp png_ptr, png_colorp palette, png_uint_32 num_pal);
void png_write_gAMA(png_structp png_ptr, double file_gamma);
void png_write_gAMA_fixed(png_structp png_ptr, png_fixed_point file_gamma);
void png_write_sRGB(png_structp png_ptr, int srgb_intent);
void png_write_iCCP(png_structp png_ptr, png_charp name, int compression_type, png_charp profile, int profile_len);
void png_write_sPLT(png_structp png_ptr, png_sPLT_tp spalette);
void png_write_sBIT(png_structp png_ptr, png_color_8p sbit, int color_type);
void png_write_cHRM(png_structp png_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y);
void png_write_cHRM_fixed(png_structp png_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y);
void png_write_tRNS(png_structp png_ptr, png_bytep trans, png_color_16p tran, int num_trans, int color_type);
void png_write_bKGD(png_structp png_ptr, png_color_16p back, int color_type);
void png_write_hIST(png_structp png_ptr, png_uint_16p hist, int num_hist);
png_size_t png_check_keyword(png_structp png_ptr, png_charp key, png_charpp new_key);
void png_write_tEXt(png_structp png_ptr, png_charp key, png_charp text, png_size_t text_len);
void png_write_zTXt(png_structp png_ptr, png_charp key, png_charp text, png_size_t text_len, int compression);
void png_write_oFFs(png_structp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type);
void png_write_pCAL(png_structp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_charp units, png_charpp params);
void png_write_sCAL(png_structp png_ptr, int unit, double width, double height);
void png_write_pHYs(png_structp png_ptr, png_uint_32 x_pixels_per_unit, png_uint_32 y_pixels_per_unit, int unit_type);
void png_write_tIME(png_structp png_ptr, png_timep mod_time);

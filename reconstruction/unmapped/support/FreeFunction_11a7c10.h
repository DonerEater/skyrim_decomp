// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngrutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_crc_finish, png_decompress_chunk, png_handle_IHDR, png_handle_PLTE, png_handle_IEND, png_handle_gAMA, png_handle_cHRM, png_handle_iCCP, png_handle_bKGD, png_handle_hIST, png_read_finish_row, comp_type, chunkdata, chunklength, prefix_size, newlength: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// buf, file_gamma, gamma, i, info_ptr, interlace_type, length, msg, palette, png_ptr, skip, text: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_IDAT, png_chunk_error, png_chunk_warning, png_crc_error, png_error, png_free, png_malloc, png_malloc_warn, png_memset_check, png_pass_inc, png_pass_start, png_pass_yinc, png_pass_ystart, png_read_data, png_reset_crc, png_set_IHDR, png_set_PLTE, png_set_bKGD, png_set_cHRM, png_set_cHRM_fixed, png_set_gAMA, png_set_gAMA_fixed, png_set_hIST, png_set_iCCP, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

int png_crc_finish(png_structp png_ptr, png_uint_32 skip);
png_charp png_decompress_chunk(png_structp png_ptr, int comp_type, png_charp chunkdata, png_size_t chunklength, png_size_t prefix_size, png_size_t *newlength);
void png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_PLTE(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_IEND(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_cHRM(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_iCCP(png_structp png_ptr, png_infop info_ptr, png_uint_32 length) /* Note: this does not properly handle chunks that are > 64K under DOS */;
void png_handle_bKGD(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_hIST(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_read_finish_row(png_structp png_ptr);

// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngwrite.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_write_info_before_PLTE, png_write_info, png_write_end, png_create_write_struct_2, png_write_init, png_write_init_2, png_write_init_3, png_write_image, png_write_flush, png_destroy_write_struct, png_write_destroy, png_set_filter, png_set_compression_window_bits, png_write_png, user_png_ver, warn_fn, png_struct_size: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_info_size, ptr_ptr, png_ptr_ptr, info_ptr_ptr, filters, window_bits, transforms: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// error_fn, error_ptr, free_fn, image, info_ptr, malloc_fn, mem_ptr, method, msg, params, png_ptr, row, up, warning_fn: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_create_struct_2, png_destroy_struct, png_destroy_struct_2, png_do_write_interlace, png_do_write_intrapixel, png_do_write_transformations, png_error, png_flush, png_free, png_free_data, png_handle_as_unknown, png_malloc, png_memcpy_check, png_set_bgr, png_set_error_fn, png_set_filler, png_set_filter_heuristics, png_set_interlace_handling, png_set_invert_alpha, png_set_invert_mono, png_set_mem_fn, png_set_packing, png_set_packswap, png_set_shift, png_set_swap, png_set_swap_alpha, png_set_write_fn, png_warning, png_write_IDAT, png_write_IEND, png_write_IHDR, png_write_PLTE, png_write_bKGD, png_write_cHRM, png_write_chunk, png_write_find_filter, png_write_finish_row, png_write_gAMA, png_write_hIST, png_write_iCCP, png_write_oFFs, png_write_pCAL, png_write_pHYs, png_write_sBIT, png_write_sCAL, png_write_sPLT, png_write_sRGB, png_write_sig, png_write_start_row, png_write_tEXt, png_write_tIME, png_write_tRNS, png_write_zTXt: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

void png_write_info_before_PLTE(png_structp png_ptr, png_infop info_ptr);
void png_write_info(png_structp png_ptr, png_infop info_ptr);
void png_write_end(png_structp png_ptr, png_infop info_ptr);
png_structp png_create_write_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn);
void png_write_init(png_structp png_ptr);
void png_write_init_2(png_structp png_ptr, png_const_charp user_png_ver, png_size_t png_struct_size, png_size_t png_info_size);
void png_write_init_3(png_structpp ptr_ptr, png_const_charp user_png_ver, png_size_t png_struct_size);
void png_write_image(png_structp png_ptr, png_bytepp image);
void png_write_flush(png_structp png_ptr);
void png_destroy_write_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr);
void png_write_destroy(png_structp png_ptr);
void png_set_filter(png_structp png_ptr, int method, int filters);
void png_set_compression_window_bits(png_structp png_ptr, int window_bits);
void png_write_png(png_structp png_ptr, png_infop info_ptr, int transforms, voidp params);

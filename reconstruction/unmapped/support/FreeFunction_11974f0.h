// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngread.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_create_read_struct_2, png_read_init, png_read_init_2, png_read_init_3, png_read_info, png_read_row, png_read_end, png_destroy_read_struct, png_read_destroy, png_read_png, user_png_ver, warn_fn, png_struct_size, png_info_size, ptr_ptr, dsp_row, png_ptr_ptr, info_ptr_ptr, end_info_ptr_ptr, end_info_ptr, transforms: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// buf, free_fn, info_ptr, length, malloc_fn, mem_ptr, msg, params, png_ptr, row: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_IDAT, png_IEND, png_IHDR, png_PLTE, png_bKGD, png_cHRM, png_combine_row, png_crc_finish, png_create_struct_2, png_destroy_struct, png_destroy_struct_2, png_do_read_interlace, png_do_read_intrapixel, png_do_read_transformations, png_error, png_free, png_free_data, png_gAMA, png_get_sBIT, png_get_valid, png_hIST, png_handle_IEND, png_handle_IHDR, png_handle_PLTE, png_handle_as_unknown, png_handle_bKGD, png_handle_cHRM, png_handle_gAMA, png_handle_hIST, png_handle_iCCP, png_handle_oFFs, png_handle_pCAL, png_handle_pHYs, png_handle_sBIT, png_handle_sCAL, png_handle_sPLT, png_handle_sRGB, png_handle_tEXt, png_handle_tIME, png_handle_tRNS, png_handle_unknown, png_handle_zTXt, png_iCCP, png_info_destroy, png_malloc, png_memcpy_check, png_oFFs, png_pCAL, png_pHYs, png_pass_dsp_mask, png_pass_mask, png_read_data, png_read_filter_row, png_read_finish_row, png_read_image, png_read_start_row, png_read_transform_info, png_reset_crc, png_sBIT, png_sCAL, png_sPLT, png_sRGB, png_set_bgr, png_set_error_fn, png_set_invert_alpha, png_set_invert_mono, png_set_mem_fn, png_set_packswap, png_set_shift, png_set_swap, png_set_swap_alpha, png_sig_cmp, png_tEXt, png_tIME, png_tRNS, png_warning, png_zTXt, png_zalloc: from unmapped/support/FreeFunction_1196a30.h, labelled there
// error_fn, error_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

png_structp png_create_read_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn);
void png_read_init(png_structp png_ptr);
void png_read_init_2(png_structp png_ptr, png_const_charp user_png_ver, png_size_t png_struct_size, png_size_t png_info_size);
void png_read_init_3(png_structpp ptr_ptr, png_const_charp user_png_ver, png_size_t png_struct_size);
void png_read_info(png_structp png_ptr, png_infop info_ptr);
void png_read_row(png_structp png_ptr, png_bytep row, png_bytep dsp_row);
void png_read_end(png_structp png_ptr, png_infop info_ptr);
void png_destroy_read_struct(png_structpp png_ptr_ptr, png_infopp info_ptr_ptr, png_infopp end_info_ptr_ptr);
void png_read_destroy(png_structp png_ptr, png_infop info_ptr, png_infop end_info_ptr);
void png_read_png(png_structp png_ptr, png_infop info_ptr, int transforms, voidp params);

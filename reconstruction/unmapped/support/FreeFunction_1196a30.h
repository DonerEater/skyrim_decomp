// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196af0.h, unmapped/support/FreeFunction_1197330.h, unmapped/support/FreeFunction_11a1080.h, unmapped/support/FreeFunction_11a16f0.h, unmapped/support/FreeFunction_11a17c0.h, unmapped/support/FreeFunction_11a17d0.h, unmapped/wrappers/FreeFunction_11a1850.h, unmapped/wrappers/FreeFunction_11a18c0.h, unmapped/support/FreeFunction_11a18e0.h, unmapped/support/FreeFunction_11a2140.h, unmapped/support/FreeFunction_11a2360.h, unmapped/support/FreeFunction_11a2820.h, unmapped/wrappers/FreeFunction_11a3280.h, unmapped/support/FreeFunction_11a3490.h, unmapped/wrappers/FreeFunction_11a3820.h, unmapped/support/FreeFunction_11a6e60.h, unmapped/support/FreeFunction_11a6e70.h, unmapped/support/FreeFunction_11a6f40.h, unmapped/support/FreeFunction_11a6fd0.h, unmapped/support/FreeFunction_11a7700.h, unmapped/support/FreeFunction_11a7790.h, unmapped/support/FreeFunction_11af710.h, unmapped/support/FreeFunction_226ba0.h, unmapped/support/FreeFunction_90f160.h, unmapped/support/FreeFunction_a96fb0.h, leaves/ItemQueries.h, unmapped/support/Obj11a0e50.h, unmapped/support/Obj11a1050.h, unmapped/support/Obj11a1060.h, unmapped/support/Obj11a16b0.h, unmapped/support/Obj11a2100.h, unmapped/support/Obj11a3560.h, unmapped/support/Obj11a70c0.h, unmapped/support/Obj11a7730.h, unmapped/support/Obj11a7750.h, unmapped/support/Obj11a7770.h, unmapped/support/Obj11a77b0.h, unmapped/support/Obj11a77d0.h, leaves/RecordUpdates.h, unmapped/leaves/Unk11a7690_11a7690.h, unmapped/leaves/Unk11a7740_11a7740.h and skyrim_shared/pathfinding/Unlock11a6ee0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.c, png.h and pngconf.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators where the type allows it, the functions of zlib and of the C runtime declared here, pointer macros written out.
// png_pass_start, png_pass_inc, png_pass_ystart, png_pass_yinc, png_pass_mask, png_pass_dsp_mask, png_IHDR, png_IDAT, png_IEND, png_PLTE, png_bKGD, png_cHRM, png_gAMA, png_hIST, png_iCCP, png_oFFs, png_pCAL, png_sCAL, png_pHYs, png_sBIT, png_sPLT, png_sRGB: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_tEXt, png_tIME, png_tRNS, png_zTXt, png_handle_as_unknown, png_ptr, png_sig_cmp, sig, num_to_check, png_read_image, png_set_filter_heuristics, num_weights, png_do_background, gamma_16, png_do_dither, dither_lookup, png_do_expand, trans_value, png_do_expand_palette, png_do_gamma, png_do_gray_to_rgb: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_do_read_filler, png_do_read_intrapixel, png_do_read_invert_alpha, png_do_read_swap_alpha, png_do_read_transformations, png_do_rgb_to_gray, png_do_unpack, png_do_unshift, sig_bits, png_init_read_transformations, png_read_transform_info, info_ptr, png_chunk_warning, warning_message, error_message, png_set_IHDR: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_set_PLTE, png_set_cHRM, white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y, png_set_cHRM_fixed, png_set_gAMA, file_gamma, png_set_gAMA_fixed, png_set_hIST, png_set_iCCP, proflen, png_set_pCAL, purpose, nparams, params, png_set_sPLT, png_set_sRGB_gAMA_and_cHRM, png_set_tRNS: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_set_text_2, text_ptr, png_set_unknown_chunks, unknowns, num_unknowns, png_create_struct_2, png_memcpy_check, s1, s2, png_memset_check, png_do_bgr, png_do_invert, png_do_packswap, png_do_strip_filler, png_set_filler, filler_loc, png_combine_row, mask, png_crc_error, png_crc_finish, png_do_read_interlace: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_handle_IEND, png_handle_IHDR, png_handle_PLTE, png_handle_bKGD, png_handle_cHRM, png_handle_gAMA, png_handle_hIST, png_handle_iCCP, png_handle_oFFs, png_handle_pCAL, png_handle_pHYs, png_handle_sBIT, png_handle_sCAL, png_handle_sPLT, png_handle_sRGB, png_handle_tEXt, png_handle_tIME, png_handle_tRNS, png_handle_unknown: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_handle_zTXt, png_read_filter_row, png_read_finish_row, png_read_start_row, png_do_write_interlace, png_write_IDAT, png_write_IEND, png_write_IHDR, png_write_PLTE, num_pal, png_write_bKGD, back, png_write_cHRM, png_write_chunk, png_write_find_filter, png_write_finish_row, png_write_gAMA, png_write_hIST, num_hist: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_write_iCCP, profile_len, png_write_oFFs, unit_type, png_write_pCAL, png_write_pHYs, png_write_sBIT, sbit, png_write_sCAL, png_write_sPLT, spalette, png_write_sRGB, png_write_start_row, png_write_tEXt, text_len, png_write_tIME, png_write_tRNS, tran, png_write_zTXt, png_do_pack, png_do_shift, png_do_write_intrapixel: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_do_write_invert_alpha, png_do_write_swap_alpha, png_do_write_transformations, png_reset_crc, png_chunk_error, png_set_error_fn, png_warning, png_flush, png_set_write_fn, png_write_data, png_read_data, png_get_sBIT: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_get_valid, flag, png_set_bKGD, png_set_oFFs, offset_x, offset_y, png_set_pHYs, res_x, res_y, png_set_sBIT, png_set_sCAL, png_set_tIME, png_destroy_struct, struct_ptr, png_destroy_struct_2, png_free, png_malloc, png_malloc_warn, png_set_mem_fn, png_do_swap, png_set_bgr, png_set_interlace_handling: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_set_invert_alpha, png_set_invert_mono, png_set_packing, png_set_packswap, png_set_shift, true_bits, png_set_swap, png_set_swap_alpha, png_write_sig, png_zalloc, png_calculate_crc, png_create_info_struct, png_free_data, num, png_info_destroy, png_convert_to_rfc1123, ptime: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// X0, X1: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// ItemQueries, ItemQueryData, SampleLayout, SwapSamples_11a75d0, data, entries, flags, key, second, ApplyUpdate_11a3540, RecordUpdateData, RecordUpdates, UpdateTarget, ValueUpdate, Context11a6ee0, Function11a6ee0, Unlock11a6ee0, FlagObject11a7690, Function11a7690, Unk11a7690, FlagObject11a7740, Function11a7740, Unk11a7740, ResetCrcState, Function11a1080, Function11a16f0, Handler_11a16f0, Function11a17c0, Target11a17c0, Callback_11a17d0, Function11a17d0, State_11a17d0, Callback_11a18e0, Function11a18e0, State_11a18e0, FunctionObject, PngValidInfo, valid, Data11a2820, Dest11a2820, Function11a2820, Function11a3490, Function11a6e60, Callback_11a6e70, Function11a6e70, Context_11a6f40, Function11a6f40, Function11a6fd0, InterlaceHandlingObject, Function11a7790, Owner11a7790, Target11a7790, Function11af710, Reader11af710, FormatString226ba0, ContextA96fb0, Functiona96fb0, Function11a0e50, Obj11a0e50, Target11a0e50, Function11a1050, Obj11a1050, Target11a1050, Function11a1060, Obj11a1060, Target11a1060, Function11a16b0, Obj11a16b0, DataA11a2100, Function11a2100, Obj11a2100, Function11a3560, Obj11a3560, Function11a70c0, Obj11a70c0, Function11a7730, Obj11a7730, Target11a7730, Function11a7750, Obj11a7750, Function11a7770, Obj11a7770, Function11a77b0, Obj11a77b0, Function11a77d0, Obj11a77d0, Target11a77d0, Bytef, chunk_list, chunk_name, crc, day, free_me, height, hist, hour, iccp_name, iccp_profile, memset, minute, month, num_chunk_list, pcal_nparams, pcal_params, pcal_purpose, pcal_units, png_byte, png_bytep, png_bytepp, png_charp, png_charpp, png_color_16p, png_color_8p, png_colorp, png_const_charp, png_doublep, png_fixed_point, png_infop, png_infopp, png_int_32, png_row_infop, png_sPLT_tp, png_size_t, png_structp, png_textp, png_timep, png_uint_16p, png_uint_16pp, png_uint_32, png_unknown_chunkp, png_voidp, row_pointers, splt_palettes, splt_palettes_num, time_buffer, uInt, unknown_chunk, unknown_chunks, unknown_chunks_num, voidpf, year, z_stream, Function11a1850, Function11a18c0, Function11a3280, Dst11a3820, Function11a3820, Host11a3820: from the 41 headers that the exposure line names, labelled there
// background, background_1, bit_depth, color_type, compression, compression_type, error_fn, error_ptr, filler, filter, filter_costs, filter_type, filter_weights, free_fn, gamma_16_from_1, gamma_16_table, gamma_16_to_1, gamma_from_1, gamma_shift, gamma_table, gamma_to_1, heuristic_method, image, int_gamma, intent, interlace_type, io_ptr, items, length, malloc_fn, mem_ptr, mod_time, name, nentries, num_palette, num_text, num_trans, output_flush_fn, palette, palette_lookup, pass, prev_row, profile, ptr, row, row_info, sig_bit, size, skip, srgb_intent, start, text, trans, trans_values, type, unit, units, value, warning_fn, width, write_data_fn, x_offset, x_pixels_per_unit, y_offset, y_pixels_per_unit: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1196af0.h"
#include "FreeFunction_1197330.h"
#include "FreeFunction_11a1080.h"
#include "FreeFunction_11a16f0.h"
#include "FreeFunction_11a17c0.h"
#include "FreeFunction_11a17d0.h"
#include "../wrappers/FreeFunction_11a1850.h"
#include "../wrappers/FreeFunction_11a18c0.h"
#include "FreeFunction_11a18e0.h"
#include "FreeFunction_11a2140.h"
#include "FreeFunction_11a2360.h"
#include "FreeFunction_11a2820.h"
#include "../wrappers/FreeFunction_11a3280.h"
#include "FreeFunction_11a3490.h"
#include "../wrappers/FreeFunction_11a3820.h"
#include "FreeFunction_11a6e60.h"
#include "FreeFunction_11a6e70.h"
#include "FreeFunction_11a6f40.h"
#include "FreeFunction_11a6fd0.h"
#include "FreeFunction_11a7700.h"
#include "FreeFunction_11a7790.h"
#include "FreeFunction_11af710.h"
#include "FreeFunction_226ba0.h"
#include "FreeFunction_90f160.h"
#include "FreeFunction_a96fb0.h"
#include "../../leaves/ItemQueries.h"
#include "Obj11a0e50.h"
#include "Obj11a1050.h"
#include "Obj11a1060.h"
#include "Obj11a16b0.h"
#include "Obj11a2100.h"
#include "Obj11a3560.h"
#include "Obj11a70c0.h"
#include "Obj11a7730.h"
#include "Obj11a7750.h"
#include "Obj11a7770.h"
#include "Obj11a77b0.h"
#include "Obj11a77d0.h"
#include "../../leaves/RecordUpdates.h"
#include "../leaves/Unk11a7690_11a7690.h"
#include "../leaves/Unk11a7740_11a7740.h"
#include "../../skyrim_shared/pathfinding/Unlock11a6ee0.h"

extern const int png_pass_start[7];  // at 0x1ab8120
extern const int png_pass_inc[7];  // at 0x1ab8140
extern const int png_pass_ystart[7];  // at 0x1ab8160
extern const int png_pass_yinc[7];  // at 0x1ab8180
extern const int png_pass_mask[7];  // at 0x1ab81a0
extern const int png_pass_dsp_mask[7];  // at 0x1ab81c0
extern const png_byte png_IHDR[5];  // at 0x1ab81dc
extern const png_byte png_IDAT[5];  // at 0x1ab81e4
extern const png_byte png_IEND[5];  // at 0x1ab81ec
extern const png_byte png_PLTE[5];  // at 0x1ab81f4
extern const png_byte png_bKGD[5];  // at 0x1ab81fc
extern const png_byte png_cHRM[5];  // at 0x1ab8204
extern const png_byte png_gAMA[5];  // at 0x1ab820c
extern const png_byte png_hIST[5];  // at 0x1ab8214
extern const png_byte png_iCCP[5];  // at 0x1ab821c
extern const png_byte png_oFFs[5];  // at 0x1ab822c
extern const png_byte png_pCAL[5];  // at 0x1ab8234
extern const png_byte png_sCAL[5];  // at 0x1ab823c
extern const png_byte png_pHYs[5];  // at 0x1ab8244
extern const png_byte png_sBIT[5];  // at 0x1ab824c
extern const png_byte png_sPLT[5];  // at 0x1ab8254
extern const png_byte png_sRGB[5];  // at 0x1ab825c
extern const png_byte png_tEXt[5];  // at 0x1ab8264
extern const png_byte png_tIME[5];  // at 0x1ab826c
extern const png_byte png_tRNS[5];  // at 0x1ab8274
extern const png_byte png_zTXt[5];  // at 0x1ab827c

int png_handle_as_unknown(png_structp png_ptr, png_bytep chunk_name);  // at 0x11971c0
int png_sig_cmp(png_bytep sig, png_size_t start, png_size_t num_to_check);  // at 0x11973c0
void png_read_image(png_structp png_ptr, png_bytepp image);  // at 0x1197e80
void png_set_filter_heuristics(png_structp png_ptr, int heuristic_method, int num_weights, png_doublep filter_weights, png_doublep filter_costs);  // at 0x11995c0
void png_do_background(png_row_infop row_info, png_bytep row, png_color_16p trans_values, png_color_16p background , png_color_16p background_1, png_bytep gamma_table, png_bytep gamma_from_1, png_bytep gamma_to_1, png_uint_16pp gamma_16, png_uint_16pp gamma_16_from_1, png_uint_16pp gamma_16_to_1, int gamma_shift );  // at 0x119bd50
void png_do_dither(png_row_infop row_info, png_bytep row, png_bytep palette_lookup, png_bytep dither_lookup);  // at 0x119cf80
void png_do_expand(png_row_infop row_info, png_bytep row, png_color_16p trans_value);  // at 0x119d130
void png_do_expand_palette(png_row_infop row_info, png_bytep row, png_colorp palette, png_bytep trans, int num_trans);  // at 0x119d5a0
void png_do_gamma(png_row_infop row_info, png_bytep row, png_bytep gamma_table, png_uint_16pp gamma_16_table, int gamma_shift);  // at 0x119d800
void png_do_gray_to_rgb(png_row_infop row_info, png_bytep row);  // at 0x119dca0
void png_do_read_filler(png_row_infop row_info, png_bytep row, png_uint_32 filler, png_uint_32 flags);  // at 0x119de60
void png_do_read_intrapixel(png_row_infop row_info, png_bytep row);  // at 0x119e180
void png_do_read_invert_alpha(png_row_infop row_info, png_bytep row);  // at 0x119e270
void png_do_read_swap_alpha(png_row_infop row_info, png_bytep row);  // at 0x119e370
void png_do_read_transformations(png_structp png_ptr);  // at 0x119e4b0
int png_do_rgb_to_gray(png_structp png_ptr, png_row_infop row_info, png_bytep row);  // at 0x119ea10
void png_do_unpack(png_row_infop row_info, png_bytep row);  // at 0x119f0f0
void png_do_unshift(png_row_infop row_info, png_bytep row, png_color_8p sig_bits);  // at 0x119f250
void png_init_read_transformations(png_structp png_ptr);  // at 0x119f460
void png_read_transform_info(png_structp png_ptr, png_infop info_ptr);  // at 0x11a01a0
void png_chunk_warning(png_structp png_ptr, png_const_charp warning_message);  // at 0x11a10e0
void png_error(png_structp png_ptr, png_const_charp error_message);  // at 0x11a14b0
void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type);  // at 0x11a24b0
void png_set_PLTE(png_structp png_ptr, png_infop info_ptr, png_colorp palette, int num_palette);  // at 0x11a2730
void png_set_cHRM(png_structp png_ptr, png_infop info_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y);  // at 0x11a2850
void png_set_cHRM_fixed(png_structp png_ptr, png_infop info_ptr, png_fixed_point white_x, png_fixed_point white_y, png_fixed_point red_x, png_fixed_point red_y, png_fixed_point green_x, png_fixed_point green_y, png_fixed_point blue_x, png_fixed_point blue_y);  // at 0x11a2ac0
void png_set_gAMA(png_structp png_ptr, png_infop info_ptr, double file_gamma);  // at 0x11a2d90
void png_set_gAMA_fixed(png_structp png_ptr, png_infop info_ptr, png_fixed_point int_gamma);  // at 0x11a2e30
void png_set_hIST(png_structp png_ptr, png_infop info_ptr, png_uint_16p hist);  // at 0x11a2ed0
void png_set_iCCP(png_structp png_ptr, png_infop info_ptr, png_charp name, int compression_type, png_charp profile, png_uint_32 proflen);  // at 0x11a2fc0
void png_set_pCAL(png_structp png_ptr, png_infop info_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_charp units, png_charpp params);  // at 0x11a32b0
void png_set_sPLT(png_structp png_ptr, png_infop info_ptr, png_sPLT_tp entries, int nentries);  // at 0x11a3590
void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent);  // at 0x11a3740
void png_set_tRNS(png_structp png_ptr, png_infop info_ptr, png_bytep trans, int num_trans, png_color_16p trans_values);  // at 0x11a3850
int png_set_text_2(png_structp png_ptr, png_infop info_ptr, png_textp text_ptr, int num_text);  // at 0x11a3940
void png_set_unknown_chunks(png_structp png_ptr, png_infop info_ptr, png_unknown_chunkp unknowns, int num_unknowns);  // at 0x11a3b60
png_voidp png_create_struct_2(int type, png_malloc_ptr malloc_fn, png_voidp mem_ptr);  // at 0x11a6dc0
png_voidp png_memcpy_check(png_structp png_ptr, png_voidp s1, png_voidp s2, png_uint_32 length);  // at 0x11a7020
png_voidp png_memset_check(png_structp png_ptr, png_voidp s1, int value, png_uint_32 length);  // at 0x11a7070
void png_do_bgr(png_row_infop row_info, png_bytep row);  // at 0x11a70e0
void png_do_invert(png_row_infop row_info, png_bytep row);  // at 0x11a71e0
void png_do_packswap(png_row_infop row_info, png_bytep row);  // at 0x11a72b0
void png_do_strip_filler(png_row_infop row_info, png_bytep row, png_uint_32 flags);  // at 0x11a7320
void png_set_filler(png_structp png_ptr, png_uint_32 filler, int filler_loc);  // at 0x11a76a0
void png_combine_row(png_structp png_ptr, png_bytep row, int mask);  // at 0x11a7870
int png_crc_error(png_structp png_ptr);  // at 0x11a7b60
int png_crc_finish(png_structp png_ptr, png_uint_32 skip);  // at 0x11a7c10
void png_do_read_interlace(png_structp png_ptr);  // at 0x11a8120
void png_handle_IEND(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a8620
void png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a8680
void png_handle_PLTE(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a8880
void png_handle_bKGD(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a8a50
void png_handle_cHRM(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a8c90
void png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9360
void png_handle_hIST(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9550
void png_handle_iCCP(png_structp png_ptr, png_infop info_ptr, png_uint_32 length) /* Note: this does not properly handle chunks that are > 64K under DOS */;  // at 0x11a96f0
void png_handle_oFFs(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9910
void png_handle_pCAL(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9a60
void png_handle_pHYs(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9d90
void png_handle_sBIT(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11a9ee0
void png_handle_sCAL(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aa070
void png_handle_sPLT(png_structp png_ptr, png_infop info_ptr, png_uint_32 length) /* Note: this does not properly handle chunks that are > 64K under DOS */;  // at 0x11aa240
void png_handle_sRGB(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aa4f0
void png_handle_tEXt(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aa740
void png_handle_tIME(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aa8b0
void png_handle_tRNS(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aa9f0
void png_handle_unknown(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aac70
void png_handle_zTXt(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);  // at 0x11aae80
void png_read_filter_row(png_structp png_ptr, png_row_infop row_info, png_bytep row, png_bytep prev_row, int filter);  // at 0x11ab040
void png_read_finish_row(png_structp png_ptr);  // at 0x11ab3f0
void png_read_start_row(png_structp png_ptr);  // at 0x11ab750
void png_do_write_interlace(png_row_infop row_info, png_bytep row, int pass);  // at 0x11abc20
void png_write_IDAT(png_structp png_ptr, png_bytep data, png_size_t length);  // at 0x11ac1e0
void png_write_IEND(png_structp png_ptr);  // at 0x11ac330
void png_write_IHDR(png_structp png_ptr, png_uint_32 width, png_uint_32 height, int bit_depth, int color_type, int compression_type, int filter_type, int interlace_type);  // at 0x11ac3e0
void png_write_PLTE(png_structp png_ptr, png_colorp palette, png_uint_32 num_pal);  // at 0x11ac850
void png_write_bKGD(png_structp png_ptr, png_color_16p back, int color_type);  // at 0x11ac980
void png_write_cHRM(png_structp png_ptr, double white_x, double white_y, double red_x, double red_y, double green_x, double green_y, double blue_x, double blue_y);  // at 0x11acc10
void png_write_chunk(png_structp png_ptr, png_bytep chunk_name, png_bytep data, png_size_t length);  // at 0x11ad240
void png_write_find_filter(png_structp png_ptr, png_row_infop row_info);  // at 0x11ad650
void png_write_finish_row(png_structp png_ptr);  // at 0x11ae490
void png_write_gAMA(png_structp png_ptr, double file_gamma);  // at 0x11ae690
void png_write_hIST(png_structp png_ptr, png_uint_16p hist, int num_hist);  // at 0x11ae870
void png_write_iCCP(png_structp png_ptr, png_charp name, int compression_type, png_charp profile, int profile_len);  // at 0x11ae9b0
void png_write_oFFs(png_structp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type);  // at 0x11aeb10
void png_write_pCAL(png_structp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_charp units, png_charpp params);  // at 0x11aec70
void png_write_pHYs(png_structp png_ptr, png_uint_32 x_pixels_per_unit, png_uint_32 y_pixels_per_unit, int unit_type);  // at 0x11aef60
void png_write_sBIT(png_structp png_ptr, png_color_8p sbit, int color_type);  // at 0x11af0c0
void png_write_sCAL(png_structp png_ptr, int unit, double width, double height);  // at 0x11af250
void png_write_sPLT(png_structp png_ptr, png_sPLT_tp spalette);  // at 0x11af3d0
void png_write_sRGB(png_structp png_ptr, int srgb_intent);  // at 0x11af620
void png_write_start_row(png_structp png_ptr);  // at 0x11af780
void png_write_tEXt(png_structp png_ptr, png_charp key, png_charp text, png_size_t text_len);  // at 0x11af920
void png_write_tIME(png_structp png_ptr, png_timep mod_time);  // at 0x11afa40
void png_write_tRNS(png_structp png_ptr, png_bytep trans, png_color_16p tran, int num_trans, int color_type);  // at 0x11afbb0
void png_write_zTXt(png_structp png_ptr, png_charp key, png_charp text, png_size_t text_len, int compression);  // at 0x11afe10
void png_do_pack(png_row_infop row_info, png_bytep row, png_uint_32 bit_depth);  // at 0x11affa0
void png_do_shift(png_row_infop row_info, png_bytep row, png_color_8p bit_depth);  // at 0x11b0110
void png_do_write_intrapixel(png_row_infop row_info, png_bytep row);  // at 0x11b03d0
void png_do_write_invert_alpha(png_row_infop row_info, png_bytep row);  // at 0x11b04c0
void png_do_write_swap_alpha(png_row_infop row_info, png_bytep row);  // at 0x11b05a0
void png_do_write_transformations(png_structp png_ptr);  // at 0x11b06d0

// These functions have units of their own already, with types named after their addresses. The adapters keep
// upstream's calls as they are and convert the types in one place.
inline void png_reset_crc(png_structp png_ptr)
{
    png_reset_crc(reinterpret_cast<ResetCrcState*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_chunk_error(png_structp png_ptr, png_const_charp error_message)
{
    Function11a1080(png_ptr, error_message);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_error_fn(png_structp png_ptr, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warning_fn)
{
    Obj11a16b0::Function11a16b0(reinterpret_cast<Obj11a16b0*>(png_ptr), reinterpret_cast<std::uint64_t>(error_ptr), reinterpret_cast<std::uint64_t>(error_fn), reinterpret_cast<std::uint64_t>(warning_fn));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_warning(png_structp png_ptr, png_const_charp warning_message)
{
    Function11a16f0(reinterpret_cast<Handler_11a16f0*>(png_ptr), warning_message);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_flush(png_structp png_ptr)
{
    Function11a17c0(reinterpret_cast<Target11a17c0*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_write_fn(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr write_data_fn, png_flush_ptr output_flush_fn)
{
    Function11a17d0(reinterpret_cast<State_11a17d0*>(png_ptr), io_ptr, reinterpret_cast<Callback_11a17d0>(write_data_fn), reinterpret_cast<Callback_11a17d0>(output_flush_fn));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_write_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
    reinterpret_cast<void (*)(png_structp, png_bytep, png_size_t)>(&Function11a1850)(png_ptr, data, length);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_read_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
    reinterpret_cast<void (*)(png_structp, png_bytep, png_size_t)>(&Function11a18c0)(png_ptr, data, length);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_uint_32 png_get_sBIT(png_structp png_ptr, png_infop info_ptr, png_color_8p *sig_bit)
{
    return png_get_sBIT(png_ptr, reinterpret_cast<FunctionObject*>(info_ptr), reinterpret_cast<void**>(sig_bit));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_uint_32 png_get_valid(png_structp png_ptr, png_infop info_ptr, png_uint_32 flag)
{
    return png_get_valid(png_ptr, reinterpret_cast<const PngValidInfo*>(info_ptr), flag);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_bKGD(png_structp png_ptr, png_infop info_ptr, png_color_16p background)
{
    Function11a2820(png_ptr, reinterpret_cast<Dest11a2820*>(info_ptr), reinterpret_cast<const Data11a2820*>(background));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_oFFs(png_structp png_ptr, png_infop info_ptr, png_int_32 offset_x, png_int_32 offset_y, int unit_type)
{
    reinterpret_cast<void (*)(png_structp, png_infop, png_int_32, png_int_32, int)>(&Function11a3280)(png_ptr, info_ptr, offset_x, offset_y, unit_type);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_pHYs(png_structp png_ptr, png_infop info_ptr, png_uint_32 res_x, png_uint_32 res_y, int unit_type)
{
    reinterpret_cast<void (*)(png_structp, png_infop, png_uint_32, png_uint_32, int)>(&Function11a3490)(png_ptr, info_ptr, res_x, res_y, unit_type);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_sBIT(png_structp png_ptr, png_infop info_ptr, png_color_8p sig_bit)
{
    RecordUpdates::ApplyUpdate_11a3540(reinterpret_cast<const RecordUpdateData::UpdateTarget*>(png_ptr), reinterpret_cast<RecordUpdateData::UpdateTarget*>(info_ptr), reinterpret_cast<const RecordUpdateData::ValueUpdate*>(sig_bit));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_sCAL(png_structp png_ptr, png_infop info_ptr, int unit, double width, double height)
{
    reinterpret_cast<void (*)(png_structp, png_infop, int, double, double)>(&Obj11a3560::Function11a3560)(png_ptr, info_ptr, unit, width, height);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_tIME(png_structp png_ptr, png_infop info_ptr, png_timep mod_time)
{
    Function11a3820(reinterpret_cast<const Host11a3820*>(png_ptr), reinterpret_cast<Dst11a3820*>(info_ptr), reinterpret_cast<const std::uint64_t*>(mod_time));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_destroy_struct(png_voidp struct_ptr)
{
    Function11a6e60(struct_ptr);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_destroy_struct_2(png_voidp struct_ptr, png_free_ptr free_fn, png_voidp mem_ptr)
{
    Function11a6e70(struct_ptr, reinterpret_cast<Callback_11a6e70>(free_fn), mem_ptr);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_free(png_structp png_ptr, png_voidp ptr)
{
    Unlock11a6ee0::Function11a6ee0(reinterpret_cast<Context11a6ee0*>(png_ptr), ptr);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_voidp png_malloc(png_structp png_ptr, png_uint_32 size)
{
    return Function11a6f40(reinterpret_cast<Context_11a6f40*>(png_ptr), size);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_voidp png_malloc_warn(png_structp png_ptr, png_uint_32 size)
{
    return reinterpret_cast<png_voidp (*)(png_structp, png_uint_32)>(&Function11a6fd0)(png_ptr, size);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_mem_fn(png_structp png_ptr, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
{
    Obj11a70c0::Function11a70c0(reinterpret_cast<Obj11a70c0*>(png_ptr), reinterpret_cast<std::uint64_t>(mem_ptr), reinterpret_cast<std::uint64_t>(malloc_fn), reinterpret_cast<std::uint64_t>(free_fn));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_do_swap(png_row_infop row_info, png_bytep row)
{
    ItemQueries::SwapSamples_11a75d0(reinterpret_cast<const ItemQueryData::SampleLayout*>(row_info), row);
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_bgr(png_structp png_ptr)
{
    Unk11a7690::Function11a7690(reinterpret_cast<FlagObject11a7690*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline int png_set_interlace_handling(png_structp png_ptr)
{
    return static_cast<int>(png_set_interlace_handling(reinterpret_cast<InterlaceHandlingObject*>(png_ptr)));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_invert_alpha(png_structp png_ptr)
{
    Obj11a7730::Function11a7730(reinterpret_cast<Target11a7730*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_invert_mono(png_structp png_ptr)
{
    Unk11a7740::Function11a7740(reinterpret_cast<FlagObject11a7740*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_packing(png_structp png_ptr)
{
    Obj11a7750::Function11a7750(reinterpret_cast<Obj11a7750*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_packswap(png_structp png_ptr)
{
    Obj11a7770::Function11a7770(reinterpret_cast<Obj11a7770*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_shift(png_structp png_ptr, png_color_8p true_bits)
{
    Function11a7790(reinterpret_cast<Target11a7790*>(png_ptr), reinterpret_cast<const Owner11a7790*>(true_bits));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_swap(png_structp png_ptr)
{
    Obj11a77b0::Function11a77b0(reinterpret_cast<Obj11a77b0*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_swap_alpha(png_structp png_ptr)
{
    Obj11a77d0::Function11a77d0(reinterpret_cast<Target11a77d0*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_write_sig(png_structp png_ptr)
{
    Function11af710(reinterpret_cast<Reader11af710*>(png_ptr));
}

voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size);
void png_calculate_crc(png_structp png_ptr, png_bytep ptr, png_size_t length);
png_infop png_create_info_struct(png_structp png_ptr);
void png_free_data(png_structp png_ptr, png_infop info_ptr, png_uint_32 mask, int num);
void png_info_destroy(png_structp png_ptr, png_infop info_ptr);
png_charp png_convert_to_rfc1123(png_structp png_ptr, png_timep ptime);

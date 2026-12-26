// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__refill_buffer, stbi__convert_format, stbi__check_png_header, stbi__create_png_image_raw, stbi__create_png_image, stbi__parse_png_file: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__load_flip: GUESS(low); a name of the older revision only, see the exposure line
// s, x, y, comp, req_comp, data, img_n, a, raw, raw_len, out_n, depth, color, image_data, image_data_len, interlaced, z, scan: COMMUNITY(nothings/stb@21866938, MIT)
// STBI_FREE, STBI_REALLOC, STBI__F_avg_first, STBI__F_none, STBI__F_paeth_first, STBI__F_sub, code_buffer, expanded, fast, firstcode, firstsymbol, idata, img_buffer, img_buffer_end, img_buffer_original, img_out_n, img_x, img_y, invalid_chunk, io, io_user_data, length, maxcode, num_bits, out, read, read_from_callbacks, size, skip, stbi__de_iphone_flag, stbi__err, stbi__errpuc, stbi__fill_bits, stbi__get16be, stbi__init_zdefaults, stbi__malloc, stbi__parse_zlib_header, stbi__text_0_pixel_image, stbi__text_1_2_4_8_bit_only, stbi__text_bad_IHDR_len, stbi__text_bad_codelengths, stbi__text_bad_comp_method, stbi__text_bad_ctype, stbi__text_bad_dist, stbi__text_bad_filter_method, stbi__text_bad_huffman_code, stbi__text_bad_interlace_method, stbi__text_bad_req_comp, stbi__text_bad_sizes, stbi__text_bad_tRNS_len, stbi__text_first_not_IHDR, stbi__text_invalid_PLTE, stbi__text_invalid_filter, stbi__text_multiple_IHDR, stbi__text_no_IDAT, stbi__text_no_PLTE, stbi__text_not_enough_pixels, stbi__text_outofdata, stbi__text_outofmem, stbi__text_output_buffer_limit, stbi__text_read_past_buffer, stbi__text_tRNS_after_IDAT, stbi__text_tRNS_before_PLTE, stbi__text_tRNS_with_alpha, stbi__text_too_large, stbi__text_unknown_image_type, stbi__text_zlib_corrupt, stbi__uint16, stbi__uint32, stbi__unpremultiply_on_load, stbi__vertically_flip_on_load, stbi__zdefault_distance, stbi__zdefault_length, stbi__zdist_base, stbi__zdist_extra, stbi__zget8, stbi__zlength_base, stbi__zlength_extra, stbi__zreceive, stbi_uc, value, z_distance, z_expandable, z_length, zbuffer, zbuffer_end, zout_end, zout_start: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"

namespace StbImageA
{
unsigned char *stbi__load_flip(stbi__context *s, int *x, int *y, int *comp, int req_comp);
// Asks the caller's read function for the next block of input; at its end one zero byte is left in the buffer.
// A function of its own at 0x5a7260 that has no unit here yet.
void stbi__refill_buffer(stbi__context *s);
unsigned char *stbi__convert_format(unsigned char *data, int img_n, int req_comp, unsigned int x, unsigned int y);
int stbi__check_png_header(stbi__context *s);
int stbi__create_png_image_raw(stbi__png *a, stbi_uc *raw, stbi__uint32 raw_len, int out_n, stbi__uint32 x, stbi__uint32 y, int depth, int color);
int stbi__create_png_image(stbi__png *a, stbi_uc *image_data, stbi__uint32 image_data_len, int out_n, int depth, int color, int interlaced);
int stbi__parse_png_file(stbi__png *z, int scan, int req_comp);
}  // namespace StbImageA

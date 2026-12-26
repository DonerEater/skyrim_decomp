// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__refill_buffer, stbi__build_huffman, stbi__get_marker, stbi__process_marker, stbi__process_scan_header, stbi__process_frame_header, stbi__decode_jpeg_header: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__decode_jpeg_image, resample_row_1, stbi__resample_row_v_2, stbi__resample_row_generic, stbi__cleanup_jpeg, load_jpeg_image: COMMUNITY(nothings/stb@21866938, MIT)
// s, h, count, j, z, m, scan, out, in_near, in_far, w, hs, out_x, out_y, comp, req_comp: COMMUNITY(nothings/stb@21866938, MIT)
// STBI_FREE, YCbCr_to_RGB_kernel, coeff, coeff_h, coeff_w, data, delta, dequant, eof, huff_ac, huff_dc, img_buffer, img_buffer_end, img_comp, img_h_max, img_mcu_h, img_mcu_w, img_mcu_x, img_mcu_y, img_n, img_v_max, img_x, img_y, io, io_user_data, line0, line1, linebuf, marker, maxcode, order, progressive, raw_coeff, raw_data, read, read_from_callbacks, resample, resample_row_hv_2_kernel, restart_interval, scan_n, size, spec_end, spec_start, stbi__err, stbi__errpuc, stbi__get16be, stbi__int16, stbi__malloc, stbi__text_0_width, stbi__text_bad_AC_huff, stbi__text_bad_DC_huff, stbi__text_bad_DHT_header, stbi__text_bad_DQT_table, stbi__text_bad_DQT_type, stbi__text_bad_DRI_len, stbi__text_bad_H, stbi__text_bad_SOF_len, stbi__text_bad_SOS, stbi__text_bad_SOS_component_count, stbi__text_bad_SOS_len, stbi__text_bad_TQ, stbi__text_bad_V, stbi__text_bad_code_lengths, stbi__text_bad_component_ID, stbi__text_bad_component_count, stbi__text_bad_req_comp, stbi__text_expected_marker, stbi__text_no_SOF, stbi__text_no_SOI, stbi__text_no_header_height, stbi__text_only_8_bit, stbi__text_outofmem, stbi__text_too_large, stbi__uint16, stbi_uc, succ_high, succ_low, tq, values, w_lores, ypos, ystep: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"

namespace StbImageA
{
// Asks the caller's read function for the next block of input; at its end one zero byte is left in the buffer.
// A function of its own at 0x5a7260 that has no unit here yet.
void stbi__refill_buffer(stbi__context *s);
int stbi__build_huffman(stbi__huffman *h, int *count);
stbi_uc stbi__get_marker(stbi__jpeg *j);
int stbi__process_marker(stbi__jpeg *z, int m);
int stbi__process_scan_header(stbi__jpeg *z);
int stbi__process_frame_header(stbi__jpeg *z, int scan);
int stbi__decode_jpeg_header(stbi__jpeg *z, int scan);
int stbi__decode_jpeg_image(stbi__jpeg *j);
stbi_uc *resample_row_1(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
stbi_uc* stbi__resample_row_v_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
stbi_uc *stbi__resample_row_generic(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
void stbi__cleanup_jpeg(stbi__jpeg *j);
stbi_uc *load_jpeg_image(stbi__jpeg *z, int *out_x, int *out_y, int *comp, int req_comp);
}  // namespace StbImageA

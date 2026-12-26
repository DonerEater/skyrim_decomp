// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__unpremultiply_on_load, stbi__zdefault_length, stbi__zdefault_distance, stbi__zlength_base, stbi__zlength_extra, stbi__zdist_base, stbi__zdist_extra, png_sig: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__build_fast_ac, stbi__grow_buffer_unsafe, stbi__jpeg_huff_decode, stbi__extend_receive, stbi__jpeg_decode_block, stbi__jpeg_decode_block_prog_dc: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__jpeg_decode_block_prog_ac, stbi__clamp, stbi__idct_block, stbi__jpeg_reset, stbi__parse_entropy_coded_data, stbi__jpeg_dequantize, stbi__check_png_header: COMMUNITY(nothings/stb@21866938, MIT)
// StbImageB: GUESS(low); our names for this copy
// fast_ac, h, j, n, data, hdc, hac, fac, b, dequant, x, out, out_stride, z, s: COMMUNITY(nothings/stb@21866938, MIT)
// buffer_start, buflen, code_bits, code_buffer, coeff, coeff_w, dc_pred, delta, eob_run, huff_ac, huff_dc, idct_block_kernel, img_buffer, img_buffer_end, img_comp, img_mcu_x, img_mcu_y, io, io_user_data, marker, maxcode, nomore, order, progressive, read, read_from_callbacks, restart_interval, scan_n, size, spec_end, spec_start, stbi__int16, stbi__int32, stbi_uc, succ_high, succ_low, todo, tq, values: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"

// The second copy of stb_image in the game: JPEG and PNG, without failure texts. The types are in the included header.
namespace StbImageB
{
extern int stbi__unpremultiply_on_load;  // not 0: premultiplied alpha is undone in the iPhone's pictures
extern stbi_uc stbi__zdefault_length[288];  // code lengths of the fixed length code
extern stbi_uc stbi__zdefault_distance[32];  // code lengths of the fixed distance code
extern const int stbi__zlength_base[31];  // shortest copy of every length symbol
extern const int stbi__zlength_extra[31];  // extra bits of every length symbol
extern const int stbi__zdist_base[32];  // shortest distance of every distance symbol
extern const int stbi__zdist_extra[32];  // extra bits of every distance symbol
extern const stbi_uc png_sig[8];  // the signature of a PNG file

void stbi__build_fast_ac(stbi__int16 *fast_ac, stbi__huffman *h);
void stbi__grow_buffer_unsafe(stbi__jpeg *j);
int stbi__jpeg_huff_decode(stbi__jpeg *j, stbi__huffman *h);
int stbi__extend_receive(stbi__jpeg *j, int n);
int stbi__jpeg_decode_block(stbi__jpeg *j, short data[64], stbi__huffman *hdc, stbi__huffman *hac, stbi__int16 *fac, int b, stbi_uc *dequant);
int stbi__jpeg_decode_block_prog_dc(stbi__jpeg *j, short data[64], stbi__huffman *hdc, int b);
int stbi__jpeg_decode_block_prog_ac(stbi__jpeg *j, short data[64], stbi__huffman *hac, stbi__int16 *fac);
stbi_uc stbi__clamp(int x);
void stbi__idct_block(stbi_uc *out, int out_stride, short data[64]);
void stbi__jpeg_reset(stbi__jpeg *j);
int stbi__parse_entropy_coded_data(stbi__jpeg *z);
void stbi__jpeg_dequantize(short *data, stbi_uc *dequant);
int stbi__check_png_header(stbi__context *s);

}  // namespace StbImageB

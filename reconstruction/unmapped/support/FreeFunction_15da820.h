// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15dc300.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__refill_buffer, stbi__get_marker, stbi__process_marker, stbi__process_scan_header, stbi__process_frame_header, stbi__decode_jpeg_header, stbi__resample_row_hv_2: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__resample_row_generic, stbi__YCbCr_to_RGB_row, stbi__setup_jpeg, stbi__cleanup_jpeg: COMMUNITY(nothings/stb@21866938, MIT)
// s, j, z, m, scan, out, in_near, in_far, w, hs, y, pcb, pcr, count, step: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__idct_block: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB
{
// Asks the caller's read function for the next block of input; at its end one zero byte is left in the buffer.
// A function of its own at 0x15de4b0 that has no unit here yet.
void stbi__refill_buffer(stbi__context *s);
stbi_uc stbi__get_marker(stbi__jpeg *j);
int stbi__process_marker(stbi__jpeg *z, int m);
int stbi__process_scan_header(stbi__jpeg *z);
int stbi__process_frame_header(stbi__jpeg *z, int scan);
int stbi__decode_jpeg_header(stbi__jpeg *z, int scan);
stbi_uc *stbi__resample_row_hv_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
stbi_uc *stbi__resample_row_generic(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
void stbi__YCbCr_to_RGB_row(stbi_uc *out, const stbi_uc *y, const stbi_uc *pcb, const stbi_uc *pcr, int count, int step);
void stbi__setup_jpeg(stbi__jpeg *j);
void stbi__cleanup_jpeg(stbi__jpeg *j);
}  // namespace StbImageB

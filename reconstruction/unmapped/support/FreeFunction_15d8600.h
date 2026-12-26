// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15dc300.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__bitreverse16, stbi__bit_reverse, stbi__zbuild_huffman, stbi__fill_bits, stbi__zexpand, stbi__parse_huffman_block, stbi__compute_huffman_codes: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__parse_uncompressed_block, stbi__parse_zlib_header, stbi__parse_zlib, stbi__de_iphone: COMMUNITY(nothings/stb@21866938, MIT)
// n, v, bits, z, sizelist, num, zout, a, parse_header: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__unpremultiply_on_load, stbi__zdefault_distance, stbi__zdefault_length, stbi__zdist_base, stbi__zdist_extra, stbi__zlength_base, stbi__zlength_extra: from unmapped/support/FreeFunction_15dc300.h, labelled there
#pragma once

#include "FreeFunction_15dc300.h"

namespace StbImageB
{
int stbi__bitreverse16(int n);
int stbi__bit_reverse(int v, int bits);
int stbi__zbuild_huffman(stbi__zhuffman *z, stbi_uc *sizelist, int num);
void stbi__fill_bits(stbi__zbuf *z);
int stbi__zexpand(stbi__zbuf *z, char *zout, int n);
int stbi__parse_huffman_block(stbi__zbuf *a);
int stbi__compute_huffman_codes(stbi__zbuf *a);
int stbi__parse_uncompressed_block(stbi__zbuf *a);
int stbi__parse_zlib_header(stbi__zbuf *a);
int stbi__parse_zlib(stbi__zbuf *a, int parse_header);
void stbi__de_iphone(stbi__png *z);
}  // namespace StbImageB

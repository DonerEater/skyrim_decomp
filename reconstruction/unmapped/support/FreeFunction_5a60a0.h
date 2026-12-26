// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Labels: v2
// stbi__zbuild_huffman, stbi__parse_huffman_block, stbi__compute_huffman_codes, stbi__parse_uncompressed_block, stbi__parse_zlib: COMMUNITY(nothings/stb@21866938, MIT)
// z, sizelist, num, a, parse_header: COMMUNITY(nothings/stb@21866938, MIT)
// code_buffer, fast, num_bits, stbi__err, stbi__fill_bits, stbi__init_zdefaults, stbi__parse_zlib_header, stbi__text_bad_codelengths, stbi__zdefault_distance, stbi__zdefault_length, stbi__zreceive, stbi_uc, z_distance, z_length: from unmapped/support/FreeFunction_5a37c0.h, labelled there
#pragma once

#include "FreeFunction_5a37c0.h"

namespace StbImageA
{
int stbi__zbuild_huffman(stbi__zhuffman *z, stbi_uc *sizelist, int num);
int stbi__parse_huffman_block(stbi__zbuf *a);
int stbi__compute_huffman_codes(stbi__zbuf *a);
int stbi__parse_uncompressed_block(stbi__zbuf *a);
int stbi__parse_zlib(stbi__zbuf *a, int parse_header);
}  // namespace StbImageA

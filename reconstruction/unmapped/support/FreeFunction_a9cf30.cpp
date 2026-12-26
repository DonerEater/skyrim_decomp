// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: gen_codes. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9cf30 gen_codes
// CI hash: 0xa9cf30 ?gen_codes@@YAXPEAUct_data_s@@HPEAG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_b_o2.cpp:175
// Adapted bodies: gen_codes.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0; resemblance: bi_reverse, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: bi_reverse, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0; resemblance: gen_codes, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: gen_codes, the same zlib function; nothing was adapted from that file)
#include "FreeFunction_a9cf30.h"

// Reverses the low bits of a code.
static inline unsigned bi_reverse(unsigned code, int len)
{
    unsigned res = 0;
    do {
        res |= code & 1;
        code >>= 1, res <<= 1;
    } while (--len > 0);
    return res >> 1;
}

// Gives each symbol its code from the code lengths.
void gen_codes(ct_data *tree, int max_code, ushf *bl_count)

{
    ush next_code[MAX_BITS+1];
    ush code = 0;
    int bits;
    int n;

    for (bits = 1; bits <= MAX_BITS; bits++) {
        next_code[bits] = code = (code + bl_count[bits-1]) << 1;
    }

    for (n = 0;  n <= max_code; n++) {
        int len = tree[n].Len;
        if (len == 0) continue;

        tree[n].Code = bi_reverse(next_code[len]++, len);

    }
}

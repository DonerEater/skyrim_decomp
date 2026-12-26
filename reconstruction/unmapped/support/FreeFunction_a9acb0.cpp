// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: crc32_combine_. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9acb0 crc32_combine_
// CI hash: 0xa9acb0 crc32_combine_
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp:3727
// Adapted bodies: crc32_combine_.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp (CC0-1.0; resemblance: gf2_matrix_times, the same zlib function; nothing was adapted from that file)
#include "FreeFunction_a9acb0.h"

#define GF2_DIM 32

// Multiplies a GF(2) matrix by a vector.
static inline unsigned long gf2_matrix_times(unsigned long *mat, unsigned long vec)
{
    unsigned long sum = 0;
    while (vec) {
        if (vec & 1)
            sum ^= *mat;
        vec >>= 1;
        mat++;
    }
    return sum;
}

// Combines the CRC-32 values of two adjacent blocks.
extern "C" unsigned long crc32_combine_(unsigned long crc1, unsigned long crc2, long long len2)
{
    int n;
    unsigned long row;
    unsigned long even[GF2_DIM];
    unsigned long odd[GF2_DIM];

    if (len2 <= 0)
        return crc1;

    odd[0] = 0xedb88320UL;
    row = 1;
    for (n = 1; n < GF2_DIM; n++) {
        odd[n] = row;
        row <<= 1;
    }

    gf2_matrix_square(even, odd);

    gf2_matrix_square(odd, even);

    do {

        gf2_matrix_square(even, odd);
        if (len2 & 1)
            crc1 = gf2_matrix_times(even, crc1);
        len2 >>= 1;

        if (len2 == 0)
            break;

        gf2_matrix_square(odd, even);
        if (len2 & 1)
            crc1 = gf2_matrix_times(odd, crc1);
        len2 >>= 1;

    } while (len2 != 0);

    crc1 ^= crc2;
    return crc1;
}

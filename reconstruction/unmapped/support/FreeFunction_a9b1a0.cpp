// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: gf2_matrix_square. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9b1a0 gf2_matrix_square
// CI hash: 0xa9b1a0 ?gf2_matrix_square@@YAXPEAK0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp:6050
// Adapted bodies: gf2_matrix_square.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp (CC0-1.0; resemblance: gf2_matrix_times, the same zlib function; nothing was adapted from that file)
#include "FreeFunction_a9b1a0.h"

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

// Squares a 32 by 32 matrix over GF(2).
void gf2_matrix_square(unsigned long *square, unsigned long *mat)
{
    int n;

    for (n = 0; n < GF2_DIM; n++)
        square[n] = gf2_matrix_times(mat, mat[n]);
}

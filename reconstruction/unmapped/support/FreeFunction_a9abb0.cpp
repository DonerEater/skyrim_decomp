// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9ab90.h, labelled there).
// Code origin: adapted from adler32.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: every function here, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 adler32.c (Zlib); changed, as far as it occurs in them: old-style function heads written as prototypes, conditional blocks resolved, debug output left out, portability macros and the short names of tree members written out, a few words of comments replaced, the macro BASE written as an enumerator
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp:987 resembles adler32_combine_ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa9abb0 adler32_combine_
// CI hash: 0xa9abb0 adler32_combine_
// BASE, MOD, MOD63, a, adler1, adler2, len2, sum1, sum2, rem: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#include "FreeFunction_a9abb0.h"

enum
{
    BASE = 65521, /* largest prime smaller than 65536 */
};

#define MOD(a) a %= BASE
#define MOD63(a) a %= BASE

/* Joins the Adler-32 sums of two blocks; the length is that of the second block. */
// adler32.c:136
extern "C" unsigned long adler32_combine_(unsigned long adler1, unsigned long adler2, long long len2)
{
    unsigned long sum1;
    unsigned long sum2;
    unsigned rem;

    /* for negative len, return invalid adler32 as a clue for debugging */
    if (len2 < 0)
        return 0xffffffffUL;

    /* the derivation of this formula is left as an exercise for the reader */
    MOD63(len2);                /* assumes len2 >= 0 */
    rem = (unsigned)len2;
    sum1 = adler1 & 0xffff;
    sum2 = rem * sum1;
    MOD(sum2);
    sum1 += (adler2 & 0xffff) + BASE - 1;
    sum2 += ((adler1 >> 16) & 0xffff) + ((adler2 >> 16) & 0xffff) + BASE - rem;
    if (sum1 >= BASE) sum1 -= BASE;
    if (sum1 >= BASE) sum1 -= BASE;
    if (sum2 >= (BASE << 1)) sum2 -= (BASE << 1);
    if (sum2 >= BASE) sum2 -= BASE;
    return sum1 | (sum2 << 16);
}

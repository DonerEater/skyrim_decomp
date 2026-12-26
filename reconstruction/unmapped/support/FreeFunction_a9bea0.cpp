// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9bfa0.h, labelled there).
// Code origin: adapted from trees.c and trees.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: every function here, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 trees.c and trees.h (Zlib); changed, as far as it occurs in them: old-style function heads written as prototypes, conditional blocks resolved, debug output left out, portability macros and the short names of tree members written out
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:3321 resembles pqdownheap, _tr_align (:3619) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa9bea0 _tr_align
// CI hash: 0xa9bea0 ?_tr_align@@YAXPEAUinternal_state@@@Z
// 0xa9d250 pqdownheap
// CI hash: 0xa9d250 ?pqdownheap@@YAXPEAUinternal_state@@PEAUct_data_s@@H@Z
// put_short, w, send_bits, value, length, val, send_code, c, smaller, n, m, depth, v, j: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#include "FreeFunction_a9bea0.h"

/* Output a short LSB first on the stream.
 * IN assertion: there is enough room in pendingBuf.
 */
#define put_short(s, w) { \
    put_byte(s, (uch)((w) & 0xff)); \
    put_byte(s, (uch)((ush)(w) >> 8)); \
}

/* Send a value on a given number of bits.
 * IN assertion: length <= 16 and value fits in length bits.
 */
#define send_bits(s, value, length) \
{ int len = length;\
  if (s->bi_valid > (int)Buf_size - len) {\
    int val = value;\
    s->bi_buf |= (ush)val << s->bi_valid;\
    put_short(s, s->bi_buf);\
    s->bi_buf = (ush)val >> (Buf_size - s->bi_valid);\
    s->bi_valid += len - Buf_size;\
  } else {\
    s->bi_buf |= (ush)(value) << s->bi_valid;\
    s->bi_valid += len;\
  }\
}

/* Send a code of the given tree. c and tree must not have side effects */
#define send_code(s, c, tree) send_bits(s, tree[c].fc.code, tree[c].dl.len)

/* ===========================================================================
 * Compares to subtrees, using the tree depth as tie breaker when
 * the subtrees have equal frequency. This minimizes the worst case length.
 */
#define smaller(tree, n, m, depth) \
   (tree[n].fc.freq < tree[m].fc.freq || \
   (tree[n].fc.freq == tree[m].fc.freq && depth[n] <= depth[m]))

/* ===========================================================================
 * Restore the heap property by moving down the tree starting at node k,
 * exchanging a node with the smallest of its two sons if necessary, stopping
 * when the heap property is re-established (each father smaller than its
 * two sons).
 */
// trees.c:453
void pqdownheap(deflate_state *s, ct_data *tree, int k)
{
    int v = s->heap[k];
    int j = k << 1;  /* left son of k */
    while (j <= s->heap_len) {
        /* Set j to the smallest of the two sons: */
        if (j < s->heap_len &&
            smaller(tree, s->heap[j+1], s->heap[j], s->depth)) {
            j++;
        }
        /* Exit if v is smaller than both sons */
        if (smaller(tree, v, s->heap[j], s->depth)) break;

        /* Exchange v with the smallest son */
        s->heap[k] = s->heap[j];  k = j;

        /* And continue down the tree, setting j to the left son of k */
        j <<= 1;
    }
    s->heap[k] = v;
}

/* ===========================================================================
 * Send one empty static block to give enough lookahead for inflate.
 * This takes 10 bits, of which 7 may remain in the bit buffer.
 */
// trees.c:892
void _tr_align(deflate_state *s)
{
    send_bits(s, STATIC_TREES<<1, 3);
    send_code(s, END_BLOCK, static_ltree);
    bi_flush(s);
}

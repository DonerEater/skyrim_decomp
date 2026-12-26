// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: send_tree. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9d6c0 send_tree
// CI hash: 0xa9d6c0 ?send_tree@@YAXPEAUinternal_state@@PEAUct_data_s@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_b_o2.cpp:7920
// Adapted bodies: send_tree.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: send_tree, the same zlib function; nothing was adapted from that file)
#include "FreeFunction_a9d6c0.h"

#define put_short(s, w) { put_byte(s, (uch)((w) & 0xff)); put_byte(s, (uch)((ush)(w) >> 8)); }
#define send_bits(s, value, length) { int len = length; \
    if (s->bi_valid > (int)Buf_size - len) { \
        int val = value; \
        s->bi_buf |= (ush)val << s->bi_valid; \
        put_short(s, s->bi_buf); \
        s->bi_buf = (ush)val >> (Buf_size - s->bi_valid); \
        s->bi_valid += len - Buf_size; \
    } else { \
        s->bi_buf |= (ush)(value) << s->bi_valid; \
        s->bi_valid += len; \
    } }
#define send_code(s, c, tree) send_bits(s, tree[c].Code, tree[c].Len)

// Writes a tree in compressed form using the codes of the bit length tree.
void send_tree(deflate_state *s, ct_data *tree, int max_code)

{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].Len;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n+1].Len;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            do { send_code(s, curlen, s->bl_tree); } while (--count != 0);

        } else if (curlen != 0) {
            if (curlen != prevlen) {
                send_code(s, curlen, s->bl_tree); count--;
            }
            send_code(s, REP_3_6, s->bl_tree); send_bits(s, count-3, 2);

        } else if (count <= 10) {
            send_code(s, REPZ_3_10, s->bl_tree); send_bits(s, count-3, 3);

        } else {
            send_code(s, REPZ_11_138, s->bl_tree); send_bits(s, count-11, 7);
        }
        count = 0; prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138, min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6, min_count = 3;
        } else {
            max_count = 7, min_count = 4;
        }
    }
}

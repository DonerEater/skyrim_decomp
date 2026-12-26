// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; CrashLogger PDB names; sibling files of momusdigital/f3_decomp and momusdigital/f4_decomp noted below, not opened while drafting).
// Code origin: the body and declaration are from zlib 1.2.7 (pinned revision below).
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// scan_tree: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9d340 scan_tree
// CI hash: 0xa9d340 ?scan_tree@@YAXPEAUinternal_state@@PEAUct_data_s@@H@Z
// Adapted bodies: scan_tree.
// scan_tree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a similar body is there and in momusdigital/f3_decomp; nothing here was adapted from either
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp resembles scan_tree (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp resembles scan_tree (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_a9d340.h"

/* Counts the codes of one tree in the bit length tree. */
void scan_tree(deflate_state *s, ct_data *tree, int max_code)
{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].Len;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;
    tree[max_code+1].Len = (ush)0xffff; /* guard */

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n+1].Len;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            s->bl_tree[curlen].Freq += count;
        } else if (curlen != 0) {
            if (curlen != prevlen) s->bl_tree[curlen].Freq++;
            s->bl_tree[REP_3_6].Freq++;
        } else if (count <= 10) {
            s->bl_tree[REPZ_3_10].Freq++;
        } else {
            s->bl_tree[REPZ_11_138].Freq++;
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

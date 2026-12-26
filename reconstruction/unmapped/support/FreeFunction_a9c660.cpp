// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: build_tree. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9c660 build_tree
// CI hash: 0xa9c660 ?build_tree@@YAXPEAUinternal_state@@PEAUtree_desc_s@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_a_o2.cpp:2671
// Adapted bodies: build_tree.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: build_tree, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0; resemblance: gen_bitlen, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: gen_bitlen, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp (CC0-1.0; resemblance: gen_codes, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp (CC0-1.0; resemblance: gen_codes, the same zlib function; nothing was adapted from that file)
#include "FreeFunction_a9c660.h"

#define pqremove(s, tree, top) \
    { top = s->heap[SMALLEST]; s->heap[SMALLEST] = s->heap[s->heap_len--]; pqdownheap(s, tree, SMALLEST); }

// Builds one Huffman tree and sets its code lengths and codes.
void build_tree(deflate_state *s, tree_desc *desc)

{
    ct_data *tree         = desc->dyn_tree;
    const ct_data *stree  = desc->stat_desc->static_tree;
    int elems             = desc->stat_desc->elems;
    int n, m;
    int max_code = -1;
    int node;

    s->heap_len = 0, s->heap_max = HEAP_SIZE;

    for (n = 0; n < elems; n++) {
        if (tree[n].Freq != 0) {
            s->heap[++(s->heap_len)] = max_code = n;
            s->depth[n] = 0;
        } else {
            tree[n].Len = 0;
        }
    }

    while (s->heap_len < 2) {
        node = s->heap[++(s->heap_len)] = (max_code < 2 ? ++max_code : 0);
        tree[node].Freq = 1;
        s->depth[node] = 0;
        s->opt_len--; if (stree) s->static_len -= stree[node].Len;

    }
    desc->max_code = max_code;

    for (n = s->heap_len/2; n >= 1; n--) pqdownheap(s, tree, n);

    node = elems;
    do {
        pqremove(s, tree, n);
        m = s->heap[SMALLEST];

        s->heap[--(s->heap_max)] = n;
        s->heap[--(s->heap_max)] = m;

        tree[node].Freq = tree[n].Freq + tree[m].Freq;
        s->depth[node] = (uch)((s->depth[n] >= s->depth[m] ?
                                (int)s->depth[n] : (int)s->depth[m]) + 1);
        tree[n].Dad = tree[m].Dad = (ush)node;

        s->heap[SMALLEST] = node++;
        pqdownheap(s, tree, SMALLEST);

    } while (s->heap_len >= 2);

    s->heap[--(s->heap_max)] = s->heap[SMALLEST];

    gen_bitlen(s, (tree_desc *)desc);

    gen_codes ((ct_data *)tree, max_code, s->bl_count);
}

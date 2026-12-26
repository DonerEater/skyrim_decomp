// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// gen_bitlen: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9bfa0.h"

typedef int intf;
struct static_tree_desc_s {
    const ct_data *static_tree;
    const intf *extra_bits;
    int     extra_base;
    int     elems;
    int     max_length;
};
void gen_bitlen(deflate_state *s, tree_desc *desc);  // compared: 0xa9cd20

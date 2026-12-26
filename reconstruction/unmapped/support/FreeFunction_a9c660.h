// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// build_tree: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9bfa0.h"
#include "FreeFunction_a9cd20.h"

#define SMALLEST 1
void pqdownheap(deflate_state *s, ct_data *tree, int k);  // at 0xa9d250
void gen_codes(ct_data *tree, int max_code, ushf *bl_count);  // at 0xa9cf30
void build_tree(deflate_state *s, tree_desc *desc);  // compared: 0xa9c660

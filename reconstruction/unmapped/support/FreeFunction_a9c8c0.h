// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// compress_block: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9bfa0.h"
#include "FreeFunction_a980a0.h"

extern const int extra_lbits[LENGTH_CODES];  // data: 0x19b9a60
extern const int extra_dbits[D_CODES];  // data: 0x19b9ae0
extern const int base_length[LENGTH_CODES];  // data: 0x19ba0c0
extern const int base_dist[D_CODES];  // data: 0x19ba140
void compress_block(deflate_state *s, ct_data *ltree, ct_data *dtree);  // compared: 0xa9c8c0

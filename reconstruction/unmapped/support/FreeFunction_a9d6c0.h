// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// send_tree: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9bfa0.h"
#include "FreeFunction_a980a0.h"

enum
{
    REP_3_6 = 16,
    REPZ_3_10 = 17,
    REPZ_11_138 = 18,
};
void send_tree(deflate_state *s, ct_data *tree, int max_code);  // compared: 0xa9d6c0

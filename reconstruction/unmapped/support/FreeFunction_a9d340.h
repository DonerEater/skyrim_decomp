// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; CrashLogger PDB names; sibling files of momusdigital/f3_decomp and momusdigital/f4_decomp noted below, not opened while drafting).
// Code origin: the body and declaration are from zlib 1.2.7 (pinned revision below).
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// scan_tree: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// scan_tree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a similar body is there and in momusdigital/f3_decomp; nothing here was adapted from either
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ba0000_o2.cpp resembles scan_tree (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp resembles scan_tree (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "FreeFunction_a9d6c0.h"

void scan_tree(deflate_state *s, ct_data *tree, int max_code);  // compared: 0xa9d340

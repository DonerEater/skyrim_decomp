// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a95710.h, labelled there).
// Code origin: adapted from inflate.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// inflateSetDictionary, dictionary, dictLength, syncsearch: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// have, z_streamp, Bytef, uInt, buf, len: from unmapped/support/FreeFunction_a97010.h and unmapped/support/FreeFunction_a9a030.h, labelled there
#pragma once

#include "FreeFunction_a95710.h"

int inflateSetDictionary(z_streamp strm, const Bytef *dictionary, uInt dictLength);  // compared: 0xa97540
unsigned syncsearch(unsigned *have, unsigned char *buf, unsigned len);  // compared: 0xa977f0

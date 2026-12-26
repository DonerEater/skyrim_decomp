// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a980a0.h, labelled there).
// Code origin: adapted from deflate.c and zutil.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflatePrime, value, deflateResetKeep: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// deflateEnd, bits: from unmapped/support/FreeFunction_a980a0.h, labelled there
#pragma once

#include "FreeFunction_a980a0.h"

int deflatePrime(z_streamp strm, int bits, int value);  // compared: 0xa99880
int deflateResetKeep(z_streamp strm);  // compared: 0xa99ad0

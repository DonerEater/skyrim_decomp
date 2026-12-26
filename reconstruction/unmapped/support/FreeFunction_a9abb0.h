// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a9ab90.h, labelled there).
// Code origin: adapted from adler32.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// adler32_combine_, adler1, adler2, len2: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9ab90.h"

static_assert(sizeof(unsigned long) == 4, "both sums are 32 bits wide");

// The sum of two joined parts, from the sum of each and the length of the second.
extern "C" unsigned long adler32_combine_(unsigned long adler1, unsigned long adler2, long long len2);  // compared: 0xa9abb0

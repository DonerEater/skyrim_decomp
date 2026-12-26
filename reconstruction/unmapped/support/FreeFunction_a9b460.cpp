// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7).
// Code origin: adapted from zutil.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: every function here, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 zutil.c (Zlib); changed, as far as it occurs in them: old-style function heads written as prototypes, conditional blocks resolved, debug output left out, portability macros and the short names of tree members written out, a few words of comments replaced
// 0xa9b460 zError
// CI hash: 0xa9b460 ?zError@@YAPEBDH@Z
#include "FreeFunction_a9b460.h"

/* exported to allow conversion of error code to string for compress() and
 * uncompress()
 */
// zutil.c:136
const char * zError(int err)
{
    return ERR_MSG(err);
}

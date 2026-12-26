// Source exposure: mixed (the pinned image listing; community source LZ4 r131).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998 lib/lz4.c (BSD-2-Clause); changed: not static, so that the comparison finds it; its callers in FreeFunction_15aee50.cpp have a static copy, as upstream.
// 0x15b60f0 LZ4_putPosition
// CI hash: 0x15b60f0 ?LZ4_putPosition@@YAXPEBEPEAXW4tableType_t@@0@Z
// h: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// U32, LZ4_hashPosition, LZ4_putPositionOnHash: from unmapped/support/FreeFunction_15aee50.h, labelled there
#include "FreeFunction_15b60f0.h"

/* Stores a position in the hash table under the hash of its bytes. */
// lz4.c:416
void LZ4_putPosition(const BYTE* p, void* tableBase, tableType_t tableType, const BYTE* srcBase)
{
    U32 h = LZ4_hashPosition(p, tableType);
    LZ4_putPositionOnHash(p, h, tableBase, tableType, srcBase);
}

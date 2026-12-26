// Source exposure: mixed (the pinned image listing; community source LZ4 r131; names from the included FreeFunction_15aee50.h, labelled there).
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// Code origin: adapted from lz4.c of LZ4 r131 (pinned revision below) and checked against the pinned image.
// LZ4_putPosition, p, tableBase, tableType, srcBase: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
// BYTE, tableType_t: from unmapped/support/FreeFunction_15aee50.h, labelled there
#pragma once

#include "FreeFunction_15aee50.h"

// Static upstream: the compressors of lz4.c that call it have a static copy in their file, and this is the visible one that is compared.
void LZ4_putPosition(const BYTE* p, void* tableBase, tableType_t tableType, const BYTE* srcBase);  // at 0x15b60f0

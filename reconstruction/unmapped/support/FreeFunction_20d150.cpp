// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x20d150 Function20d150
#include "FreeFunction_20d150.h"

// Assigns text to a fixed string under memory context 0x64, preserving a 13-byte prefix when matched.
void Function20d150(FixedString_20d150* a_str, const char* a_text)
{
    MemCtxGuard_20d150 outerGuard(0x64u);
    a_str->AssignKeepingPrefix(a_text);
}

// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c820 Obj174c820::g_unk31e0748 (teardown)
// CI hash: 0x174c820 ??__F?g_unk31e0748@Obj174c820@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c820.h"

// The initializer at 0x214f0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c820::g_unk31e0748(s_initialText17f0e18);

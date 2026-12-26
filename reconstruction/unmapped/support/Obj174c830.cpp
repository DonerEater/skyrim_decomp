// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c830 Obj174c830::g_unk31e06a0 (teardown)
// CI hash: 0x174c830 ??__F?g_unk31e06a0@Obj174c830@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c830.h"

// The initializer at 0x21520 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c830::g_unk31e06a0(s_initialText17f0cc0);

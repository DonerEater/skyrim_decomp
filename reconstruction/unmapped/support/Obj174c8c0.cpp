// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c8c0 Obj174c8c0::g_unk31e05b8 (teardown)
// CI hash: 0x174c8c0 ??__F?g_unk31e05b8@Obj174c8c0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c8c0.h"

// The initializer at 0x216d0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c8c0::g_unk31e05b8(s_initialText17f0aa8);

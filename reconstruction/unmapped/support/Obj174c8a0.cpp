// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c8a0 Obj174c8a0::g_unk31e05c0 (teardown)
// CI hash: 0x174c8a0 ??__F?g_unk31e05c0@Obj174c8a0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c8a0.h"

// The initializer at 0x21670 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c8a0::g_unk31e05c0(s_initialText17f0ac0);

// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c850 Obj174c850::g_unk31e0730 (teardown)
// CI hash: 0x174c850 ??__F?g_unk31e0730@Obj174c850@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c850.h"

// The initializer at 0x21580 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c850::g_unk31e0730(s_initialText17f0de4);

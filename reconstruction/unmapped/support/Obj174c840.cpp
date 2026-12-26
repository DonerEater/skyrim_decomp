// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c840 Obj174c840::g_unk31e05d8 (teardown)
// CI hash: 0x174c840 ??__F?g_unk31e05d8@Obj174c840@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c840.h"

// The initializer at 0x21550 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c840::g_unk31e05d8(s_initialText17f0ae8);

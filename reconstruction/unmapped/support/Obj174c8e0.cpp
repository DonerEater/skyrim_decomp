// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c8e0 Obj174c8e0::g_unk31e0710 (teardown)
// CI hash: 0x174c8e0 ??__F?g_unk31e0710@Obj174c8e0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c8e0.h"

// The initializer at 0x21730 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c8e0::g_unk31e0710(s_initialText17f0db0);
